// video_test.cpp - Extended video testing for ASCAL
//
// Features:
// - Video file I/O via ffmpeg (input/output)
// - Polyphase filter sweep testing
// - Extended stability tests (1000+ frames)
// - Corner case tests (mid-frame resolution change, hot-swap)
// - Coverage-focused tests for uncovered code paths

#include <verilated.h>
#include <verilated_vcd_c.h>
#include "Vascal.h"
#include "video_io.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <map>

class VideoTest {
public:
    Vascal* dut;
    VerilatedVcdC* trace;
    VideoReader video_in;
    VideoWriter video_out;
    FrameBuffer output_frame;
    VideoTestConfig config;

    // Clock state
    bool clk;

    // Timing
    int cycle_count;
    int frame_count;
    int i_hcnt, i_vcnt;
    int o_hcnt, o_vcnt;

    // Memory model
    std::map<uint32_t, uint64_t> memory;
    int mem_burst_counter;
    uint32_t mem_read_addr;
    int mem_read_pending;

    // Statistics
    uint64_t total_pixels_out;
    int stability_errors;

    VideoTest() : dut(nullptr), trace(nullptr), clk(false), cycle_count(0), frame_count(0),
                  i_hcnt(0), i_vcnt(0), o_hcnt(0), o_vcnt(0),
                  mem_burst_counter(0), mem_read_addr(0), mem_read_pending(0),
                  total_pixels_out(0), stability_errors(0) {
        config = VideoTestConfig::defaults();
    }

    ~VideoTest() {
        if (trace) { trace->close(); delete trace; }
        if (dut) delete dut;
    }

    bool init(const VideoTestArgs& args) {
        config = args.to_config();

        dut = new Vascal;

        if (args.trace) {
            Verilated::traceEverOn(true);
            trace = new VerilatedVcdC;
            dut->trace(trace, 99);
            trace->open("video_test.vcd");
        }

        // Open video input if specified
        if (config.input_file) {
            if (!video_in.open(config.input_file, config.input_width, config.input_height)) {
                fprintf(stderr, "Failed to open input video: %s\n", config.input_file);
                return false;
            }
            printf("Input: %s (%dx%d)\n", config.input_file, video_in.width(), video_in.height());
        }

        // Open video output if specified
        if (config.output_file) {
            if (!video_out.open(config.output_file, config.output_width, config.output_height,
                               config.output_fps, "libx265", 23)) {
                fprintf(stderr, "Failed to open output video: %s\n", config.output_file);
                return false;
            }
            printf("Output: %s (%dx%d @ %d fps)\n", config.output_file,
                   config.output_width, config.output_height, config.output_fps);
        }

        output_frame.resize(config.output_width, config.output_height);

        return true;
    }

    void setup_timing() {
        // Input timing (e.g., 320x240 with blanking)
        int i_htotal = config.input_width + 80;
        int i_vtotal = config.input_height + 22;

        // Output timing (e.g., 640x480 with blanking)
        int o_htotal = config.output_width + 160;
        int o_vtotal = config.output_height + 45;

        dut->htotal = o_htotal;
        dut->vtotal = o_vtotal;
        dut->hsstart = config.output_width + 16;
        dut->hsend = config.output_width + 112;
        dut->vsstart = config.output_height + 10;
        dut->vsend = config.output_height + 12;
        dut->hdisp = config.output_width;
        dut->vdisp = config.output_height;
        dut->hmin = 0;
        dut->hmax = config.output_width - 1;
        dut->vmin = 0;
        dut->vmax = config.output_height - 1;

        dut->mode = config.interpolation_mode;
        dut->format = config.pixel_format;
        dut->run = 1;
        dut->freeze = 0;
        dut->o_border = 0;
    }

    void load_polyphase_filter(const PolyphaseCoefficients& coeffs) {
        printf("Loading polyphase filter: %s\n", coeffs.name);
        for (int i = 0; i < 16; i++) {
            dut->poly_a = i;
            dut->poly_dw = coeffs.coeffs[i];
            dut->poly_wr = 1;
            tick();
            dut->poly_wr = 0;
            tick();
        }
    }

