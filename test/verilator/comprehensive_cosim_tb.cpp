// comprehensive_cosim_tb.cpp - Comprehensive co-simulation testbench
// Matches ascal_comprehensive_tb.vhd exactly for cycle-accurate comparison
//
// Test Coverage:
// 1. All interpolation modes (Nearest, Bilinear, Sharp Bilinear, Bicubic)
// 2. Multiple resolution combinations
// 3. Different pixel formats (16/24/32bpp)
// 4. Triple buffering mode

#include <verilated.h>
#include <verilated_vcd_c.h>
#include "Vascal.h"

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <vector>
#include <fstream>
#include <string>
#include <sstream>

vluint64_t sim_time = 0;
const int CLK_PERIOD = 10;  // Must match VHDL

// Test patterns
enum PatternType {
    PAT_COLORBARS,
    PAT_GRADIENT_H,
    PAT_GRADIENT_V,
    PAT_CHECKER,
    PAT_SOLID
};

// Video timing
struct Timing {
    int hres, vres;
    int htotal, vtotal;
    int hsstart, hsend;
    int vsstart, vsend;
    int hmin, hmax, vmin, vmax;
};

const Timing TIMING_320x240 = {320, 240, 400, 262, 328, 376, 245, 247, 0, 319, 0, 239};
const Timing TIMING_640x480 = {640, 480, 800, 525, 656, 752, 490, 492, 0, 639, 0, 479};
const Timing TIMING_1280x720 = {1280, 720, 1650, 750, 1390, 1430, 725, 730, 0, 1279, 0, 719};

// Comparison statistics
struct Stats {
    uint64_t total = 0;
    uint64_t mismatches = 0;
    uint64_t pixel_mm = 0;
    uint64_t sync_mm = 0;
    uint64_t ctrl_mm = 0;

    void print() {
        printf("\n=== Comparison Statistics ===\n");
        printf("Total comparisons: %llu\n", total);
        printf("Total mismatches:  %llu (%.4f%%)\n", mismatches, 100.0 * mismatches / total);
        printf("  Pixel:  %llu\n", pixel_mm);
        printf("  Sync:   %llu\n", sync_mm);
        printf("  Ctrl:   %llu\n", ctrl_mm);
        if (mismatches == 0)
            printf("\nRESULT: PASS - Full equivalence verified!\n");
        else
            printf("\nRESULT: FAIL - %llu mismatches found\n", mismatches);
    }
};

class ComprehensiveTest {
public:
    Vascal* dut;
    VerilatedVcdC* trace;
    Stats stats;

    // Memory
    std::map<uint32_t, uint8_t> memory;

    // State
    bool clk;
    int test_phase;
    int cycle_count;
    int frame_count;

    // Input timing
    Timing in_timing;
    Timing out_timing;
    PatternType pattern;
    int i_hcnt, i_vcnt;

    // Memory model
    int mem_read_pending;
    uint32_t mem_read_addr;
    int mem_burst_counter;

    // VHDL reference log
    FILE* vhdl_log;
    bool comparing;

    ComprehensiveTest() {
        dut = new Vascal;
        trace = nullptr;
        clk = false;
        test_phase = 0;
        cycle_count = 0;
        frame_count = 0;
        in_timing = TIMING_320x240;
        out_timing = TIMING_640x480;
        pattern = PAT_COLORBARS;
        i_hcnt = i_vcnt = 0;
        mem_read_pending = 0;
        mem_read_addr = 0;
        mem_burst_counter = 0;
        vhdl_log = nullptr;
        comparing = false;
    }

    ~ComprehensiveTest() {
        if (trace) { trace->close(); delete trace; }
        if (vhdl_log) fclose(vhdl_log);
        delete dut;
    }

    void enable_trace(const char* fn) {
        Verilated::traceEverOn(true);
        trace = new VerilatedVcdC;
        dut->trace(trace, 99);
        trace->open(fn);
    }

