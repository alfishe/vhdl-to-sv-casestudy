// ascal_verilator_tb.cpp - Verilator testbench for ASCAL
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

// Simulation time
vluint64_t sim_time = 0;
vluint64_t max_sim_time = 100000000; // 100ms at 1ns resolution

// Clock periods in simulation units (1 unit = 1ns)
const int CLK_I_HALF_PERIOD = 20;   // 25 MHz
const int CLK_O_HALF_PERIOD = 7;    // ~71 MHz
const int CLK_AVL_HALF_PERIOD = 4;  // ~125 MHz

// Video timing structure
struct VideoTiming {
    int hres, vres;
    int htotal, vtotal;
    int hsstart, hsend;
    int vsstart, vsend;
    int hmin, hmax;
    int vmin, vmax;
};

// Common timings
const VideoTiming TIMING_320x240 = {320, 240, 400, 262, 328, 376, 245, 247, 0, 319, 0, 239};
const VideoTiming TIMING_640x480 = {640, 480, 800, 525, 656, 752, 490, 492, 0, 639, 0, 479};
const VideoTiming TIMING_1280x720 = {1280, 720, 1650, 750, 1390, 1430, 725, 730, 0, 1279, 0, 719};

// Pattern types
enum PatternType {
    PATTERN_SOLID,
    PATTERN_GRADIENT_H,
    PATTERN_GRADIENT_V,
    PATTERN_CHECKERBOARD,
    PATTERN_COLOR_BARS,
    PATTERN_RANDOM
};

// Simple memory model
std::map<uint32_t, uint8_t> memory;

// Frame buffer for output capture
struct Pixel {
    uint8_t r, g, b;
};

class FrameBuffer {
public:
    std::vector<std::vector<Pixel>> pixels;
    int width, height;

    FrameBuffer(int w, int h) : width(w), height(h) {
        pixels.resize(h);
        for (auto& row : pixels) row.resize(w, {0, 0, 0});
    }

    void set_pixel(int x, int y, uint8_t r, uint8_t g, uint8_t b) {
        if (x >= 0 && x < width && y >= 0 && y < height) {
            pixels[y][x] = {r, g, b};
        }
    }

    void save_ppm(const char* filename) {
        std::ofstream f(filename);
        f << "P3\n" << width << " " << height << "\n255\n";
        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                f << (int)pixels[y][x].r << " "
                  << (int)pixels[y][x].g << " "
                  << (int)pixels[y][x].b << " ";
            }
            f << "\n";
        }
    }
};

// Generate test pattern
Pixel generate_pattern(PatternType pat, int x, int y, int w, int h, int frame = 0) {
    Pixel p = {0, 0, 0};
    switch (pat) {
        case PATTERN_SOLID:
            p = {0x80, 0x80, 0x80};
            break;
        case PATTERN_GRADIENT_H:
            p.r = p.g = p.b = (x * 255) / (w > 1 ? w - 1 : 1);
            break;
        case PATTERN_GRADIENT_V:
            p.r = p.g = p.b = (y * 255) / (h > 1 ? h - 1 : 1);
            break;
        case PATTERN_CHECKERBOARD:
            if (((x >> 4) ^ (y >> 4)) & 1) p = {0xFF, 0xFF, 0xFF};
            else p = {0x00, 0x00, 0x00};
            break;
        case PATTERN_COLOR_BARS: {
            int bar = (x * 8) / w;
            switch (bar) {
                case 0: p = {0xFF, 0xFF, 0xFF}; break; // White
                case 1: p = {0xFF, 0xFF, 0x00}; break; // Yellow
                case 2: p = {0x00, 0xFF, 0xFF}; break; // Cyan
                case 3: p = {0x00, 0xFF, 0x00}; break; // Green
                case 4: p = {0xFF, 0x00, 0xFF}; break; // Magenta
                case 5: p = {0xFF, 0x00, 0x00}; break; // Red
                case 6: p = {0x00, 0x00, 0xFF}; break; // Blue
                case 7: p = {0x00, 0x00, 0x00}; break; // Black
            }
            break;
        }
        case PATTERN_RANDOM:
            srand(x + y * w + frame * w * h);
            p.r = rand() & 0xFF;
            p.g = rand() & 0xFF;
            p.b = rand() & 0xFF;
            break;
    }
    return p;
}

