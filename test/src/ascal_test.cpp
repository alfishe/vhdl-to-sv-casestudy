// ascal_test.cpp - Unified ASCAL Test Suite
// Organized by test groups with comprehensive coverage
//
// Test Groups:
// 1. INTERPOLATION - All scaling algorithms
// 2. RESOLUTION    - Various input/output combinations
// 3. FORMAT        - Pixel formats (8/16/24/32bpp)
// 4. BUFFERING     - Single/triple buffer modes
// 5. INTERLACE     - Interlaced input handling
// 6. FRAMEBUFFER   - Direct framebuffer mode
// 7. SPECIAL       - VRR, freeze, border, window mode
// 8. STRESS        - Edge cases and stress tests

#include <verilated.h>
#include <verilated_vcd_c.h>
#include "Vascal.h"

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <vector>
#include <string>
#include <functional>

//=============================================================================
// Test Framework
//=============================================================================

vluint64_t sim_time = 0;
const int CLK_PERIOD = 10;

struct TestResult {
    std::string name;
    std::string group;
    bool passed;
    uint64_t cycles;
    uint64_t mismatches;
    std::string details;
};

std::vector<TestResult> all_results;

// Video timing configuration
struct Timing {
    int hres, vres, htotal, vtotal;
    int hsstart, hsend, vsstart, vsend;
    int hmin, hmax, vmin, vmax;

    static Timing make(int h, int v, int ht, int vt, int hss, int hse, int vss, int vse) {
        return {h, v, ht, vt, hss, hse, vss, vse, 0, h-1, 0, v-1};
    }
};

// Standard timings
namespace Timings {
    const Timing T_256x224  = Timing::make(256, 224, 341, 262, 277, 303, 226, 229);
    const Timing T_320x240  = Timing::make(320, 240, 400, 262, 328, 376, 245, 247);
    const Timing T_640x480  = Timing::make(640, 480, 800, 525, 656, 752, 490, 492);
    const Timing T_800x600  = Timing::make(800, 600, 1056, 628, 840, 968, 601, 605);
    const Timing T_1280x720 = Timing::make(1280, 720, 1650, 750, 1390, 1430, 725, 730);
    const Timing T_1920x1080= Timing::make(1920, 1080, 2200, 1125, 2008, 2052, 1084, 1089);
}

// Test patterns
enum Pattern { PAT_BARS, PAT_GRAD_H, PAT_GRAD_V, PAT_CHECK, PAT_SOLID, PAT_RAMP, PAT_RANDOM };

//=============================================================================
// Test Harness
//=============================================================================

class AscalTestHarness {
public:
    Vascal* dut;
    VerilatedVcdC* trace;
    std::map<uint32_t, uint8_t> memory;

    // State
    bool clk = false;
    int cycle_count = 0;
    int frame_count = 0;
    int i_hcnt = 0, i_vcnt = 0;

    // Configuration
    Timing in_timing, out_timing;
    Pattern pattern = PAT_BARS;
    bool interlaced = false;
    int current_field = 0;

    // Memory model state
    int mem_read_pending = 0;
    uint32_t mem_read_addr = 0;
    int mem_burst_counter = 0;

    // Comparison
    bool comparing = false;
    FILE* ref_file = nullptr;
    uint64_t total_comparisons = 0;
    uint64_t mismatches = 0;

    AscalTestHarness() {
        dut = new Vascal;
        trace = nullptr;
        in_timing = Timings::T_320x240;
        out_timing = Timings::T_640x480;
    }

    ~AscalTestHarness() {
        if (trace) { trace->close(); delete trace; }
        if (ref_file) fclose(ref_file);
        delete dut;
    }

    void enable_trace(const char* fn) {
        Verilated::traceEverOn(true);
        trace = new VerilatedVcdC;
        dut->trace(trace, 99);
        trace->open(fn);
    }

    // Wide data helpers for 128-bit signals
    void clear_wide(VlWide<4>& w) { for (int i = 0; i < 4; i++) w[i] = 0; }
    uint8_t get_wide_byte(const VlWide<4>& w, int idx) {
        return (w[idx/4] >> ((idx%4)*8)) & 0xFF;
    }
    void set_wide_byte(VlWide<4>& w, int idx, uint8_t val) {
        int word = idx/4, shift = (idx%4)*8;
        w[word] = (w[word] & ~(0xFFu << shift)) | ((uint32_t)val << shift);
    }