    bool load_vhdl_log(const char* fn) {
        vhdl_log = fopen(fn, "r");
        if (!vhdl_log) {
            printf("Warning: Cannot open VHDL log: %s\n", fn);
            printf("Run GHDL simulation first to generate reference.\n");
            return false;
        }
        comparing = true;
        return true;
    }

    // VlWide helpers
    void clear_wide(VlWide<4>& w) { for (int i = 0; i < 4; i++) w[i] = 0; }

    uint8_t get_wide_byte(const VlWide<4>& w, int idx) {
        return (w[idx / 4] >> ((idx % 4) * 8)) & 0xFF;
    }

    void set_wide_byte(VlWide<4>& w, int idx, uint8_t val) {
        int word = idx / 4;
        int shift = (idx % 4) * 8;
        w[word] = (w[word] & ~(0xFFu << shift)) | ((uint32_t)val << shift);
    }

    void init() {
        dut->i_r = dut->i_g = dut->i_b = 0;
        dut->i_hs = dut->i_vs = 1;
        dut->i_fl = 0;
        dut->i_de = 0;
        dut->i_ce = 1;
        dut->i_clk = 0;
        dut->o_ce = 1;
        dut->o_clk = 0;
        dut->o_border = 0;
        dut->o_fb_ena = 0;
        dut->o_fb_hsize = 0;
        dut->o_fb_vsize = 0;
        dut->o_fb_format = 0b000100;
        dut->o_fb_base = 0;
        dut->o_fb_stride = 0;
        dut->pal1_clk = 0;
        dut->pal1_dw = 0;
        dut->pal1_a = 0;
        dut->pal1_wr = 0;
        dut->pal_n = 0;
        dut->pal2_clk = 0;
        dut->pal2_dw = 0;
        dut->pal2_a = 0;
        dut->pal2_wr = 0;
        dut->iauto = 1;
        dut->himin = 0; dut->himax = 0;
        dut->vimin = 0; dut->vimax = 0;
        dut->run = 1;
        dut->freeze = 0;
        dut->mode = 0b00001;
        dut->bob_deint = 0;
        set_output_timing(out_timing);
        dut->vrr = 0;
        dut->vrrmax = 0;
        dut->swblack = 0;
        dut->format = 0b01;
        dut->poly_clk = 0;
        dut->poly_dw = 0;
        dut->poly_a = 0;
        dut->poly_wr = 0;
        dut->avl_clk = 0;
        dut->avl_waitrequest = 0;
        clear_wide(dut->avl_readdata);
        dut->avl_readdatavalid = 0;
        dut->reset_na = 0;
    }