// Test class
class AscalTest {
public:
    Vascal* dut;
    VerilatedVcdC* trace;

    VideoTiming input_timing;
    VideoTiming output_timing;
    PatternType pattern;

    int i_hcnt, i_vcnt;
    int o_hcnt, o_vcnt;
    int frame_count;
    int output_frame_count;

    FrameBuffer* output_frame;

    // Clock state
    vluint64_t next_i_clk, next_o_clk, next_avl_clk;
    bool enable_trace;

    // Memory interface state
    int mem_read_pending;
    uint32_t mem_read_addr;
    int mem_burst_counter;

    AscalTest() {
        dut = new Vascal;
        trace = nullptr;
        enable_trace = false;

        input_timing = TIMING_320x240;
        output_timing = TIMING_640x480;
        pattern = PATTERN_COLOR_BARS;

        i_hcnt = i_vcnt = 0;
        o_hcnt = o_vcnt = 0;
        frame_count = 0;
        output_frame_count = 0;

        output_frame = new FrameBuffer(output_timing.hres, output_timing.vres);

        next_i_clk = CLK_I_HALF_PERIOD;
        next_o_clk = CLK_O_HALF_PERIOD;
        next_avl_clk = CLK_AVL_HALF_PERIOD;

        mem_read_pending = 0;
        mem_read_addr = 0;
        mem_burst_counter = 0;
    }

    ~AscalTest() {
        if (trace) {
            trace->close();
            delete trace;
        }
        delete output_frame;
        delete dut;
    }

    void enable_tracing(const char* filename) {
        Verilated::traceEverOn(true);
        trace = new VerilatedVcdC;
        dut->trace(trace, 99);
        trace->open(filename);
        enable_trace = true;
    }

    // Helper to clear wide data
    void clear_wide(VlWide<4>& w) {
        for (int i = 0; i < 4; i++) w[i] = 0;
    }