    void reset() {
        dut->reset_na = 0;
        dut->run = 0;
        for (int i = 0; i < 100; i++) tick();
        dut->reset_na = 1;
        for (int i = 0; i < 40; i++) tick();
        dut->run = 1;
    }

    void tick() {
        clk = !clk;

        // All clocks run together for simplicity
        dut->i_clk = clk;
        dut->o_clk = clk;
        dut->avl_clk = clk;
        dut->pal1_clk = clk;
        dut->pal2_clk = clk;
        dut->poly_clk = clk;

        dut->eval();
        if (trace) trace->dump(cycle_count * 10 + (clk ? 5 : 0));

        // Process on rising edge only
        if (clk && dut->reset_na) {
            generate_input();
            handle_memory();
            capture_output();
            cycle_count++;
        }
    }

    void generate_input() {
        int i_htotal = config.input_width + 80;
        int i_vtotal = config.input_height + 22;

        // Generate sync signals
        dut->i_hs = (i_hcnt >= config.input_width + 8 && i_hcnt < config.input_width + 56);
        dut->i_vs = (i_vcnt >= config.input_height + 5 && i_vcnt < config.input_height + 7);
        dut->i_de = (i_hcnt < config.input_width && i_vcnt < config.input_height);
        dut->i_ce = 1;
        dut->i_fl = 0;

        // Generate pixel data
        if (dut->i_de) {
            uint8_t r, g, b;

            if (video_in.is_open()) {
                // Read from video file
                if (!video_in.read_pixel(r, g, b)) {
                    r = g = b = 0;  // EOF - output black
                }
            } else {
                // Generate test pattern (gradient)
                r = (i_hcnt * 255) / config.input_width;
                g = (i_vcnt * 255) / config.input_height;
                b = ((i_hcnt + i_vcnt) * 255) / (config.input_width + config.input_height);
            }

            dut->i_r = r;
            dut->i_g = g;
            dut->i_b = b;
        } else {
            dut->i_r = dut->i_g = dut->i_b = 0;
        }

        // Advance counters
        i_hcnt++;
        if (i_hcnt >= i_htotal) {
            i_hcnt = 0;
            i_vcnt++;
            if (i_vcnt >= i_vtotal) {
                i_vcnt = 0;
            }
        }
    }

    void handle_memory() {
        // Simple memory model
        dut->avl_waitrequest = 0;
        dut->avl_readdatavalid = 0;

        // Memory stress
        if (config.mem_stress_enabled && (rand() % 100) < config.mem_stress_probability) {
            dut->avl_waitrequest = 1;
            return;
        }

        // Handle writes
        if (dut->avl_write && !dut->avl_waitrequest) {
            uint32_t addr = dut->avl_address % 65536;
            // Store data (simplified - just store first word)
            memory[addr] = dut->avl_writedata[0];
        }

        // Handle read data return
        if (mem_read_pending > 0) {
            mem_read_pending--;
            if (mem_read_pending == 0 && mem_burst_counter > 0) {
                dut->avl_readdatavalid = 1;
                uint32_t addr = mem_read_addr;
                if (memory.count(addr)) {
                    dut->avl_readdata[0] = memory[addr];
                } else {
                    dut->avl_readdata[0] = 0;
                }
                mem_read_addr = (mem_read_addr + 16) % 65536;
                mem_burst_counter--;
                if (mem_burst_counter > 0) {
                    mem_read_pending = 1;
                }
            }
        }

        // Start new read
        if (dut->avl_read && !dut->avl_waitrequest && mem_burst_counter == 0) {
            mem_read_addr = dut->avl_address % 65536;
            mem_burst_counter = dut->avl_burstcount;
            mem_read_pending = config.ddr_cas_latency;
        }
    }