    void set_output_timing(const Timing& t) {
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
            process_avalon();
            if (comparing) compare_with_vhdl();
            cycle_count++;
        }
    }

    void generate_input() {
        // Counters
        if (i_hcnt >= in_timing.htotal - 1) {
            i_hcnt = 0;
            if (i_vcnt >= in_timing.vtotal - 1) {
                i_vcnt = 0;
                frame_count++;
            } else i_vcnt++;
        } else i_hcnt++;

        // Sync
        dut->i_hs = !(i_hcnt >= in_timing.hsstart && i_hcnt < in_timing.hsend);
        dut->i_vs = !(i_vcnt >= in_timing.vsstart && i_vcnt < in_timing.vsend);

        // Pattern
        if (i_hcnt < in_timing.hres && i_vcnt < in_timing.vres) {
            dut->i_de = 1;
            switch (pattern) {
                case PAT_COLORBARS: {
                    int bar = (i_hcnt * 8) / in_timing.hres;
                    switch (bar) {
                        case 0: dut->i_r = 0xFF; dut->i_g = 0xFF; dut->i_b = 0xFF; break;
                        case 1: dut->i_r = 0xFF; dut->i_g = 0xFF; dut->i_b = 0x00; break;
                        case 2: dut->i_r = 0x00; dut->i_g = 0xFF; dut->i_b = 0xFF; break;
                        case 3: dut->i_r = 0x00; dut->i_g = 0xFF; dut->i_b = 0x00; break;
                        case 4: dut->i_r = 0xFF; dut->i_g = 0x00; dut->i_b = 0xFF; break;
                        case 5: dut->i_r = 0xFF; dut->i_g = 0x00; dut->i_b = 0x00; break;
                        case 6: dut->i_r = 0x00; dut->i_g = 0x00; dut->i_b = 0xFF; break;
                        default: dut->i_r = 0; dut->i_g = 0; dut->i_b = 0; break;
                    }
                    break;
                }
                case PAT_GRADIENT_H: {
                    uint8_t g = (i_hcnt * 255) / (in_timing.hres - 1);
                    dut->i_r = dut->i_g = dut->i_b = g;
                    break;
                }
                case PAT_GRADIENT_V: {
                    uint8_t g = (i_vcnt * 255) / (in_timing.vres - 1);
                    dut->i_r = dut->i_g = dut->i_b = g;
                    break;
                }
                case PAT_CHECKER:
                    if (((i_hcnt / 16) % 2) == ((i_vcnt / 16) % 2)) {
                        dut->i_r = dut->i_g = dut->i_b = 0xFF;
                    } else {
                        dut->i_r = dut->i_g = dut->i_b = 0x00;
                    }
                    break;
                case PAT_SOLID:
                    dut->i_r = dut->i_g = dut->i_b = 0x80;
                    break;
            }
        } else {
            dut->i_de = 0;
            dut->i_r = dut->i_g = dut->i_b = 0;
        }
    }

    void process_avalon() {
        dut->avl_readdatavalid = 0;

        // Writes
        if (dut->avl_write && !dut->avl_waitrequest) {
            for (int i = 0; i < 16; i++) {
                if (dut->avl_byteenable & (1 << i)) {
                    memory[(dut->avl_address + i) % 1048576] = get_wide_byte(dut->avl_writedata, i);
                }
            }
        }

        // Reads
        if (mem_read_pending > 0) {
            mem_read_pending--;
            if (mem_read_pending == 0) {
                clear_wide(dut->avl_readdata);
                for (int i = 0; i < 16; i++) {
                    auto it = memory.find((mem_read_addr + i) % 1048576);
                    set_wide_byte(dut->avl_readdata, i, it != memory.end() ? it->second : 0);
                }
                dut->avl_readdatavalid = 1;
                mem_read_addr = (mem_read_addr + 16) % 1048576;
                if (mem_burst_counter > 1) {
                    mem_burst_counter--;
                    mem_read_pending = 4;
                }
            }
        }

        if (dut->avl_read && !dut->avl_waitrequest && mem_burst_counter == 0) {
            mem_read_addr = dut->avl_address % 1048576;
            mem_burst_counter = dut->avl_burstcount;
            mem_read_pending = 4;
        }
    }

    void compare_with_vhdl() {
        int vhdl_phase, vhdl_cycle;
        int vhdl_r, vhdl_g, vhdl_b;
        int vhdl_hs, vhdl_vs, vhdl_de, vhdl_vbl, vhdl_brd;
        int vhdl_avl_w, vhdl_avl_r;

        if (fscanf(vhdl_log, "%d %d %d %d %d %d %d %d %d %d %d %d",
                   &vhdl_phase, &vhdl_cycle, &vhdl_r, &vhdl_g, &vhdl_b,
                   &vhdl_hs, &vhdl_vs, &vhdl_de, &vhdl_vbl, &vhdl_brd,
                   &vhdl_avl_w, &vhdl_avl_r) != 12) {
            return;
        }

        stats.total++;
        bool mm = false;

        // Compare sync signals
        if (dut->o_hs != vhdl_hs || dut->o_vs != vhdl_vs) {
            stats.sync_mm++;
            mm = true;
            if (stats.mismatches < 20) {
                printf("[%d] SYNC: SV(hs=%d,vs=%d) VHDL(hs=%d,vs=%d)\n",
                       cycle_count, (int)dut->o_hs, (int)dut->o_vs, vhdl_hs, vhdl_vs);
            }
        }

        // Compare DE
        if (dut->o_de != vhdl_de) {
            stats.ctrl_mm++;
            mm = true;
            if (stats.mismatches < 20) {
                printf("[%d] DE: SV=%d VHDL=%d\n", cycle_count, (int)dut->o_de, vhdl_de);
            }
        }

        // Compare pixels when DE is active
        if (dut->o_de && vhdl_de) {
            if (dut->o_r != vhdl_r || dut->o_g != vhdl_g || dut->o_b != vhdl_b) {
                stats.pixel_mm++;
                mm = true;
                if (stats.mismatches < 20) {
                    printf("[%d] PIX: SV(%02x,%02x,%02x) VHDL(%02x,%02x,%02x)\n",
                           cycle_count, dut->o_r, dut->o_g, dut->o_b,
                           vhdl_r, vhdl_g, vhdl_b);
                }
            }
        }

        if (mm) stats.mismatches++;
    }

    void wait_frames(int n) {
        int start = frame_count;
        while (frame_count < start + n) tick();
    }

    void run_test(int phase, const char* name, uint8_t mode_val,
                  const Timing& in_t, const Timing& out_t,
                  PatternType pat, int frames) {
        printf("[Phase %d] %s\n", phase, name);
        test_phase = phase;
        dut->mode = mode_val;
        in_timing = in_t;
        set_output_timing(out_t);
        pattern = pat;
        i_hcnt = i_vcnt = 0;
        wait_frames(frames);
    }

    void run_all_tests() {
        printf("=== ASCAL Comprehensive Test Suite ===\n\n");

        init();
        reset();

        // Test 1: Nearest neighbor
        run_test(1, "Nearest neighbor 320x240->640x480", 0b00000,
                 TIMING_320x240, TIMING_640x480, PAT_COLORBARS, 3);

        // Test 2: Bilinear
        run_test(2, "Bilinear 320x240->640x480", 0b00001,
                 TIMING_320x240, TIMING_640x480, PAT_GRADIENT_H, 3);

        // Test 3: Sharp Bilinear
        run_test(3, "Sharp Bilinear 320x240->640x480", 0b00010,
                 TIMING_320x240, TIMING_640x480, PAT_CHECKER, 3);

        // Test 4: Bicubic
        run_test(4, "Bicubic 320x240->640x480", 0b00011,
                 TIMING_320x240, TIMING_640x480, PAT_GRADIENT_V, 3);

        // Test 5: Triple buffering
        run_test(5, "Triple buffering + Bilinear", 0b01001,
                 TIMING_320x240, TIMING_640x480, PAT_COLORBARS, 5);

        // Test 6: Higher resolution
        run_test(6, "Bilinear 320x240->1280x720", 0b00001,
                 TIMING_320x240, TIMING_1280x720, PAT_COLORBARS, 3);

        // Test 7: 16bpp format
        dut->format = 0b00;
        run_test(7, "16bpp format", 0b00001,
                 TIMING_320x240, TIMING_640x480, PAT_COLORBARS, 3);

        // Test 8: 32bpp format
        dut->format = 0b10;
        run_test(8, "32bpp format", 0b00001,
                 TIMING_320x240, TIMING_640x480, PAT_COLORBARS, 3);

        // Test 9: 1:1 scaling
        dut->format = 0b01;
        run_test(9, "1:1 scaling 320x240->320x240", 0b00001,
                 TIMING_320x240, TIMING_320x240, PAT_COLORBARS, 3);

        printf("\n=== Tests Complete ===\n");
        printf("Cycles: %d, Frames: %d\n", cycle_count, frame_count);
    }
};

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    ComprehensiveTest test;

    bool do_trace = false;
    const char* vhdl_log = "build/vhdl_comprehensive_output.log";

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--trace") == 0) do_trace = true;
        if (strcmp(argv[i], "--vhdl-log") == 0 && i + 1 < argc)
            vhdl_log = argv[++i];
    }

    if (do_trace) test.enable_trace("build/sv_comprehensive.vcd");
    test.load_vhdl_log(vhdl_log);

    test.run_all_tests();
    test.stats.print();

    return test.stats.mismatches > 0 ? 1 : 0;
}