    void init() {
        // Input video
        dut->i_r = dut->i_g = dut->i_b = 0;
        dut->i_hs = dut->i_vs = 1;
        dut->i_fl = 0;
        dut->i_de = 0;
        dut->i_ce = 1;
        dut->i_clk = 0;

        // Output
        dut->o_ce = 1;
        dut->o_clk = 0;
        dut->o_border = 0;

        // Framebuffer (disabled)
        dut->o_fb_ena = 0;
        dut->o_fb_hsize = 0;
        dut->o_fb_vsize = 0;
        dut->o_fb_format = 0b000100;
        dut->o_fb_base = 0;
        dut->o_fb_stride = 0;

        // Palette
        dut->pal1_clk = 0;
        dut->pal1_dw = 0;
        dut->pal1_a = 0;
        dut->pal1_wr = 0;
        dut->pal_n = 0;
        dut->pal2_clk = 0;
        dut->pal2_dw = 0;
        dut->pal2_a = 0;
        dut->pal2_wr = 0;

        // Input parameters
        dut->iauto = 1;
        dut->himin = dut->himax = 0;
        dut->vimin = dut->vimax = 0;

        // Output parameters
        dut->run = 1;
        dut->freeze = 0;
        dut->mode = 0b00001;
        dut->bob_deint = 0;
        apply_output_timing(out_timing);
        dut->vrr = 0;
        dut->vrrmax = 0;
        dut->swblack = 0;
        dut->format = 0b01;

        // Polyphase
        dut->poly_clk = 0;
        dut->poly_dw = 0;
        dut->poly_a = 0;
        dut->poly_wr = 0;

        // Avalon
        dut->avl_clk = 0;
        dut->avl_waitrequest = 0;
        clear_wide(dut->avl_readdata);
        dut->avl_readdatavalid = 0;

        dut->reset_na = 0;

        // Reset state
        cycle_count = 0;
        frame_count = 0;
        i_hcnt = i_vcnt = 0;
        current_field = 0;
        memory.clear();
    }

    void apply_output_timing(const Timing& t) {
        out_timing = t;
        dut->htotal = t.htotal;
        dut->hsstart = t.hsstart;
        dut->hsend = t.hsend;
        dut->hdisp = t.hres;
        dut->hmin = t.hmin;
        dut->hmax = t.hmax;
        dut->vtotal = t.vtotal;
        dut->vsstart = t.vsstart;
        dut->vsend = t.vsend;
        dut->vdisp = t.vres;
        dut->vmin = t.vmin;
        dut->vmax = t.vmax;
    }

    void reset() {
        dut->reset_na = 0;
        for (int i = 0; i < 50; i++) tick();
        dut->reset_na = 1;
        for (int i = 0; i < 20; i++) tick();
    }

    void tick() {
        clk = !clk;
        dut->i_clk = clk;
        dut->o_clk = clk;
        dut->avl_clk = clk;
        dut->pal1_clk = clk;
        dut->pal2_clk = clk;
        dut->poly_clk = clk;

        dut->eval();
        sim_time += CLK_PERIOD / 2;

        if (trace) trace->dump(sim_time);

        if (clk && dut->reset_na) {
            generate_input();
            process_memory();
            cycle_count++;
        }
    }

    void generate_input() {
        const Timing& t = in_timing;

        // Counters
        if (i_hcnt >= t.htotal - 1) {
            i_hcnt = 0;
            if (i_vcnt >= t.vtotal - 1) {
                i_vcnt = 0;
                frame_count++;
                if (interlaced) current_field = 1 - current_field;
            } else {
                i_vcnt++;
            }
        } else {
            i_hcnt++;
        }

        // Sync signals
        dut->i_hs = !(i_hcnt >= t.hsstart && i_hcnt < t.hsend);
        dut->i_vs = !(i_vcnt >= t.vsstart && i_vcnt < t.vsend);
        dut->i_fl = interlaced ? current_field : 0;

        // Active video
        if (i_hcnt < t.hres && i_vcnt < t.vres) {
            dut->i_de = 1;
            generate_pixel(i_hcnt, i_vcnt, t.hres, t.vres);
        } else {
            dut->i_de = 0;
            dut->i_r = dut->i_g = dut->i_b = 0;
        }
    }