    void capture_output() {
        if (dut->o_de) {
            // Capture pixel to frame buffer
            if (o_hcnt < config.output_width && o_vcnt < config.output_height) {
                output_frame.set_pixel(o_hcnt, o_vcnt, dut->o_r, dut->o_g, dut->o_b);
            }

            o_hcnt++;
            total_pixels_out++;

            if (o_hcnt >= config.output_width) {
                o_hcnt = 0;
                o_vcnt++;

                if (o_vcnt >= config.output_height) {
                    // Frame complete
                    o_vcnt = 0;
                    frame_count++;

                    // Write frame to video output
                    if (video_out.is_open()) {
                        video_out.write_frame(output_frame.data());
                    }

                    if (frame_count % 100 == 0) {
                        printf("  Frame %d...\n", frame_count);
                    }
                }
            }
        }
    }

    void run_stability_test(int num_frames) {
        printf("\n=== Stability Test: %d frames ===\n", num_frames);

        reset();
        setup_timing();

        int target_frames = num_frames;
        int start_cycles = cycle_count;

        while (frame_count < target_frames) {
            tick();

            // Check for errors (e.g., stuck state)
            if (cycle_count - start_cycles > num_frames * 1000000) {
                printf("ERROR: Timeout - appears stuck\n");
                stability_errors++;
                break;
            }
        }

        double elapsed_cycles = cycle_count - start_cycles;
        printf("  Completed: %d frames in %.0f cycles (%.1f cycles/frame)\n",
               frame_count, elapsed_cycles, elapsed_cycles / frame_count);
    }

    void run_mode_cycling_test(int num_frames, int cycle_interval) {
        printf("\n=== Mode Cycling Test: %d frames, cycle every %d ===\n",
               num_frames, cycle_interval);

        reset();
        setup_timing();

        int last_mode_change = 0;
        int current_mode = 0;

        while (frame_count < num_frames) {
            tick();

            // Cycle mode every N frames
            if (frame_count - last_mode_change >= cycle_interval) {
                current_mode = (current_mode + 1) % 5;
                dut->mode = current_mode;
                last_mode_change = frame_count;
                printf("  Frame %d: Switched to mode %d\n", frame_count, current_mode);
            }
        }

        printf("  Completed: %d frames with mode cycling\n", frame_count);
    }

    void run_resolution_change_test() {
        printf("\n=== Mid-Frame Resolution Change Test ===\n");

        const int resolutions[][2] = {
            {320, 240}, {256, 224}, {384, 288}, {512, 384}, {640, 480}
        };
        int num_res = sizeof(resolutions) / sizeof(resolutions[0]);

        reset();
        setup_timing();

        for (int r = 0; r < num_res; r++) {
            int new_w = resolutions[r][0];
            int new_h = resolutions[r][1];

            printf("  Changing to %dx%d...\n", new_w, new_h);

            config.input_width = new_w;
            config.input_height = new_h;

            // Run for a few frames at each resolution
            int start_frame = frame_count;
            while (frame_count < start_frame + 3) {
                tick();
            }
        }

        printf("  Completed resolution change test\n");
    }

    void run_polyphase_sweep() {
        printf("\n=== Polyphase Filter Sweep Test ===\n");

        PolyphaseCoefficients filters[] = {
            PolyphaseCoefficients::flat(),
            PolyphaseCoefficients::lanczos2(),
            PolyphaseCoefficients::lanczos3(),
            PolyphaseCoefficients::gaussian(),
            PolyphaseCoefficients::sharp(),
            PolyphaseCoefficients::bilinear(),
            PolyphaseCoefficients::box(),
            PolyphaseCoefficients::cubic(),
        };
        int num_filters = sizeof(filters) / sizeof(filters[0]);

        dut->mode = 4;  // Polyphase mode

        for (int f = 0; f < num_filters; f++) {
            printf("  Testing filter: %s\n", filters[f].name);

            reset();
            setup_timing();
            load_polyphase_filter(filters[f]);

            // Run for 10 frames per filter
            int start_frame = frame_count;
            while (frame_count < start_frame + 10) {
                tick();
            }
        }

        // Also test 10 random filters
        printf("  Testing random filters...\n");
        for (int i = 0; i < 10; i++) {
            PolyphaseCoefficients random = PolyphaseCoefficients::random(time(nullptr) + i);

            reset();
            setup_timing();
            load_polyphase_filter(random);

            int start_frame = frame_count;
            while (frame_count < start_frame + 5) {
                tick();
            }
        }

        printf("  Completed filter sweep: %d filters tested\n", num_filters + 10);
    }