    void init() {
        // Initialize all inputs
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
        dut->himin = 0;
        dut->himax = 0;
        dut->vimin = 0;
        dut->vimax = 0;

        dut->run = 1;
        dut->freeze = 0;
        dut->mode = 0b00001; // Bilinear
        dut->bob_deint = 0;

        dut->htotal = output_timing.htotal;
        dut->hsstart = output_timing.hsstart;
        dut->hsend = output_timing.hsend;
        dut->hdisp = output_timing.hres;
        dut->hmin = output_timing.hmin;
        dut->hmax = output_timing.hmax;
        dut->vtotal = output_timing.vtotal;
        dut->vsstart = output_timing.vsstart;
        dut->vsend = output_timing.vsend;
        dut->vdisp = output_timing.vres;
        dut->vmin = output_timing.vmin;
        dut->vmax = output_timing.vmax;

        dut->vrr = 0;
        dut->vrrmax = 0;
        dut->swblack = 0;
        dut->format = 0b01; // 24bpp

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

    void reset() {
        dut->reset_na = 0;
        for (int i = 0; i < 100; i++) {
            tick();
        }
        dut->reset_na = 1;
        for (int i = 0; i < 50; i++) {
            tick();
        }
    }

    void tick() {
        // Find next clock edge
        vluint64_t next_edge = next_i_clk;
        if (next_o_clk < next_edge) next_edge = next_o_clk;
        if (next_avl_clk < next_edge) next_edge = next_avl_clk;

        sim_time = next_edge;

        // Toggle clocks that hit their edge
        if (sim_time == next_i_clk) {
            dut->i_clk = !dut->i_clk;
            next_i_clk = sim_time + CLK_I_HALF_PERIOD;
            if (dut->i_clk) process_input_clock();
        }

        if (sim_time == next_o_clk) {
            dut->o_clk = !dut->o_clk;
            next_o_clk = sim_time + CLK_O_HALF_PERIOD;
            if (dut->o_clk) process_output_clock();
        }

        if (sim_time == next_avl_clk) {
            dut->avl_clk = !dut->avl_clk;
            dut->pal1_clk = dut->avl_clk;
            dut->pal2_clk = dut->avl_clk;
            dut->poly_clk = dut->avl_clk;
            next_avl_clk = sim_time + CLK_AVL_HALF_PERIOD;
            if (dut->avl_clk) process_avalon_clock();
        }

        dut->eval();

        if (trace) trace->dump(sim_time);
    }

    void process_input_clock() {
        if (!dut->reset_na) {
            i_hcnt = i_vcnt = 0;
            dut->i_hs = dut->i_vs = 1;
            dut->i_de = 0;
            dut->i_r = dut->i_g = dut->i_b = 0;
            return;
        }

        if (!dut->i_ce) return;

        // Horizontal counter
        if (i_hcnt >= input_timing.htotal - 1) {
            i_hcnt = 0;
            if (i_vcnt >= input_timing.vtotal - 1) {
                i_vcnt = 0;
                frame_count++;
            } else {
                i_vcnt++;
            }
        } else {
            i_hcnt++;
        }

        // Sync signals
        dut->i_hs = !(i_hcnt >= input_timing.hsstart && i_hcnt < input_timing.hsend);
        dut->i_vs = !(i_vcnt >= input_timing.vsstart && i_vcnt < input_timing.vsend);

        // Display enable and pixel data
        if (i_hcnt < input_timing.hres && i_vcnt < input_timing.vres) {
            Pixel p = generate_pattern(pattern, i_hcnt, i_vcnt,
                                       input_timing.hres, input_timing.vres, frame_count);
            dut->i_de = 1;
            dut->i_r = p.r;
            dut->i_g = p.g;
            dut->i_b = p.b;
        } else {
            dut->i_de = 0;
            dut->i_r = dut->i_g = dut->i_b = 0;
        }
    }

    void process_output_clock() {
        if (!dut->reset_na) {
            o_hcnt = o_vcnt = 0;
            return;
        }

        if (!dut->o_ce) return;

        // Capture output pixels
        if (dut->o_de) {
            if (o_hcnt < output_timing.hres && o_vcnt < output_timing.vres) {
                output_frame->set_pixel(o_hcnt, o_vcnt, dut->o_r, dut->o_g, dut->o_b);
            }
            o_hcnt++;
        }

        // Detect new line/frame
        if (!dut->o_vs) {
            if (o_vcnt > 0) output_frame_count++;
            o_vcnt = 0;
            o_hcnt = 0;
        } else if (!dut->o_hs && o_hcnt > 0) {
            o_vcnt++;
            o_hcnt = 0;
        }
    }

    // Extract byte from VlWide<4> (128-bit)
    uint8_t get_wide_byte(const VlWide<4>& w, int byte_idx) {
        int word = byte_idx / 4;
        int shift = (byte_idx % 4) * 8;
        return (w[word] >> shift) & 0xFF;
    }

    // Set byte in VlWide<4>
    void set_wide_byte(VlWide<4>& w, int byte_idx, uint8_t val) {
        int word = byte_idx / 4;
        int shift = (byte_idx % 4) * 8;
        w[word] = (w[word] & ~(0xFFu << shift)) | ((uint32_t)val << shift);
    }

    void process_avalon_clock() {
        if (!dut->reset_na) {
            dut->avl_waitrequest = 0;
            clear_wide(dut->avl_readdata);
            dut->avl_readdatavalid = 0;
            mem_read_pending = 0;
            mem_burst_counter = 0;
            return;
        }

        // Handle writes
        if (dut->avl_write && !dut->avl_waitrequest) {
            for (int i = 0; i < 16; i++) { // N_DW/8 = 128/8 = 16
                if (dut->avl_byteenable & (1 << i)) {
                    memory[dut->avl_address + i] = get_wide_byte(dut->avl_writedata, i);
                }
            }
        }

        // Handle reads with latency
        dut->avl_readdatavalid = 0;

        if (mem_read_pending > 0) {
            mem_read_pending--;
            if (mem_read_pending == 0) {
                // Return read data
                clear_wide(dut->avl_readdata);
                for (int i = 0; i < 16; i++) {
                    auto it = memory.find(mem_read_addr + i);
                    uint8_t byte = (it != memory.end()) ? it->second : 0;
                    set_wide_byte(dut->avl_readdata, i, byte);
                }
                dut->avl_readdatavalid = 1;
                mem_read_addr += 16;

                if (mem_burst_counter > 1) {
                    mem_burst_counter--;
                    mem_read_pending = 4; // Read latency
                }
            }
        }

        // Start new read
        if (dut->avl_read && !dut->avl_waitrequest && mem_burst_counter == 0) {
            mem_read_addr = dut->avl_address;
            mem_burst_counter = dut->avl_burstcount;
            mem_read_pending = 4; // Read latency
        }
    }

    void configure(const VideoTiming& in, const VideoTiming& out, uint8_t mode_val, PatternType pat) {
        input_timing = in;
        output_timing = out;
        pattern = pat;

        delete output_frame;
        output_frame = new FrameBuffer(out.hres, out.vres);

        dut->mode = mode_val;
        dut->htotal = out.htotal;
        dut->hsstart = out.hsstart;
        dut->hsend = out.hsend;
        dut->hdisp = out.hres;
        dut->hmin = out.hmin;
        dut->hmax = out.hmax;
        dut->vtotal = out.vtotal;
        dut->vsstart = out.vsstart;
        dut->vsend = out.vsend;
        dut->vdisp = out.vres;
        dut->vmin = out.vmin;
        dut->vmax = out.vmax;
    }

    void run_frames(int num_frames) {
        int start_frame = output_frame_count;
        while (output_frame_count < start_frame + num_frames && sim_time < max_sim_time) {
            tick();
        }
    }

    bool run_test(const char* name, const VideoTiming& in, const VideoTiming& out,
                  uint8_t mode_val, PatternType pat, int num_frames) {
        printf("[%llu] Test: %s\n", sim_time, name);

        configure(in, out, mode_val, pat);
        run_frames(num_frames);

        char filename[256];
        snprintf(filename, sizeof(filename), "test/golden/%s_output.ppm", name);
        output_frame->save_ppm(filename);

        printf("[%llu] Test %s completed, %d frames\n", sim_time, name, output_frame_count);
        return true;
    }
};

// Comparison test: load golden reference and compare
bool compare_frames(const char* test_name, const char* golden_dir, const char* output_dir) {
    char golden_path[256], output_path[256];
    snprintf(golden_path, sizeof(golden_path), "%s/%s_output.ppm", golden_dir, test_name);
    snprintf(output_path, sizeof(output_path), "%s/%s_output.ppm", output_dir, test_name);

    // Simple PPM comparison would go here
    printf("Comparing %s vs %s\n", golden_path, output_path);
    return true;
}

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    printf("=== ASCAL Verilator Test ===\n");

    AscalTest test;
    test.init();

    // Enable tracing if requested
    bool trace_enabled = false;
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--trace") == 0) {
            test.enable_tracing("test/ascal.vcd");
            trace_enabled = true;
        }
    }

    test.reset();

    // Run test suite
    test.run_test("nearest_320_640", TIMING_320x240, TIMING_640x480,
                  0b00000, PATTERN_CHECKERBOARD, 5);

    test.run_test("bilinear_320_640", TIMING_320x240, TIMING_640x480,
                  0b00001, PATTERN_GRADIENT_H, 5);

    test.run_test("sharp_bilinear_320_640", TIMING_320x240, TIMING_640x480,
                  0b00010, PATTERN_COLOR_BARS, 5);

    test.run_test("bicubic_320_640", TIMING_320x240, TIMING_640x480,
                  0b00011, PATTERN_COLOR_BARS, 5);

    test.run_test("bilinear_320_720", TIMING_320x240, TIMING_1280x720,
                  0b00001, PATTERN_COLOR_BARS, 3);

    printf("=== All Tests Completed ===\n");
    printf("Total simulation time: %llu ns\n", sim_time);

    return 0;
}