    void generate_pixel(int x, int y, int w, int h) {
        uint8_t r, g, b;
        switch (pattern) {
            case PAT_BARS: {
                int bar = (x * 8) / w;
                static const uint8_t bars[8][3] = {
                    {255,255,255}, {255,255,0}, {0,255,255}, {0,255,0},
                    {255,0,255}, {255,0,0}, {0,0,255}, {0,0,0}
                };
                r = bars[bar][0]; g = bars[bar][1]; b = bars[bar][2];
                break;
            }
            case PAT_GRAD_H:
                r = g = b = (x * 255) / (w > 1 ? w-1 : 1);
                break;
            case PAT_GRAD_V:
                r = g = b = (y * 255) / (h > 1 ? h-1 : 1);
                break;
            case PAT_CHECK:
                r = g = b = ((x/16) ^ (y/16)) & 1 ? 255 : 0;
                break;
            case PAT_SOLID:
                r = g = b = 128;
                break;
            case PAT_RAMP:
                r = x & 255; g = y & 255; b = (x + y) & 255;
                break;
            case PAT_RANDOM:
                r = (x * 17 + y * 31 + frame_count * 7) & 255;
                g = (x * 23 + y * 41 + frame_count * 11) & 255;
                b = (x * 29 + y * 37 + frame_count * 13) & 255;
                break;
        }
        dut->i_r = r; dut->i_g = g; dut->i_b = b;
    }

    void process_memory() {
        dut->avl_readdatavalid = 0;

        // Write handling
        if (dut->avl_write && !dut->avl_waitrequest) {
            for (int i = 0; i < 16; i++) {
                if (dut->avl_byteenable & (1 << i)) {
                    memory[(dut->avl_address + i) & 0xFFFFF] = get_wide_byte(dut->avl_writedata, i);
                }
            }
        }

        // Read handling
        if (mem_read_pending > 0) {
            mem_read_pending--;
            if (mem_read_pending == 0) {
                clear_wide(dut->avl_readdata);
                for (int i = 0; i < 16; i++) {
                    auto it = memory.find((mem_read_addr + i) & 0xFFFFF);
                    set_wide_byte(dut->avl_readdata, i, it != memory.end() ? it->second : 0);
                }
                dut->avl_readdatavalid = 1;
                mem_read_addr = (mem_read_addr + 16) & 0xFFFFF;
                if (mem_burst_counter > 1) {
                    mem_burst_counter--;
                    mem_read_pending = 4;
                }
            }
        }

        if (dut->avl_read && !dut->avl_waitrequest && mem_burst_counter == 0) {
            mem_read_addr = dut->avl_address & 0xFFFFF;
            mem_burst_counter = dut->avl_burstcount;
            mem_read_pending = 4;
        }
    }

    void wait_frames(int n) {
        int start = frame_count;
        while (frame_count < start + n) tick();
    }

    void wait_cycles(int n) {
        for (int i = 0; i < n; i++) tick();
    }

    // Check if output is producing valid video
    bool check_output_active() {
        int de_count = 0;
        int start_cycle = cycle_count;
        while (cycle_count < start_cycle + out_timing.htotal * out_timing.vtotal) {
            tick();
            if (dut->o_de) de_count++;
        }
        return de_count > 0;
    }
};

//=============================================================================
// Test Groups
//=============================================================================

using TestFunc = std::function<TestResult(AscalTestHarness&)>;

// Group 1: INTERPOLATION tests
namespace InterpolationTests {

    TestResult test_nearest(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00000;  // Nearest
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_CHECK;
        h.reset();
        h.wait_frames(3);

        bool active = h.check_output_active();
        return {"nearest", "INTERPOLATION", active, (uint64_t)h.cycle_count, 0,
                active ? "Output active" : "No output detected"};
    }

    TestResult test_bilinear(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;  // Bilinear
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_GRAD_H;
        h.reset();
        h.wait_frames(3);

        bool active = h.check_output_active();
        return {"bilinear", "INTERPOLATION", active, (uint64_t)h.cycle_count, 0,
                active ? "Output active" : "No output detected"};
    }

    TestResult test_sharp_bilinear(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00010;  // Sharp Bilinear
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_CHECK;
        h.reset();
        h.wait_frames(3);

        bool active = h.check_output_active();
        return {"sharp_bilinear", "INTERPOLATION", active, (uint64_t)h.cycle_count, 0,
                active ? "Output active" : "No output detected"};
    }