    void run_coverage_tests() {
        printf("\n=== Coverage Enhancement Tests ===\n");

        // Test freeze signal
        printf("  Testing freeze signal...\n");
        reset();
        setup_timing();
        for (int i = 0; i < 1000; i++) tick();
        dut->freeze = 1;
        for (int i = 0; i < 500; i++) tick();
        dut->freeze = 0;
        for (int i = 0; i < 1000; i++) tick();

        // Test all pixel formats
        printf("  Testing pixel formats...\n");
        for (int fmt = 0; fmt < 3; fmt++) {
            reset();
            dut->format = fmt;
            setup_timing();
            for (int i = 0; i < 2000; i++) tick();
        }

        // Note: Buffer mode is controlled by framebuffer configuration, not a simple input

        // Test interlaced modes
        printf("  Testing interlaced input...\n");
        reset();
        setup_timing();
        for (int i = 0; i < 5000; i++) {
            dut->i_fl = (i / 1000) & 1;  // Toggle field
            tick();
        }

        printf("  Coverage tests completed\n");
    }

    void run_video_processing() {
        printf("\n=== Video Processing ===\n");
        printf("Mode: %d, Format: %d\n", config.interpolation_mode, config.pixel_format);

        reset();
        setup_timing();

        if (config.interpolation_mode == 4) {
            load_polyphase_filter(config.poly_filter);
        }

        int target_frames = config.num_frames;
        if (target_frames == 0 && video_in.is_open()) {
            target_frames = 1000000;  // Process all frames
        }

        printf("Processing %d frames...\n", target_frames);

        while (frame_count < target_frames) {
            tick();

            // Check for input EOF
            if (video_in.is_open() && video_in.eof()) {
                printf("  Input video ended at frame %d\n", frame_count);
                break;
            }
        }

        printf("Processed %d frames, %llu output pixels\n", frame_count, total_pixels_out);
    }

    void print_summary() {
        printf("\n=== Test Summary ===\n");
        printf("Total cycles: %d\n", cycle_count);
        printf("Total frames: %d\n", frame_count);
        printf("Total output pixels: %llu\n", total_pixels_out);
        if (stability_errors > 0) {
            printf("Stability errors: %d\n", stability_errors);
        }
        if (video_out.is_open()) {
            printf("Output video frames: %d\n", video_out.frame_count());
        }
    }
};

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    VideoTestArgs args;
    args.parse(argc, argv);

    if (args.help) {
        args.print_help(argv[0]);
        return 0;
    }

    VideoTest test;
    if (!test.init(args)) {
        return 1;
    }

    // Run appropriate tests based on arguments
    if (args.input_file || args.output_file) {
        // Video file processing mode
        test.run_video_processing();
    } else if (args.mode_cycling) {
        // Mode cycling stability test
        test.run_mode_cycling_test(args.num_frames, 10);
    } else if (args.resolution_change) {
        // Resolution change test
        test.run_resolution_change_test();
    } else {
        // Default: run comprehensive test suite
        printf("ASCAL Extended Video Test Suite\n");
        printf("================================\n");

        // 1. Stability test (1000 frames)
        test.run_stability_test(1000);

        // 2. Mode cycling test
        test.run_mode_cycling_test(500, 50);

        // 3. Resolution change test
        test.run_resolution_change_test();

        // 4. Polyphase filter sweep
        test.run_polyphase_sweep();

        // 5. Coverage enhancement tests
        test.run_coverage_tests();
    }

    test.print_summary();

    return test.stability_errors > 0 ? 1 : 0;
}