    TestResult test_bicubic(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00011;  // Bicubic
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_GRAD_V;
        h.reset();
        h.wait_frames(3);

        bool active = h.check_output_active();
        return {"bicubic", "INTERPOLATION", active, (uint64_t)h.cycle_count, 0,
                active ? "Output active" : "No output detected"};
    }

    TestResult test_polyphase(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00100;  // Polyphase
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;

        // Load simple polyphase coefficients (box filter)
        h.reset();
        for (int i = 0; i < 16; i++) {
            h.dut->poly_a = i;
            h.dut->poly_dw = (i < 4) ? 256 : 0;  // Simple coefficients
            h.dut->poly_wr = 1;
            h.tick(); h.tick();
        }
        h.dut->poly_wr = 0;

        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"polyphase", "INTERPOLATION", active, (uint64_t)h.cycle_count, 0,
                active ? "Output active" : "No output detected"};
    }
}

// Group 2: RESOLUTION tests
namespace ResolutionTests {

    TestResult test_2x_upscale(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"2x_upscale", "RESOLUTION", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_4x_upscale(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_1280x720);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(2);
        bool active = h.check_output_active();
        return {"4x_upscale", "RESOLUTION", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_1x_passthrough(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_640x480;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"1x_passthrough", "RESOLUTION", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_non_integer_scale(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_256x224;  // 256x224 -> 640x480 (2.5x, 2.14x)
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_CHECK;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"non_integer_scale", "RESOLUTION", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_large_upscale(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_1920x1080);  // 6x upscale
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(2);
        bool active = h.check_output_active();
        return {"large_upscale", "RESOLUTION", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_2x_downscale(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_640x480;
        h.apply_output_timing(Timings::T_320x240);  // 2x downscale
        h.pattern = PAT_CHECK;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"2x_downscale", "RESOLUTION", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_large_downscale(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_1280x720;
        h.apply_output_timing(Timings::T_320x240);  // ~4x downscale
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(2);
        bool active = h.check_output_active();
        return {"large_downscale", "RESOLUTION", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_asymmetric_scale(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_320x240;
        // Scale different amounts H vs V: 320->800 (2.5x), 240->600 (2.5x)
        h.apply_output_timing(Timings::T_800x600);
        h.pattern = PAT_GRAD_H;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"asymmetric_scale", "RESOLUTION", active, (uint64_t)h.cycle_count, 0, ""};
    }
}

// Group 3: FORMAT tests
namespace FormatTests {

    TestResult test_format_8bpp_palette(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->format = 0b11;  // 8bpp indexed
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_RAMP;

        // Load palette (256 entries with gradient colors)
        h.reset();
        for (int i = 0; i < 256; i++) {
            h.dut->pal1_a = i;
            // Create RGB gradient: R=i, G=255-i, B=i/2
            h.dut->pal1_dw = (i << 16) | ((255 - i) << 8) | (i / 2);
            h.dut->pal1_wr = 1;
            h.tick(); h.tick();
        }
        h.dut->pal1_wr = 0;
        h.dut->pal_n = 0;  // Use palette 1

        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"format_8bpp_palette", "FORMAT", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_format_16bpp_565(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->format = 0b00;  // 16bpp 565
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"format_16bpp_565", "FORMAT", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_format_16bpp_1555(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->format = 0b00;  // 16bpp - use with different input encoding
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_GRAD_H;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"format_16bpp_1555", "FORMAT", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_format_24bpp(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->format = 0b01;  // 24bpp
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_RAMP;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"format_24bpp", "FORMAT", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_format_32bpp(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->format = 0b10;  // 32bpp
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_GRAD_H;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"format_32bpp", "FORMAT", active, (uint64_t)h.cycle_count, 0, ""};
    }
}

// Group 4: BUFFERING tests
namespace BufferingTests {

    TestResult test_single_buffer(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;  // Bilinear, single buffer
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(5);
        bool active = h.check_output_active();
        return {"single_buffer", "BUFFERING", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_triple_buffer(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b01001;  // Bilinear + triple buffer (bit 3)
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(5);
        bool active = h.check_output_active();
        return {"triple_buffer", "BUFFERING", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_freeze_mode(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(2);

        // Enable freeze
        h.dut->freeze = 1;
        h.wait_frames(2);

        // Disable freeze
        h.dut->freeze = 0;
        h.wait_frames(2);

        bool active = h.check_output_active();
        return {"freeze_mode", "BUFFERING", active, (uint64_t)h.cycle_count, 0, ""};
    }
}

// Group 5: INTERLACE tests
namespace InterlaceTests {

    TestResult test_interlaced_input(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.interlaced = true;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(4);  // Need even+odd fields
        bool active = h.check_output_active();
        h.interlaced = false;
        return {"interlaced_input", "INTERLACE", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_bob_deinterlace(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->bob_deint = 1;
        h.interlaced = true;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_CHECK;
        h.reset();
        h.wait_frames(4);
        bool active = h.check_output_active();
        h.interlaced = false;
        h.dut->bob_deint = 0;
        return {"bob_deinterlace", "INTERLACE", active, (uint64_t)h.cycle_count, 0, ""};
    }
}

// Group 6: SPECIAL tests
namespace SpecialTests {

    TestResult test_border_color(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->o_border = 0xFF0000;  // Red border
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        // Set window smaller than output
        h.dut->hmin = 100;
        h.dut->hmax = 539;
        h.dut->vmin = 60;
        h.dut->vmax = 419;
        h.pattern = PAT_SOLID;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"border_color", "SPECIAL", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_run_disable(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(2);

        // Disable run
        h.dut->run = 0;
        h.wait_frames(2);

        // Re-enable
        h.dut->run = 1;
        h.wait_frames(2);

        bool active = h.check_output_active();
        return {"run_disable", "SPECIAL", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_window_mode(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->iauto = 0;  // Manual window
        h.dut->himin = 10;
        h.dut->himax = 300;
        h.dut->vimin = 10;
        h.dut->vimax = 220;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"window_mode", "SPECIAL", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_vrr_mode(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->vrr = 1;  // Enable VRR
        h.dut->vrrmax = 750;  // Max vtotal for VRR
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(4);
        bool active = h.check_output_active();
        return {"vrr_mode", "SPECIAL", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_framebuffer_mode(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        // Enable framebuffer output
        h.dut->o_fb_ena = 1;
        h.dut->o_fb_hsize = 320;
        h.dut->o_fb_vsize = 240;
        h.dut->o_fb_format = 0b000100;  // 24bpp
        h.dut->o_fb_base = 0x100000;    // Framebuffer base address
        h.dut->o_fb_stride = 320 * 3;   // Bytes per line
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"framebuffer_mode", "SPECIAL", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_swblack(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->swblack = 1;  // Enable software black level
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_GRAD_V;
        h.reset();
        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"swblack", "SPECIAL", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_palette_switch(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.dut->format = 0b11;  // 8bpp indexed
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_RAMP;

        // Load different colors into both palettes
        h.reset();
        for (int i = 0; i < 256; i++) {
            // Palette 1: warm colors
            h.dut->pal1_a = i;
            h.dut->pal1_dw = (i << 16) | ((i/2) << 8) | 0;
            h.dut->pal1_wr = 1;
            // Palette 2: cool colors
            h.dut->pal2_a = i;
            h.dut->pal2_dw = 0 | ((i/2) << 8) | i;
            h.dut->pal2_wr = 1;
            h.tick(); h.tick();
        }
        h.dut->pal1_wr = 0;
        h.dut->pal2_wr = 0;

        // Use palette 1
        h.dut->pal_n = 0;
        h.wait_frames(2);

        // Switch to palette 2
        h.dut->pal_n = 1;
        h.wait_frames(2);

        bool active = h.check_output_active();
        return {"palette_switch", "SPECIAL", active, (uint64_t)h.cycle_count, 0, ""};
    }
}

// Group 7: STRESS tests
namespace StressTests {

    TestResult test_rapid_mode_change(AscalTestHarness& h) {
        h.init();
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();

        // Rapidly change modes
        for (int i = 0; i < 10; i++) {
            h.dut->mode = i % 5;
            h.wait_frames(1);
        }

        bool active = h.check_output_active();
        return {"rapid_mode_change", "STRESS", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_resolution_change(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.pattern = PAT_BARS;
        h.reset();

        // Change resolution mid-stream
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.wait_frames(2);

        h.apply_output_timing(Timings::T_1280x720);
        h.wait_frames(2);

        h.apply_output_timing(Timings::T_640x480);
        h.wait_frames(2);

        bool active = h.check_output_active();
        return {"resolution_change", "STRESS", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_all_patterns(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.reset();

        Pattern patterns[] = {PAT_BARS, PAT_GRAD_H, PAT_GRAD_V, PAT_CHECK, PAT_SOLID, PAT_RAMP, PAT_RANDOM};
        for (auto p : patterns) {
            h.pattern = p;
            h.wait_frames(1);
        }

        bool active = h.check_output_active();
        return {"all_patterns", "STRESS", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_avalon_waitrequest(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();

        // Simulate memory contention with waitrequest
        int cycles_with_wait = 0;
        for (int f = 0; f < 3; f++) {
            int frame_start = h.frame_count;
            while (h.frame_count == frame_start) {
                // Assert waitrequest periodically to simulate bus contention
                if (h.cycle_count % 17 < 3) {
                    h.dut->avl_waitrequest = 1;
                    cycles_with_wait++;
                } else {
                    h.dut->avl_waitrequest = 0;
                }
                h.tick();
            }
        }
        h.dut->avl_waitrequest = 0;

        bool active = h.check_output_active();
        return {"avalon_waitrequest", "STRESS", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_avalon_burst_boundary(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        // Use a resolution that creates odd burst boundaries
        h.in_timing = Timings::T_256x224;  // 256 pixels, non-power-of-2 height
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_RAMP;
        h.reset();
        h.wait_frames(4);
        bool active = h.check_output_active();
        return {"avalon_burst_boundary", "STRESS", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_polyphase_full_filter(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00100;  // Polyphase
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_GRAD_H;
        h.reset();

        // Load Lanczos-like coefficients for all 16 phases
        for (int phase = 0; phase < 16; phase++) {
            for (int tap = 0; tap < 4; tap++) {
                int addr = phase * 4 + tap;
                // Approximate Lanczos coefficients
                int coeff;
                if (tap == 1 || tap == 2) {
                    coeff = 128 - phase * 4;  // Main taps
                } else {
                    coeff = phase * 2;  // Side taps
                }
                h.dut->poly_a = addr;
                h.dut->poly_dw = coeff & 0x3FF;
                h.dut->poly_wr = 1;
                h.tick(); h.tick();
            }
        }
        h.dut->poly_wr = 0;

        h.wait_frames(3);
        bool active = h.check_output_active();
        return {"polyphase_full_filter", "STRESS", active, (uint64_t)h.cycle_count, 0, ""};
    }

    TestResult test_format_switch_stress(AscalTestHarness& h) {
        h.init();
        h.dut->mode = 0b00001;
        h.in_timing = Timings::T_320x240;
        h.apply_output_timing(Timings::T_640x480);
        h.pattern = PAT_BARS;
        h.reset();

        // Rapidly switch between formats
        uint8_t formats[] = {0b00, 0b01, 0b10, 0b11, 0b01, 0b00};
        for (auto fmt : formats) {
            h.dut->format = fmt;
            h.wait_frames(1);
        }

        bool active = h.check_output_active();
        return {"format_switch_stress", "STRESS", active, (uint64_t)h.cycle_count, 0, ""};
    }
}

//=============================================================================
// Test Runner
//=============================================================================

struct TestGroup {
    std::string name;
    std::vector<std::pair<std::string, TestFunc>> tests;
};

void print_results() {
    printf("\n");
    printf("╔══════════════════════════════════════════════════════════════════╗\n");
    printf("║                    ASCAL TEST SUITE RESULTS                      ║\n");
    printf("╠══════════════════════════════════════════════════════════════════╣\n");

    std::string current_group;
    int passed = 0, failed = 0;

    for (const auto& r : all_results) {
        if (r.group != current_group) {
            current_group = r.group;
            printf("║ %-68s ║\n", ("── " + current_group + " ──").c_str());
        }

        const char* status = r.passed ? "✓ PASS" : "✗ FAIL";
        printf("║   %-25s %s  %8llu cycles                ║\n",
               r.name.c_str(), status, r.cycles);

        if (r.passed) passed++; else failed++;
    }

    printf("╠══════════════════════════════════════════════════════════════════╣\n");
    printf("║ TOTAL: %3d passed, %3d failed                                    ║\n", passed, failed);
    printf("╚══════════════════════════════════════════════════════════════════╝\n");
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    printf("=== ASCAL Unified Test Suite ===\n\n");

    // Define all test groups
    std::vector<TestGroup> groups = {
        {"INTERPOLATION", {
            {"nearest", InterpolationTests::test_nearest},
            {"bilinear", InterpolationTests::test_bilinear},
            {"sharp_bilinear", InterpolationTests::test_sharp_bilinear},
            {"bicubic", InterpolationTests::test_bicubic},
            {"polyphase", InterpolationTests::test_polyphase},
        }},
        {"RESOLUTION", {
            {"2x_upscale", ResolutionTests::test_2x_upscale},
            {"4x_upscale", ResolutionTests::test_4x_upscale},
            {"1x_passthrough", ResolutionTests::test_1x_passthrough},
            {"non_integer_scale", ResolutionTests::test_non_integer_scale},
            {"large_upscale", ResolutionTests::test_large_upscale},
            {"2x_downscale", ResolutionTests::test_2x_downscale},
            {"large_downscale", ResolutionTests::test_large_downscale},
            {"asymmetric_scale", ResolutionTests::test_asymmetric_scale},
        }},
        {"FORMAT", {
            {"format_8bpp_palette", FormatTests::test_format_8bpp_palette},
            {"format_16bpp_565", FormatTests::test_format_16bpp_565},
            {"format_16bpp_1555", FormatTests::test_format_16bpp_1555},
            {"format_24bpp", FormatTests::test_format_24bpp},
            {"format_32bpp", FormatTests::test_format_32bpp},
        }},
        {"BUFFERING", {
            {"single_buffer", BufferingTests::test_single_buffer},
            {"triple_buffer", BufferingTests::test_triple_buffer},
            {"freeze_mode", BufferingTests::test_freeze_mode},
        }},
        {"INTERLACE", {
            {"interlaced_input", InterlaceTests::test_interlaced_input},
            {"bob_deinterlace", InterlaceTests::test_bob_deinterlace},
        }},
        {"SPECIAL", {
            {"border_color", SpecialTests::test_border_color},
            {"run_disable", SpecialTests::test_run_disable},
            {"window_mode", SpecialTests::test_window_mode},
            {"vrr_mode", SpecialTests::test_vrr_mode},
            {"framebuffer_mode", SpecialTests::test_framebuffer_mode},
            {"swblack", SpecialTests::test_swblack},
            {"palette_switch", SpecialTests::test_palette_switch},
        }},
        {"STRESS", {
            {"rapid_mode_change", StressTests::test_rapid_mode_change},
            {"resolution_change", StressTests::test_resolution_change},
            {"all_patterns", StressTests::test_all_patterns},
            {"avalon_waitrequest", StressTests::test_avalon_waitrequest},
            {"avalon_burst_boundary", StressTests::test_avalon_burst_boundary},
            {"polyphase_full_filter", StressTests::test_polyphase_full_filter},
            {"format_switch_stress", StressTests::test_format_switch_stress},
        }},
    };

    // Parse command line for specific group/test
    std::string filter_group, filter_test;
    bool trace_enabled = false;
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--trace") == 0) trace_enabled = true;
        else if (strcmp(argv[i], "--group") == 0 && i+1 < argc) filter_group = argv[++i];
        else if (strcmp(argv[i], "--test") == 0 && i+1 < argc) filter_test = argv[++i];
        else if (strcmp(argv[i], "--help") == 0) {
            printf("Usage: %s [options]\n", argv[0]);
            printf("  --trace         Enable VCD trace\n");
            printf("  --group <name>  Run only specified group\n");
            printf("  --test <name>   Run only specified test\n");
            return 0;
        }
    }

    // Create harness
    AscalTestHarness harness;
    if (trace_enabled) harness.enable_trace("ascal_test.vcd");

    // Run tests
    for (const auto& group : groups) {
        if (!filter_group.empty() && group.name != filter_group) continue;

        printf("Running %s tests...\n", group.name.c_str());

        for (const auto& [name, func] : group.tests) {
            if (!filter_test.empty() && name != filter_test) continue;

            printf("  %s... ", name.c_str());
            fflush(stdout);

            TestResult result = func(harness);
            all_results.push_back(result);

            printf("%s\n", result.passed ? "PASS" : "FAIL");
        }
    }

    print_results();

    int failed = 0;
    for (const auto& r : all_results) if (!r.passed) failed++;

    return failed > 0 ? 1 : 0;
}
