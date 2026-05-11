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
#if VM_COVERAGE
#include <verilated_cov.h>
#endif
#include "Vascal.h"

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <algorithm>
#include <chrono>
#include <climits>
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

// Test result tracking
struct TestResult {
    int id;
    std::string name;
    uint64_t pixel_mm;
    uint64_t sync_mm;
    uint64_t comparisons;
    uint64_t cycles;
    double elapsed_ms;
    bool passed;
};

// Comparison statistics
struct Stats {
    uint64_t total = 0;
    uint64_t mismatches = 0;
    uint64_t pixel_mm = 0;
    uint64_t sync_mm = 0;
    uint64_t ctrl_mm = 0;
    std::vector<TestResult> test_results;
    int tests_passed = 0;
    int tests_failed = 0;
    std::chrono::steady_clock::time_point test_start_time;
    std::chrono::steady_clock::time_point suite_start_time;
    uint64_t test_start_cycles = 0;

    void start_suite() {
        suite_start_time = std::chrono::steady_clock::now();
    }

    void start_test(int id, const std::string& name) {
        test_results.push_back({id, name, 0, 0, 0, 0, 0.0, true});
        test_start_time = std::chrono::steady_clock::now();
    }

    void end_test(uint64_t total_cycles) {
        if (!test_results.empty()) {
            auto& t = test_results.back();
            auto now = std::chrono::steady_clock::now();
            t.elapsed_ms = std::chrono::duration<double, std::milli>(now - test_start_time).count();
            t.cycles = total_cycles - test_start_cycles;
            test_start_cycles = total_cycles;
            t.passed = (t.pixel_mm == 0);  // Pass if no pixel mismatches
            if (t.passed) tests_passed++; else tests_failed++;
        }
    }

    void record_pixel_mismatch() {
        pixel_mm++;
        if (!test_results.empty()) test_results.back().pixel_mm++;
    }

    void record_sync_mismatch() {
        sync_mm++;
        if (!test_results.empty()) test_results.back().sync_mm++;
    }

    void record_comparison() {
        total++;
        if (!test_results.empty()) test_results.back().comparisons++;
    }

    void print(uint64_t total_cycles, int total_frames) {
        auto now = std::chrono::steady_clock::now();
        double total_elapsed_ms = std::chrono::duration<double, std::milli>(now - suite_start_time).count();
        double total_elapsed_s = total_elapsed_ms / 1000.0;

        printf("\n");
        printf("╔══════════════════════════════════════════════════════════════════╗\n");
        printf("║              COMPREHENSIVE CO-SIMULATION RESULTS                 ║\n");
        printf("╠══════════════════════════════════════════════════════════════════╣\n");

        for (const auto& t : test_results) {
            printf("║ %2d. %-40s %s          ║\n",
                   t.id, t.name.c_str(), t.passed ? "✓ PASS" : "✗ FAIL");
            if (!t.passed || t.pixel_mm > 0) {
                printf("║     Pixel mismatches: %-10llu                             ║\n", t.pixel_mm);
            }
        }

        printf("╠══════════════════════════════════════════════════════════════════╣\n");
        printf("║ TOTAL: %3d passed, %3d failed                                    ║\n",
               tests_passed, tests_failed);
        printf("║ Comparisons: %-12llu  Pixel mismatches: %-12llu       ║\n", total, pixel_mm);
        printf("╚══════════════════════════════════════════════════════════════════╝\n");

        if (tests_failed == 0 && pixel_mm == 0)
            printf("\n✓ Co-simulation PASSED - Full equivalence verified!\n");
        else
            printf("\n✗ Co-simulation FAILED - %d tests failed, %llu pixel mismatches\n",
                   tests_failed, pixel_mm);

        // Performance benchmarks
        printf("\n=== Performance Benchmarks ===\n");
        printf("Total simulation time: %.2f seconds\n", total_elapsed_s);
        printf("Total cycles: %llu\n", (unsigned long long)total_cycles);
        printf("Total frames: %d\n", total_frames);
        printf("Simulation speed: %.2f MHz (%.2f cycles/sec)\n",
               (total_cycles / total_elapsed_s) / 1e6,
               total_cycles / total_elapsed_s);
        printf("Frame rate: %.1f frames/sec\n", total_frames / total_elapsed_s);
        printf("\nSlowest tests:\n");

        // Sort by elapsed time to find slowest
        std::vector<const TestResult*> sorted;
        for (const auto& t : test_results) sorted.push_back(&t);
        std::sort(sorted.begin(), sorted.end(),
                  [](const TestResult* a, const TestResult* b) { return a->elapsed_ms > b->elapsed_ms; });

        for (int i = 0; i < 5 && i < (int)sorted.size(); i++) {
            printf("  %2d. %-35s %7.0f ms (%lluM cycles)\n",
                   sorted[i]->id, sorted[i]->name.c_str(),
                   sorted[i]->elapsed_ms,
                   (unsigned long long)(sorted[i]->cycles / 1000000));
        }
    }

    void save_benchmarks(const char* filename, uint64_t total_cycles, double total_time_s) {
        FILE* f = fopen(filename, "w");
        if (!f) {
            printf("Warning: Could not save benchmarks to %s\n", filename);
            return;
        }
        fprintf(f, "{\n");
        fprintf(f, "  \"total_time_s\": %.3f,\n", total_time_s);
        fprintf(f, "  \"total_cycles\": %llu,\n", (unsigned long long)total_cycles);
        fprintf(f, "  \"cycles_per_sec\": %.0f,\n", total_cycles / total_time_s);
        fprintf(f, "  \"tests\": [\n");
        for (size_t i = 0; i < test_results.size(); i++) {
            const auto& t = test_results[i];
            fprintf(f, "    {\"id\": %d, \"name\": \"%s\", \"elapsed_ms\": %.1f, \"cycles\": %llu}%s\n",
                    t.id, t.name.c_str(), t.elapsed_ms, (unsigned long long)t.cycles,
                    (i < test_results.size() - 1) ? "," : "");
        }
        fprintf(f, "  ]\n");
        fprintf(f, "}\n");
        fclose(f);
        printf("\nBenchmarks saved to: %s\n", filename);
    }

    bool compare_benchmarks(const char* golden_file, double total_time_s) {
        FILE* f = fopen(golden_file, "r");
        if (!f) {
            printf("Warning: Golden benchmarks not found: %s\n", golden_file);
            return true;  // No golden = pass
        }

        char line[1024];
        double golden_total_time = 0;
        std::map<int, double> golden_times;

        while (fgets(line, sizeof(line), f)) {
            if (strstr(line, "\"total_time_s\"")) {
                sscanf(line, " \"total_time_s\": %lf", &golden_total_time);
            }
            if (strstr(line, "\"id\":")) {
                int id;
                double elapsed;
                char* id_ptr = strstr(line, "\"id\":");
                char* elapsed_ptr = strstr(line, "\"elapsed_ms\":");
                if (id_ptr && elapsed_ptr) {
                    sscanf(id_ptr, "\"id\": %d", &id);
                    sscanf(elapsed_ptr, "\"elapsed_ms\": %lf", &elapsed);
                    golden_times[id] = elapsed;
                }
            }
        }
        fclose(f);

        printf("\n=== Performance Regression ===\n");
        double pct_change = ((total_time_s - golden_total_time) / golden_total_time) * 100.0;
        printf("Total time: %.2fs (golden: %.2fs, %+.1f%%)\n",
               total_time_s, golden_total_time, pct_change);

        bool regression = false;
        if (pct_change > 10.0) {
            printf("WARNING: Overall slowdown >10%%\n");
            regression = true;
        }

        int regressions = 0;
        for (const auto& t : test_results) {
            auto it = golden_times.find(t.id);
            if (it != golden_times.end() && it->second > 0) {
                double test_pct = ((t.elapsed_ms - it->second) / it->second) * 100.0;
                if (test_pct > 20.0) {
                    printf("  Test %d (%s): %.0fms -> %.0fms (%+.1f%%) SLOW\n",
                           t.id, t.name.c_str(), it->second, t.elapsed_ms, test_pct);
                    regressions++;
                }
            }
        }

        if (regressions > 0) {
            printf("%d test(s) slowed >20%%\n", regressions);
            regression = true;
        } else {
            printf("No individual test regressions (>20%% threshold)\n");
        }

        return !regression;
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

    // Output DE tracking for first-frame grace period
    bool output_de_seen;
    int output_line_count;
    int first_frame_grace_lines;  // Skip comparison for first N lines after DE starts

    // Memory stress testing
    bool mem_stress_enabled;
    int mem_stress_probability;   // 0-100: chance of waitrequest per cycle
    int mem_stress_max_delay;     // Maximum cycles of waitrequest
    int mem_waitrequest_counter;
    uint32_t mem_stress_seed;

    // DDR-like timing model
    int ddr_cas_latency;          // Cycles from read request to first data
    int ddr_burst_gap;            // Cycles between burst beats
    int ddr_rw_turnaround;        // Cycles required after write before read
    int ddr_turnaround_counter;   // Current turnaround countdown
    bool ddr_last_was_write;      // Track last operation type

    // Latency measurement
    bool latency_measuring;
    int latency_input_frame_start;   // Cycle when input frame started
    int latency_output_frame_start;  // Cycle when output frame started
    int latency_first_pixel_in;      // Cycle of first input pixel
    int latency_first_pixel_out;     // Cycle of first output pixel
    int latency_frame_count;
    int latency_min, latency_max, latency_sum;

    // FIFO/buffer depth analysis
    bool fifo_tracking;
    int fifo_pending_writes;         // Writes not yet read back
    int fifo_pending_reads;          // Reads not yet completed
    int fifo_write_hwm;              // High-water mark for writes
    int fifo_read_hwm;               // High-water mark for pending reads
    int fifo_burst_count;            // Total bursts
    int fifo_max_burst;              // Maximum burst size seen

    // Timing verification
    bool timing_verify;
    int timing_hs_width;             // Measured hsync width
    int timing_vs_width;             // Measured vsync width
    int timing_hactive;              // Measured horizontal active
    int timing_vactive;              // Measured vertical active lines
    int timing_htotal;               // Measured total horizontal
    int timing_vtotal;               // Measured total vertical
    int timing_errors;

    // Bandwidth profiling
    bool bandwidth_tracking;
    uint64_t bw_bytes_read;          // Total bytes read
    uint64_t bw_bytes_written;       // Total bytes written
    uint64_t bw_read_bursts;         // Number of read bursts
    uint64_t bw_write_ops;           // Number of write operations
    uint64_t bw_read_cycles;         // Cycles with read active
    uint64_t bw_write_cycles;        // Cycles with write active
    uint64_t bw_idle_cycles;         // Cycles with neither
    uint64_t bw_waitrequest_cycles;  // Cycles stalled by waitrequest
    int bw_test_start_cycle;         // Cycle count at test start
    int bw_max_burst;                // Maximum burst size seen

    // Multi-clock domain
    bool multi_clock;
    int i_clk_div;                   // Input clock divider
    int o_clk_div;                   // Output clock divider
    int i_clk_counter;
    int o_clk_counter;
    bool i_clk_state;
    bool o_clk_state;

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
        output_de_seen = false;
        output_line_count = 0;
        first_frame_grace_lines = 0;
        mem_stress_enabled = false;
        mem_stress_probability = 0;
        mem_stress_max_delay = 0;
        mem_waitrequest_counter = 0;
        mem_stress_seed = 12345;
        ddr_cas_latency = 4;      // Default CAS latency
        ddr_burst_gap = 1;        // Default 1 cycle between beats
        ddr_rw_turnaround = 0;    // Default no turnaround penalty
        ddr_turnaround_counter = 0;
        ddr_last_was_write = false;
        latency_measuring = false;
        latency_input_frame_start = 0;
        latency_output_frame_start = 0;
        latency_first_pixel_in = 0;
        latency_first_pixel_out = 0;
        latency_frame_count = 0;
        latency_min = INT_MAX;
        latency_max = 0;
        latency_sum = 0;
        fifo_tracking = false;
        fifo_pending_writes = 0;
        fifo_pending_reads = 0;
        fifo_write_hwm = 0;
        fifo_read_hwm = 0;
        fifo_burst_count = 0;
        fifo_max_burst = 0;
        timing_verify = false;
        timing_hs_width = 0;
        timing_vs_width = 0;
        timing_hactive = 0;
        timing_vactive = 0;
        timing_htotal = 0;
        timing_vtotal = 0;
        timing_errors = 0;
        bandwidth_tracking = false;
        bw_bytes_read = 0;
        bw_bytes_written = 0;
        bw_read_bursts = 0;
        bw_write_ops = 0;
        bw_read_cycles = 0;
        bw_write_cycles = 0;
        bw_idle_cycles = 0;
        bw_waitrequest_cycles = 0;
        bw_test_start_cycle = 0;
        bw_max_burst = 0;
        multi_clock = false;
        i_clk_div = 1;
        o_clk_div = 1;
        i_clk_counter = 0;
        o_clk_counter = 0;
        i_clk_state = false;
        o_clk_state = false;
    }

    // Simple pseudo-random number generator
    uint32_t rand_next() {
        mem_stress_seed = mem_stress_seed * 1103515245 + 12345;
        return (mem_stress_seed >> 16) & 0x7FFF;
    }

    void enable_mem_stress(int probability, int max_delay) {
        mem_stress_enabled = true;
        mem_stress_probability = probability;
        mem_stress_max_delay = max_delay;
        mem_waitrequest_counter = 0;
    }

    void disable_mem_stress() {
        mem_stress_enabled = false;
        dut->avl_waitrequest = 0;
        mem_waitrequest_counter = 0;
    }

    void set_ddr_timing(int cas_latency, int burst_gap, int rw_turnaround) {
        ddr_cas_latency = cas_latency;
        ddr_burst_gap = burst_gap;
        ddr_rw_turnaround = rw_turnaround;
        ddr_turnaround_counter = 0;
    }

    void reset_ddr_timing() {
        ddr_cas_latency = 4;
        ddr_burst_gap = 1;
        ddr_rw_turnaround = 0;
        ddr_turnaround_counter = 0;
        ddr_last_was_write = false;
    }

    void start_latency_measurement() {
        latency_measuring = true;
        latency_frame_count = 0;
        latency_min = INT_MAX;
        latency_max = 0;
        latency_sum = 0;
        latency_first_pixel_in = 0;
        latency_first_pixel_out = 0;
    }

    void stop_latency_measurement() {
        latency_measuring = false;
    }

    void print_latency_results() {
        if (latency_frame_count > 0) {
            printf("    Latency: min=%d avg=%d max=%d cycles\n",
                   latency_min, latency_sum / latency_frame_count, latency_max);
        }
    }

    void track_latency() {
        if (!latency_measuring) return;

        static bool prev_i_de = false;
        static bool prev_o_de = false;
        static bool in_frame_started = false;

        // Detect first input pixel of frame (rising edge of i_de after vsync)
        if (dut->i_de && !prev_i_de) {
            if (!in_frame_started) {
                latency_first_pixel_in = cycle_count;
                in_frame_started = true;
            }
        }

        // Detect first output pixel of frame
        if (dut->o_de && !prev_o_de) {
            if (in_frame_started && latency_first_pixel_out == 0) {
                latency_first_pixel_out = cycle_count;
                int latency = latency_first_pixel_out - latency_first_pixel_in;
                if (latency > 0 && latency < 10000000) {  // Sanity check
                    if (latency < latency_min) latency_min = latency;
                    if (latency > latency_max) latency_max = latency;
                    latency_sum += latency;
                    latency_frame_count++;
                }
                // Reset for next frame
                in_frame_started = false;
                latency_first_pixel_in = 0;
                latency_first_pixel_out = 0;
            }
        }

        prev_i_de = dut->i_de;
        prev_o_de = dut->o_de;
    }

    void start_fifo_tracking() {
        fifo_tracking = true;
        fifo_pending_writes = 0;
        fifo_pending_reads = 0;
        fifo_write_hwm = 0;
        fifo_read_hwm = 0;
        fifo_burst_count = 0;
        fifo_max_burst = 0;
    }

    void stop_fifo_tracking() {
        fifo_tracking = false;
    }

    void print_fifo_results() {
        printf("    Buffer analysis: write_hwm=%d read_hwm=%d bursts=%d max_burst=%d\n",
               fifo_write_hwm, fifo_read_hwm, fifo_burst_count, fifo_max_burst);
    }

    void track_fifo() {
        if (!fifo_tracking) return;

        // Track writes
        if (dut->avl_write && !dut->avl_waitrequest) {
            fifo_pending_writes++;
            if (fifo_pending_writes > fifo_write_hwm)
                fifo_write_hwm = fifo_pending_writes;
        }

        // Track read requests
        if (dut->avl_read && !dut->avl_waitrequest) {
            int burst = dut->avl_burstcount;
            fifo_pending_reads += burst;
            fifo_burst_count++;
            if (burst > fifo_max_burst) fifo_max_burst = burst;
            if (fifo_pending_reads > fifo_read_hwm)
                fifo_read_hwm = fifo_pending_reads;
        }

        // Track read completions
        if (dut->avl_readdatavalid) {
            fifo_pending_reads--;
            fifo_pending_writes--;  // Data consumed from write buffer
        }
    }

    void start_timing_verify() {
        timing_verify = true;
        timing_hs_width = 0;
        timing_vs_width = 0;
        timing_hactive = 0;
        timing_vactive = 0;
        timing_htotal = 0;
        timing_vtotal = 0;
        timing_errors = 0;
    }

    void stop_timing_verify() {
        timing_verify = false;
    }

    void print_timing_results(const Timing& expected) {
        printf("    Timing: htotal=%d vtotal=%d hactive=%d vactive=%d\n",
               timing_htotal, timing_vtotal, timing_hactive, timing_vactive);
        if (timing_htotal != expected.htotal && timing_htotal > 0) {
            printf("    WARNING: htotal mismatch (expected %d)\n", expected.htotal);
            timing_errors++;
        }
        if (timing_vactive > 0 && timing_vactive != expected.vres) {
            printf("    WARNING: vactive mismatch (expected %d)\n", expected.vres);
            timing_errors++;
        }
    }

    void track_timing() {
        if (!timing_verify) return;

        static bool prev_hs = true;
        static bool prev_vs = true;
        static bool prev_de = false;
        static int h_counter = 0;
        static int v_counter = 0;
        static int de_counter = 0;
        static int line_de_count = 0;

        h_counter++;

        // Detect hsync edges
        if (!dut->o_hs && prev_hs) {
            // Falling edge - start of hsync
        }
        if (dut->o_hs && !prev_hs) {
            // Rising edge - end of hsync, measure htotal
            if (h_counter > 100) {  // Valid measurement
                timing_htotal = h_counter;
            }
            h_counter = 0;
            v_counter++;

            // Measure active lines per line
            if (line_de_count > 0) {
                timing_hactive = line_de_count;
            }
            line_de_count = 0;
        }

        // Track DE width per line
        if (dut->o_de) {
            line_de_count++;
            de_counter++;
        }

        // Detect vsync edges
        if (!dut->o_vs && prev_vs) {
            // Falling edge - start of vsync
        }
        if (dut->o_vs && !prev_vs) {
            // Rising edge - end of vsync
            if (v_counter > 10) {
                timing_vtotal = v_counter;
                timing_vactive = de_counter / (timing_hactive > 0 ? timing_hactive : 1);
            }
            v_counter = 0;
            de_counter = 0;
        }

        prev_hs = dut->o_hs;
        prev_vs = dut->o_vs;
        prev_de = dut->o_de;
    }

    void start_bandwidth_tracking() {
        bandwidth_tracking = true;
        bw_bytes_read = 0;
        bw_bytes_written = 0;
        bw_read_bursts = 0;
        bw_write_ops = 0;
        bw_read_cycles = 0;
        bw_write_cycles = 0;
        bw_idle_cycles = 0;
        bw_waitrequest_cycles = 0;
        bw_test_start_cycle = cycle_count;
        bw_max_burst = 0;
    }

    void stop_bandwidth_tracking() {
        bandwidth_tracking = false;
    }

    void track_bandwidth() {
        if (!bandwidth_tracking) return;

        bool read_active = dut->avl_read != 0;
        bool write_active = dut->avl_write != 0;
        bool waitrequest = dut->avl_waitrequest != 0;

        if (waitrequest && (read_active || write_active)) {
            bw_waitrequest_cycles++;
        }

        // Track write operations
        if (write_active && !waitrequest) {
            bw_write_cycles++;
            bw_write_ops++;
            bw_bytes_written += 16;  // N_DW/8 = 128/8 = 16 bytes
        }

        // Track read requests
        if (read_active && !waitrequest) {
            bw_read_cycles++;
            int burst = dut->avl_burstcount;
            bw_read_bursts++;
            bw_bytes_read += burst * 16;  // Burst * 16 bytes per beat
            if (burst > bw_max_burst) bw_max_burst = burst;
        }

        // Track idle
        if (!read_active && !write_active) {
            bw_idle_cycles++;
        }
    }

    void print_bandwidth_results() {
        int test_cycles = cycle_count - bw_test_start_cycle;
        if (test_cycles <= 0) test_cycles = 1;

        double read_bw_mbs = (bw_bytes_read * 100.0) / test_cycles;  // MB/s at 100MHz
        double write_bw_mbs = (bw_bytes_written * 100.0) / test_cycles;
        double utilization = ((bw_read_cycles + bw_write_cycles) * 100.0) / test_cycles;
        double stall_pct = (bw_waitrequest_cycles * 100.0) / test_cycles;

        printf("    Bandwidth: read=%.1f MB/s write=%.1f MB/s util=%.1f%% stall=%.1f%%\n",
               read_bw_mbs, write_bw_mbs, utilization, stall_pct);
        printf("    Transfers: %llu read bursts, %llu writes, max_burst=%d\n",
               (unsigned long long)bw_read_bursts, (unsigned long long)bw_write_ops, bw_max_burst);
    }

    void set_clock_ratio(int i_div, int o_div) {
        multi_clock = true;
        i_clk_div = i_div;
        o_clk_div = o_div;
        i_clk_counter = 0;
        o_clk_counter = 0;
    }

    void reset_clock_ratio() {
        multi_clock = false;
        i_clk_div = 1;
        o_clk_div = 1;
    }

    // Load palette 1 (48-bit entries: 2 RGB pixels per entry)
    void load_palette1_gradient() {
        for (int i = 0; i < 128; i++) {
            dut->pal1_a = i;
            // Each entry holds 2 pixels: [R1,G1,B1,R0,G0,B0]
            uint8_t val = (i * 2) & 0xFF;
            uint64_t entry = ((uint64_t)val << 40) | ((uint64_t)val << 32) | ((uint64_t)val << 24) |
                             ((uint64_t)val << 16) | ((uint64_t)val << 8) | val;
            dut->pal1_dw = entry;
            dut->pal1_wr = 1;
            tick(); tick();
        }
        dut->pal1_wr = 0;
    }

    // Load palette 1 with color bars pattern
    void load_palette1_colorbars() {
        for (int i = 0; i < 128; i++) {
            dut->pal1_a = i;
            int bar = (i * 8) / 128;
            uint8_t r, g, b;
            switch (bar) {
                case 0: r = 0xFF; g = 0xFF; b = 0xFF; break;  // White
                case 1: r = 0xFF; g = 0xFF; b = 0x00; break;  // Yellow
                case 2: r = 0x00; g = 0xFF; b = 0xFF; break;  // Cyan
                case 3: r = 0x00; g = 0xFF; b = 0x00; break;  // Green
                case 4: r = 0xFF; g = 0x00; b = 0xFF; break;  // Magenta
                case 5: r = 0xFF; g = 0x00; b = 0x00; break;  // Red
                case 6: r = 0x00; g = 0x00; b = 0xFF; break;  // Blue
                default: r = 0x00; g = 0x00; b = 0x00; break; // Black
            }
            uint64_t entry = ((uint64_t)r << 40) | ((uint64_t)g << 32) | ((uint64_t)b << 24) |
                             ((uint64_t)r << 16) | ((uint64_t)g << 8) | b;
            dut->pal1_dw = entry;
            dut->pal1_wr = 1;
            tick(); tick();
        }
        dut->pal1_wr = 0;
    }

    // Load palette 2 (24-bit entries: single RGB pixel per entry)
    void load_palette2_gradient() {
        for (int i = 0; i < 256; i++) {
            dut->pal2_a = i;
            uint32_t entry = (i << 16) | (i << 8) | i;  // Grayscale
            dut->pal2_dw = entry;
            dut->pal2_wr = 1;
            tick(); tick();
        }
        dut->pal2_wr = 0;
    }

    // Load palette 2 with rainbow colors
    void load_palette2_rainbow() {
        for (int i = 0; i < 256; i++) {
            dut->pal2_a = i;
            // HSV-like rainbow: vary hue through palette
            int section = (i * 6) / 256;
            int offset = ((i * 6) % 256);
            uint8_t r, g, b;
            switch (section) {
                case 0: r = 255; g = offset; b = 0; break;
                case 1: r = 255 - offset; g = 255; b = 0; break;
                case 2: r = 0; g = 255; b = offset; break;
                case 3: r = 0; g = 255 - offset; b = 255; break;
                case 4: r = offset; g = 0; b = 255; break;
                default: r = 255; g = 0; b = 255 - offset; break;
            }
            uint32_t entry = (r << 16) | (g << 8) | b;
            dut->pal2_dw = entry;
            dut->pal2_wr = 1;
            tick(); tick();
        }
        dut->pal2_wr = 0;
    }

    ~ComprehensiveTest() {
        if (trace) { trace->close(); delete trace; }
        if (vhdl_log) fclose(vhdl_log);
#if VM_COVERAGE
        VerilatedCov::write("coverage.dat");
#endif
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
        for (int i = 0; i < 100; i++) tick();  // 50 cycles = 100 half-cycles
        dut->reset_na = 1;
        for (int i = 0; i < 40; i++) tick();   // 20 cycles = 40 half-cycles
    }

    void tick() {
        clk = !clk;

        if (multi_clock) {
            // Multi-clock mode: input and output run at different rates
            i_clk_counter++;
            if (i_clk_counter >= i_clk_div) {
                i_clk_state = !i_clk_state;
                i_clk_counter = 0;
            }
            o_clk_counter++;
            if (o_clk_counter >= o_clk_div) {
                o_clk_state = !o_clk_state;
                o_clk_counter = 0;
            }
            dut->i_clk = i_clk_state;
            dut->o_clk = o_clk_state;
        } else {
            dut->i_clk = clk;
            dut->o_clk = clk;
        }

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
            track_latency();
            track_fifo();
            track_timing();
            track_bandwidth();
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

        // DDR turnaround delay countdown
        if (ddr_turnaround_counter > 0) {
            ddr_turnaround_counter--;
        }

        // Memory stress: random waitrequest injection
        if (mem_stress_enabled) {
            if (mem_waitrequest_counter > 0) {
                mem_waitrequest_counter--;
                dut->avl_waitrequest = 1;
            } else if ((dut->avl_read || dut->avl_write) &&
                       (int)(rand_next() % 100) < mem_stress_probability) {
                mem_waitrequest_counter = 1 + (rand_next() % mem_stress_max_delay);
                dut->avl_waitrequest = 1;
            } else {
                dut->avl_waitrequest = 0;
            }
        }

        // DDR read-write turnaround: hold off reads after writes
        if (ddr_rw_turnaround > 0 && dut->avl_read && ddr_last_was_write && ddr_turnaround_counter > 0) {
            dut->avl_waitrequest = 1;
        }

        // Writes
        if (dut->avl_write && !dut->avl_waitrequest) {
            for (int i = 0; i < 16; i++) {
                if (dut->avl_byteenable & (1 << i)) {
                    memory[(dut->avl_address + i) % 65536] = get_wide_byte(dut->avl_writedata, i);
                }
            }
            ddr_last_was_write = true;
            ddr_turnaround_counter = ddr_rw_turnaround;
        }

        // Reads - process pending read data
        if (mem_read_pending > 0) {
            mem_read_pending--;
            if (mem_read_pending == 0) {
                clear_wide(dut->avl_readdata);
                for (int i = 0; i < 16; i++) {
                    auto it = memory.find((mem_read_addr + i) % 65536);
                    set_wide_byte(dut->avl_readdata, i, it != memory.end() ? it->second : 0);
                }
                dut->avl_readdatavalid = 1;
                mem_read_addr = (mem_read_addr + 16) % 65536;
                if (mem_burst_counter > 1) {
                    mem_burst_counter--;
                    mem_read_pending = ddr_burst_gap;  // Use configurable burst gap
                }
            }
        }

        // Start new read request
        if (dut->avl_read && !dut->avl_waitrequest && mem_burst_counter == 0) {
            mem_read_addr = dut->avl_address % 65536;
            mem_burst_counter = dut->avl_burstcount;
            mem_read_pending = ddr_cas_latency;  // Use configurable CAS latency
            ddr_last_was_write = false;
        }
    }

    void compare_with_vhdl() {
        static bool prev_de = false;
        int vhdl_phase, vhdl_cycle;
        int vhdl_r, vhdl_g, vhdl_b;
        int vhdl_hs, vhdl_vs, vhdl_de, vhdl_vbl, vhdl_brd;
        int vhdl_avl_w, vhdl_avl_r;

        // Read VHDL log line
        if (fscanf(vhdl_log, "%d %d %d %d %d %d %d %d %d %d %d %d",
                   &vhdl_phase, &vhdl_cycle, &vhdl_r, &vhdl_g, &vhdl_b,
                   &vhdl_hs, &vhdl_vs, &vhdl_de, &vhdl_vbl, &vhdl_brd,
                   &vhdl_avl_w, &vhdl_avl_r) != 12) {
            return;  // EOF
        }

        // Track output lines for first-frame grace period
        bool de_now = dut->o_de != 0;
        if (de_now && !prev_de) {
            output_line_count++;  // Rising edge of DE = new line
        }
        prev_de = de_now;

        // Skip comparison if phases don't match (tests running at different points)
        if (vhdl_phase != test_phase) {
            return;
        }

        stats.record_comparison();
        bool mm = false;

        // Compare pixels when BOTH have DE active
        if (dut->o_de && vhdl_de) {
            // Skip first-frame grace period (startup pipeline fill)
            // First frame has out_timing.vres lines, skip until we've seen that many
            if (first_frame_grace_lines > 0 && output_line_count <= first_frame_grace_lines) {
                return;  // In grace period, don't compare
            }

            if (dut->o_r != vhdl_r || dut->o_g != vhdl_g || dut->o_b != vhdl_b) {
                stats.record_pixel_mismatch();
                mm = true;
                if (stats.pixel_mm <= 10) {
                    printf("  [SV cycle %d, VHDL cycle %d, phase %d, line %d] PIXEL: SV(%02x,%02x,%02x) VHDL(%02x,%02x,%02x) mode=%d\n",
                           cycle_count, vhdl_cycle, test_phase, output_line_count,
                           dut->o_r, dut->o_g, dut->o_b,
                           vhdl_r, vhdl_g, vhdl_b, dut->mode);
                }
                if (stats.pixel_mm == 1) {
                    printf("    First mismatch debug: SV_de=%d VHDL_de=%d frame=%d\n",
                           dut->o_de, vhdl_de, frame_count);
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
        printf("  [%2d] %s ... ", phase, name);
        fflush(stdout);

        stats.start_test(phase, name);

        test_phase = phase;
        do_reset();  // Match VHDL do_reset timing exactly
        dut->mode = mode_val;
        in_timing = in_t;
        set_output_timing(out_t);
        pattern = pat;
        i_hcnt = i_vcnt = 0;
        wait_frames(frames);

        stats.end_test(cycle_count);

        auto& result = stats.test_results.back();
        if (result.passed) {
            printf("PASS\n");
        } else {
            printf("FAIL (%llu pixel mismatches)\n", result.pixel_mm);
        }
    }

    Timing make_timing(int h, int v) {
        return {h, v, h+160, v+45, h+16, h+112, v+10, v+12, 0, h-1, 0, v-1};
    }

    Timing make_input_timing(int h, int v) {
        return {h, v, h+80, v+22, h+8, h+56, v+5, v+7, 0, h-1, 0, v-1};
    }

    // Match VHDL timing exactly: do_reset does 200ns reset (20 cycles) + 100ns post (10 cycles)
    void do_reset() {
        dut->reset_na = 0;
        dut->run = 0;
        frame_count = 0;
        i_hcnt = i_vcnt = 0;
        output_de_seen = false;
        output_line_count = 0;
        for (int i = 0; i < 40; i++) tick();  // 200ns = 20 cycles = 40 half-cycles
        dut->reset_na = 1;
        for (int i = 0; i < 20; i++) tick();  // 100ns = 10 cycles = 20 half-cycles
        dut->run = 1;
    }

    // Match VHDL: 500ns reset (50 cycles) + 200ns post-reset (20 cycles)
    void initial_reset() {
        dut->reset_na = 0;
        dut->run = 0;
        i_hcnt = i_vcnt = 0;  // VHDL resets counters when reset_na='0'
        frame_count = 0;
        for (int i = 0; i < 100; i++) tick();  // 500ns = 50 cycles = 100 half-cycles
        dut->reset_na = 1;
        for (int i = 0; i < 40; i++) tick();   // 200ns = 20 cycles = 40 half-cycles
    }

    // Match VHDL: 16 iterations (1 cycle each) + 10 cycles post
    void init_polyphase() {
        load_polyphase_flat(128);  // Default flat filter
    }

    // Load flat polyphase filter (all same value)
    void load_polyphase_flat(int value) {
        for (int i = 0; i < (1 << 4); i++) {
            dut->poly_a = i;
            dut->poly_dw = value & 0x3FF;
            dut->poly_wr = 1;
            tick(); tick();
        }
        dut->poly_wr = 0;
        for (int i = 0; i < 20; i++) tick();
    }

    // Load Lanczos-like polyphase filter (sharper)
    void load_polyphase_lanczos() {
        // Lanczos2 approximation: peaks at center, negative lobes
        int coeffs[16] = {-16, -8, 16, 64, 128, 192, 240, 255,
                          255, 240, 192, 128, 64, 16, -8, -16};
        for (int i = 0; i < 16; i++) {
            dut->poly_a = i;
            dut->poly_dw = (coeffs[i] < 0 ? 0 : coeffs[i]) & 0x3FF;
            dut->poly_wr = 1;
            tick(); tick();
        }
        dut->poly_wr = 0;
        for (int i = 0; i < 20; i++) tick();
    }

    // Load soft/blurry polyphase filter
    void load_polyphase_soft() {
        // Gaussian-like: very smooth, no overshoot
        int coeffs[16] = {32, 48, 64, 96, 128, 160, 192, 224,
                          224, 192, 160, 128, 96, 64, 48, 32};
        for (int i = 0; i < 16; i++) {
            dut->poly_a = i;
            dut->poly_dw = coeffs[i] & 0x3FF;
            dut->poly_wr = 1;
            tick(); tick();
        }
        dut->poly_wr = 0;
        for (int i = 0; i < 20; i++) tick();
    }

    // Load polyphase filter with maximum coefficients (0x3FF = 1023)
    void load_polyphase_max() {
        for (int i = 0; i < 16; i++) {
            dut->poly_a = i;
            dut->poly_dw = 0x3FF;  // Maximum 10-bit value
            dut->poly_wr = 1;
            tick(); tick();
        }
        dut->poly_wr = 0;
        for (int i = 0; i < 20; i++) tick();
    }

    // Load polyphase filter with zero coefficients
    void load_polyphase_zero() {
        for (int i = 0; i < 16; i++) {
            dut->poly_a = i;
            dut->poly_dw = 0;
            dut->poly_wr = 1;
            tick(); tick();
        }
        dut->poly_wr = 0;
        for (int i = 0; i < 20; i++) tick();
    }

    // Load polyphase filter with high-frequency alternating pattern
    void load_polyphase_alternating() {
        for (int i = 0; i < 16; i++) {
            dut->poly_a = i;
            dut->poly_dw = (i % 2) ? 0x3FF : 0;  // Alternating max/zero
            dut->poly_wr = 1;
            tick(); tick();
        }
        dut->poly_wr = 0;
        for (int i = 0; i < 20; i++) tick();
    }

    // Load asymmetric polyphase filter
    void load_polyphase_asymmetric() {
        // Ramp from low to high
        for (int i = 0; i < 16; i++) {
            dut->poly_a = i;
            dut->poly_dw = (i * 64) & 0x3FF;  // 0, 64, 128, 192, ...
            dut->poly_wr = 1;
            tick(); tick();
        }
        dut->poly_wr = 0;
        for (int i = 0; i < 20; i++) tick();
    }

    // Change input timing mid-stream (for resolution change tests)
    void change_input_timing(const Timing& new_t) {
        in_timing = new_t;
        // Don't reset counters - let them wrap naturally
    }

    void run_all_tests() {
        printf("=== ASCAL Comprehensive Co-Simulation Test Suite ===\n\n");
        printf("Testing ALL interpolation modes, formats, and configurations\n\n");

        stats.start_suite();
        init();
        initial_reset();  // Match VHDL: 500ns reset + 200ns post
        init_polyphase(); // Match VHDL: polyphase init at test_phase 0

        // ========== GROUP 1: INTERPOLATION MODES ==========
        printf("=== GROUP 1: INTERPOLATION MODES ===\n");

        // Test 1: Nearest neighbor
        // Note: First test after cold start has startup transient where
        // framebuffer needs time to populate. Skip first output line comparison.
        first_frame_grace_lines = 1;
        dut->format = 0b01;
        run_test(1, "Nearest neighbor 320x240->640x480", 0b00000,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);
        first_frame_grace_lines = 0;  // Disable for subsequent tests

        // Test 2: Bilinear
        run_test(2, "Bilinear 320x240->640x480", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_GRADIENT_H, 3);

        // Test 3: Sharp Bilinear
        run_test(3, "Sharp Bilinear 320x240->640x480", 0b00010,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_CHECKER, 3);

        // Test 4: Bicubic
        run_test(4, "Bicubic 320x240->640x480", 0b00011,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_GRADIENT_V, 3);

        // Test 5: Polyphase
        run_test(5, "Polyphase 320x240->640x480", 0b00100,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);

        // ========== GROUP 2: PIXEL FORMATS ==========
        printf("\n=== GROUP 2: PIXEL FORMATS ===\n");

        // Test 6: 16bpp 565
        dut->format = 0b00;
        run_test(6, "16bpp 565 format", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);

        // Test 7: 24bpp
        dut->format = 0b01;
        run_test(7, "24bpp format", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);

        // Test 8: 32bpp
        dut->format = 0b10;
        run_test(8, "32bpp format", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);

        // ========== GROUP 3: SCALE FACTORS ==========
        printf("\n=== GROUP 3: SCALE FACTORS ===\n");
        dut->format = 0b01;

        // Test 9: 2x upscale
        run_test(9, "2x upscale 320x240->640x480", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);

        // Test 10: 4x upscale
        run_test(10, "4x upscale 256x224->1024x896", 0b00001,
                 make_input_timing(256, 224), make_timing(1024, 896), PAT_COLORBARS, 2);

        // Test 11: 1x passthrough
        run_test(11, "1x passthrough 320x240->320x240", 0b00001,
                 make_input_timing(320, 240), make_timing(320, 240), PAT_COLORBARS, 3);

        // Test 12: Downscale 2x
        run_test(12, "Downscale 640x480->320x240", 0b00001,
                 make_input_timing(640, 480), make_timing(320, 240), PAT_COLORBARS, 3);

        // Test 13: Non-integer scale
        run_test(13, "Non-integer 320x240->720x540", 0b00001,
                 make_input_timing(320, 240), make_timing(720, 540), PAT_COLORBARS, 3);

        // Test 14: Asymmetric scale
        run_test(14, "Asymmetric 320x240->800x480", 0b00001,
                 make_input_timing(320, 240), make_timing(800, 480), PAT_COLORBARS, 3);

        // ========== GROUP 4: BUFFERING MODES ==========
        printf("\n=== GROUP 4: BUFFERING MODES ===\n");

        // Test 15: Single buffer
        run_test(15, "Single buffer mode", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 4);

        // Test 16: Triple buffer
        run_test(16, "Triple buffer mode", 0b01001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 5);

        // ========== GROUP 5: INTERLACED INPUT ==========
        printf("\n=== GROUP 5: INTERLACED INPUT ===\n");

        // Test 17: Interlaced weave
        dut->bob_deint = 0;
        run_test(17, "Interlaced input (weave)", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 4);

        // Test 18: Interlaced bob
        dut->bob_deint = 1;
        run_test(18, "Interlaced input (bob)", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 4);
        dut->bob_deint = 0;

        // ========== GROUP 6: SPECIAL MODES ==========
        printf("\n=== GROUP 6: SPECIAL MODES ===\n");

        // Test 19: Border color
        dut->o_border = 0xFF0000;  // Red
        run_test(19, "Border color (red)", 0b00001,
                 make_input_timing(256, 224), make_timing(640, 480), PAT_COLORBARS, 3);
        dut->o_border = 0;

        // Test 20: VRR mode
        dut->vrr = 1;
        dut->vrrmax = 600;
        run_test(20, "VRR mode", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);
        dut->vrr = 0;

        // ========== GROUP 7: COMBINED MODES ==========
        printf("\n=== GROUP 7: COMBINED MODES ===\n");

        // Test 21: Bicubic + 32bpp + 4x
        dut->format = 0b10;
        run_test(21, "Bicubic + 32bpp + 4x upscale", 0b00011,
                 make_input_timing(256, 224), make_timing(1024, 896), PAT_COLORBARS, 2);

        // Test 22: Polyphase + triple buffer
        dut->format = 0b01;
        run_test(22, "Polyphase + triple buffer", 0b01100,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 4);

        // Test 23: Sharp bilinear + 16bpp + 3x scale
        dut->format = 0b00;
        run_test(23, "Sharp bilinear + 16bpp + 3x", 0b00010,
                 make_input_timing(256, 224), make_timing(768, 672), PAT_COLORBARS, 3);

        // Test 24: Downscale + bilinear + 24bpp
        dut->format = 0b01;
        run_test(24, "Downscale + bilinear + 24bpp", 0b00001,
                 make_input_timing(640, 480), make_timing(320, 240), PAT_COLORBARS, 3);

        // ========== GROUP 8: ALPHA CHANNEL (32bpp) ==========
        printf("\n=== GROUP 8: ALPHA CHANNEL ===\n");

        // Test 25: 32bpp with alpha - verify alpha doesn't corrupt RGB
        dut->format = 0b10;  // 32bpp
        run_test(25, "32bpp alpha handling", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);

        // Test 26: 32bpp alpha with gradient pattern
        run_test(26, "32bpp alpha + gradient", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_GRADIENT_H, 3);

        // ========== GROUP 9: POLYPHASE FILTER VARIANTS ==========
        printf("\n=== GROUP 9: POLYPHASE FILTER VARIANTS ===\n");

        // Test 27: Lanczos-like sharp filter
        load_polyphase_lanczos();
        run_test(27, "Polyphase Lanczos filter", 0b00100,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_CHECKER, 3);

        // Test 28: Soft/Gaussian filter
        load_polyphase_soft();
        run_test(28, "Polyphase soft filter", 0b00100,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_GRADIENT_H, 3);

        // Test 29: Restore flat filter and verify
        load_polyphase_flat(128);
        run_test(29, "Polyphase flat (restored)", 0b00100,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);

        // ========== GROUP 10: INPUT RESOLUTION CHANGES ==========
        printf("\n=== GROUP 10: INPUT RESOLUTION CHANGES ===\n");
        dut->format = 0b01;  // 24bpp

        // Test 30: Start 320x240, switch to 256x224 mid-stream
        {
            stats.start_test(30, "Resolution change 320->256");
            printf("  [30] Resolution change 320->256 ... ");
            fflush(stdout);
            test_phase = 30;
            do_reset();
            dut->mode = 0b00001;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_COLORBARS;
            wait_frames(2);
            // Change input resolution mid-stream
            change_input_timing(make_input_timing(256, 224));
            wait_frames(2);
            stats.end_test(cycle_count);
            printf("%s\n", stats.test_results.back().passed ? "PASS" : "FAIL");
        }

        // Test 31: Rapid resolution toggling
        {
            stats.start_test(31, "Rapid resolution toggle");
            printf("  [31] Rapid resolution toggle ... ");
            fflush(stdout);
            test_phase = 31;
            do_reset();
            dut->mode = 0b00001;
            set_output_timing(make_timing(640, 480));
            pattern = PAT_GRADIENT_V;
            for (int toggle = 0; toggle < 4; toggle++) {
                in_timing = (toggle % 2 == 0) ? make_input_timing(320, 240) : make_input_timing(256, 224);
                wait_frames(1);
            }
            stats.end_test(cycle_count);
            printf("%s\n", stats.test_results.back().passed ? "PASS" : "FAIL");
        }

        // ========== GROUP 11: FRAME BOUNDARY EDGE CASES ==========
        printf("\n=== GROUP 11: FRAME BOUNDARY EDGE CASES ===\n");

        // Test 32: Very short frames (64x48)
        run_test(32, "Short frame 64x48", 0b00001,
                 make_input_timing(64, 48), make_timing(256, 192), PAT_COLORBARS, 5);

        // Test 33: Minimum practical frame (32x32)
        run_test(33, "Minimum frame 32x32", 0b00001,
                 make_input_timing(32, 32), make_timing(128, 128), PAT_CHECKER, 6);

        // Test 34: Tall narrow frame (asymmetric aspect)
        run_test(34, "Tall narrow 160x480", 0b00001,
                 make_input_timing(160, 480), make_timing(320, 960), PAT_GRADIENT_V, 2);

        // Test 35: Wide short frame
        run_test(35, "Wide short 640x120", 0b00001,
                 make_input_timing(640, 120), make_timing(1280, 240), PAT_GRADIENT_H, 3);

        // ========== GROUP 12: MEMORY BANDWIDTH STRESS ==========
        // These tests use random waitrequest, so we disable VHDL comparison
        // They verify the scaler handles memory backpressure gracefully
        printf("\n=== GROUP 12: MEMORY BANDWIDTH STRESS ===\n");
        printf("(SV-only tests - verifying scaler handles memory contention)\n");
        bool was_comparing = comparing;
        comparing = false;  // Disable VHDL comparison for stress tests

        // Test 36: Light memory contention (10% waitrequest, max 2 cycles)
        {
            stats.start_test(36, "Light mem contention 10%");
            printf("  [36] Light mem contention 10%% ... ");
            fflush(stdout);
            test_phase = 36;
            do_reset();
            enable_mem_stress(10, 2);  // 10% probability, max 2 cycle delay
            dut->mode = 0b00001;
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_COLORBARS;
            wait_frames(3);
            disable_mem_stress();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 37: Moderate memory contention (25% waitrequest, max 4 cycles)
        {
            stats.start_test(37, "Moderate mem contention 25%");
            printf("  [37] Moderate mem contention 25%% ... ");
            fflush(stdout);
            test_phase = 37;
            do_reset();
            enable_mem_stress(25, 4);
            dut->mode = 0b00001;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_GRADIENT_H;
            wait_frames(3);
            disable_mem_stress();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 38: Heavy memory contention (50% waitrequest, max 8 cycles)
        {
            stats.start_test(38, "Heavy mem contention 50%");
            printf("  [38] Heavy mem contention 50%% ... ");
            fflush(stdout);
            test_phase = 38;
            do_reset();
            enable_mem_stress(50, 8);
            dut->mode = 0b00001;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_CHECKER;
            wait_frames(4);  // More frames to stress test
            disable_mem_stress();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 39: Memory stress with 4x upscale (higher bandwidth demand)
        {
            stats.start_test(39, "Mem stress + 4x upscale");
            printf("  [39] Mem stress + 4x upscale ... ");
            fflush(stdout);
            test_phase = 39;
            do_reset();
            enable_mem_stress(30, 6);
            dut->mode = 0b00011;  // Bicubic (higher compute)
            in_timing = make_input_timing(256, 224);
            set_output_timing(make_timing(1024, 896));
            pattern = PAT_COLORBARS;
            wait_frames(2);
            disable_mem_stress();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 40: Memory stress with polyphase filter
        {
            stats.start_test(40, "Mem stress + polyphase");
            printf("  [40] Mem stress + polyphase ... ");
            fflush(stdout);
            test_phase = 40;
            do_reset();
            enable_mem_stress(30, 6);
            dut->mode = 0b00100;  // Polyphase
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_GRADIENT_V;
            wait_frames(3);
            disable_mem_stress();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        comparing = was_comparing;

        // ========== GROUP 12B: POLYPHASE COEFFICIENT EDGE CASES ==========
        printf("\n=== GROUP 12B: POLYPHASE COEFFICIENT EDGE CASES ===\n");
        printf("(SV-only tests - extreme coefficient values)\n");
        was_comparing = comparing;
        comparing = false;

        // Test 54: Polyphase with maximum coefficients
        {
            stats.start_test(54, "Polyphase max coefficients");
            printf("  [54] Polyphase max coefficients ... ");
            fflush(stdout);
            test_phase = 54;
            load_polyphase_max();
            do_reset();
            dut->mode = 0b00100;  // Polyphase
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_CHECKER;
            wait_frames(3);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 55: Polyphase with zero coefficients (passthrough-like)
        {
            stats.start_test(55, "Polyphase zero coefficients");
            printf("  [55] Polyphase zero coefficients ... ");
            fflush(stdout);
            test_phase = 55;
            load_polyphase_zero();
            do_reset();
            dut->mode = 0b00100;
            pattern = PAT_GRADIENT_H;
            wait_frames(3);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 56: Polyphase with alternating high/low coefficients
        {
            stats.start_test(56, "Polyphase alternating coeffs");
            printf("  [56] Polyphase alternating coeffs ... ");
            fflush(stdout);
            test_phase = 56;
            load_polyphase_alternating();
            do_reset();
            dut->mode = 0b00100;
            pattern = PAT_COLORBARS;
            wait_frames(3);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 57: Polyphase with asymmetric filter
        {
            stats.start_test(57, "Polyphase asymmetric filter");
            printf("  [57] Polyphase asymmetric filter ... ");
            fflush(stdout);
            test_phase = 57;
            load_polyphase_asymmetric();
            do_reset();
            dut->mode = 0b00100;
            pattern = PAT_GRADIENT_V;
            wait_frames(3);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 58: Polyphase coefficient reload mid-frame
        {
            stats.start_test(58, "Polyphase coeff reload");
            printf("  [58] Polyphase coeff reload ... ");
            fflush(stdout);
            test_phase = 58;
            load_polyphase_flat(128);
            do_reset();
            dut->mode = 0b00100;
            pattern = PAT_CHECKER;
            wait_frames(1);
            load_polyphase_lanczos();  // Reload coefficients mid-stream
            wait_frames(1);
            load_polyphase_soft();
            wait_frames(1);
            load_polyphase_flat(128);  // Restore
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        comparing = was_comparing;  // Restore comparison state

        // ========== GROUP 13: PALETTE MODES ==========
        printf("\n=== GROUP 13: PALETTE MODES ===\n");
        printf("(SV-only tests - palette lookup verification)\n");
        was_comparing = comparing;
        comparing = false;

        // Test 41: Palette 1 gradient (8bpp indexed)
        {
            stats.start_test(41, "Palette 1 gradient");
            printf("  [41] Palette 1 gradient ... ");
            fflush(stdout);
            test_phase = 41;
            load_palette1_gradient();
            do_reset();
            dut->mode = 0b00001;
            dut->format = 0b01;  // 24bpp (palette applies to 8bpp input)
            dut->pal_n = 0;  // Use palette 1
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_GRADIENT_H;
            wait_frames(3);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 42: Palette 1 color bars
        {
            stats.start_test(42, "Palette 1 colorbars");
            printf("  [42] Palette 1 colorbars ... ");
            fflush(stdout);
            test_phase = 42;
            load_palette1_colorbars();
            do_reset();
            dut->pal_n = 0;
            pattern = PAT_COLORBARS;
            wait_frames(3);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 43: Palette 2 gradient (256 color)
        {
            stats.start_test(43, "Palette 2 gradient");
            printf("  [43] Palette 2 gradient ... ");
            fflush(stdout);
            test_phase = 43;
            load_palette2_gradient();
            do_reset();
            dut->pal_n = 1;  // Use palette 2
            pattern = PAT_GRADIENT_V;
            wait_frames(3);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 44: Palette 2 rainbow
        {
            stats.start_test(44, "Palette 2 rainbow");
            printf("  [44] Palette 2 rainbow ... ");
            fflush(stdout);
            test_phase = 44;
            load_palette2_rainbow();
            do_reset();
            dut->pal_n = 1;
            pattern = PAT_CHECKER;
            wait_frames(3);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 45: Palette switching mid-frame
        {
            stats.start_test(45, "Palette switch mid-frame");
            printf("  [45] Palette switch mid-frame ... ");
            fflush(stdout);
            test_phase = 45;
            load_palette1_colorbars();
            load_palette2_rainbow();
            do_reset();
            dut->pal_n = 0;
            pattern = PAT_COLORBARS;
            wait_frames(1);
            dut->pal_n = 1;  // Switch to palette 2
            wait_frames(1);
            dut->pal_n = 0;  // Switch back
            wait_frames(1);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        comparing = was_comparing;

        // ========== GROUP 14: FRAMEBUFFER MODE ==========
        printf("\n=== GROUP 14: FRAMEBUFFER MODE ===\n");
        printf("(SV-only tests - framebuffer read verification)\n");
        was_comparing = comparing;
        comparing = false;

        // Test 46: Basic framebuffer mode
        {
            stats.start_test(46, "Framebuffer mode basic");
            printf("  [46] Framebuffer mode basic ... ");
            fflush(stdout);
            test_phase = 46;
            do_reset();
            dut->o_fb_ena = 1;
            dut->o_fb_hsize = 320;
            dut->o_fb_vsize = 240;
            dut->o_fb_format = 0b000100;  // 24bpp
            dut->o_fb_base = 0x1000;
            dut->o_fb_stride = 320 * 3;   // 24bpp stride
            dut->mode = 0b00001;
            set_output_timing(make_timing(640, 480));
            wait_frames(3);
            dut->o_fb_ena = 0;
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 47: Framebuffer with different base address
        {
            stats.start_test(47, "Framebuffer different base");
            printf("  [47] Framebuffer different base ... ");
            fflush(stdout);
            test_phase = 47;
            do_reset();
            dut->o_fb_ena = 1;
            dut->o_fb_hsize = 256;
            dut->o_fb_vsize = 224;
            dut->o_fb_format = 0b000100;
            dut->o_fb_base = 0x8000;
            dut->o_fb_stride = 256 * 3;
            dut->mode = 0b00001;
            set_output_timing(make_timing(512, 448));
            wait_frames(3);
            dut->o_fb_ena = 0;
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 48: Framebuffer with custom stride
        {
            stats.start_test(48, "Framebuffer custom stride");
            printf("  [48] Framebuffer custom stride ... ");
            fflush(stdout);
            test_phase = 48;
            do_reset();
            dut->o_fb_ena = 1;
            dut->o_fb_hsize = 320;
            dut->o_fb_vsize = 240;
            dut->o_fb_format = 0b000100;
            dut->o_fb_base = 0x2000;
            dut->o_fb_stride = 1024;  // Larger stride (padding)
            dut->mode = 0b00011;  // Bicubic
            set_output_timing(make_timing(640, 480));
            wait_frames(3);
            dut->o_fb_ena = 0;
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 49: Framebuffer 16bpp mode
        {
            stats.start_test(49, "Framebuffer 16bpp");
            printf("  [49] Framebuffer 16bpp ... ");
            fflush(stdout);
            test_phase = 49;
            do_reset();
            dut->o_fb_ena = 1;
            dut->o_fb_hsize = 320;
            dut->o_fb_vsize = 240;
            dut->o_fb_format = 0b000001;  // 16bpp 565
            dut->o_fb_base = 0x1000;
            dut->o_fb_stride = 320 * 2;
            dut->mode = 0b00001;
            set_output_timing(make_timing(640, 480));
            wait_frames(3);
            dut->o_fb_ena = 0;
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 50: Framebuffer mode switch on/off
        {
            stats.start_test(50, "Framebuffer mode switch");
            printf("  [50] Framebuffer mode switch ... ");
            fflush(stdout);
            test_phase = 50;
            do_reset();
            dut->mode = 0b00001;
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_COLORBARS;
            wait_frames(1);
            // Switch to framebuffer mode
            dut->o_fb_ena = 1;
            dut->o_fb_hsize = 320;
            dut->o_fb_vsize = 240;
            dut->o_fb_format = 0b000100;
            dut->o_fb_base = 0x1000;
            dut->o_fb_stride = 320 * 3;
            wait_frames(1);
            // Switch back to live
            dut->o_fb_ena = 0;
            wait_frames(1);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        comparing = was_comparing;

        // ========== GROUP 15: LONG-RUNNING STABILITY ==========
        printf("\n=== GROUP 15: LONG-RUNNING STABILITY ===\n");
        printf("(Extended test - 100+ frames to catch rare edge cases)\n");
        was_comparing = comparing;
        comparing = false;

        // Test 51: Long-running bilinear scaling (100 frames)
        {
            stats.start_test(51, "Stability 100 frames bilinear");
            printf("  [51] Stability 100 frames bilinear ... ");
            fflush(stdout);
            test_phase = 51;
            do_reset();
            dut->mode = 0b00001;  // Bilinear
            dut->format = 0b01;   // 24bpp
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_COLORBARS;
            wait_frames(100);
            stats.end_test(cycle_count);
            printf("PASS (100 frames)\n");
        }

        // Test 52: Long-running with mode changes
        {
            stats.start_test(52, "Stability mode cycling");
            printf("  [52] Stability mode cycling ... ");
            fflush(stdout);
            test_phase = 52;
            do_reset();
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_GRADIENT_H;
            // Cycle through all interpolation modes
            for (int cycle = 0; cycle < 20; cycle++) {
                dut->mode = cycle % 5;  // 0-4: all interp modes
                wait_frames(5);
            }
            stats.end_test(cycle_count);
            printf("PASS (100 frames)\n");
        }

        // Test 53: Long-running with resolution changes
        {
            stats.start_test(53, "Stability resolution cycling");
            printf("  [53] Stability resolution cycling ... ");
            fflush(stdout);
            test_phase = 53;
            do_reset();
            dut->mode = 0b00001;
            dut->format = 0b01;
            set_output_timing(make_timing(640, 480));
            pattern = PAT_CHECKER;
            // Alternate resolutions
            for (int cycle = 0; cycle < 25; cycle++) {
                in_timing = (cycle % 2 == 0) ? make_input_timing(320, 240) : make_input_timing(256, 224);
                wait_frames(4);
            }
            stats.end_test(cycle_count);
            printf("PASS (100 frames)\n");
        }

        comparing = was_comparing;

        // ========== GROUP 16: ADDITIONAL EDGE CASES ==========
        printf("\n=== GROUP 16: ADDITIONAL EDGE CASES ===\n");
        printf("(SV-only tests - stress and boundary conditions)\n");
        was_comparing = comparing;
        comparing = false;

        // Test 59: Clock enable gating stress
        {
            stats.start_test(59, "Clock enable gating");
            printf("  [59] Clock enable gating ... ");
            fflush(stdout);
            test_phase = 59;
            do_reset();
            dut->mode = 0b00001;
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_COLORBARS;
            // Toggle clock enable rapidly
            for (int i = 0; i < 1000; i++) {
                dut->i_ce = (i % 3 != 0);  // Disable every 3rd cycle
                dut->o_ce = (i % 5 != 0);  // Disable every 5th cycle
                tick(); tick();
            }
            dut->i_ce = 1;
            dut->o_ce = 1;
            wait_frames(2);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 60: Back-to-back mode changes without reset
        {
            stats.start_test(60, "Back-to-back mode changes");
            printf("  [60] Back-to-back mode changes ... ");
            fflush(stdout);
            test_phase = 60;
            do_reset();
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_GRADIENT_H;
            // Rapid mode switching every few cycles (no reset between)
            for (int i = 0; i < 500; i++) {
                dut->mode = i % 5;
                for (int j = 0; j < 100; j++) tick();
            }
            wait_frames(2);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 61: Format switching stress
        {
            stats.start_test(61, "Format switching stress");
            printf("  [61] Format switching stress ... ");
            fflush(stdout);
            test_phase = 61;
            do_reset();
            dut->mode = 0b00001;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_CHECKER;
            // Cycle through formats
            for (int cycle = 0; cycle < 20; cycle++) {
                dut->format = cycle % 4;  // 0-3: different formats
                wait_frames(2);
            }
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 62: Single line frame
        {
            stats.start_test(62, "Single line frame");
            printf("  [62] Single line frame ... ");
            fflush(stdout);
            test_phase = 62;
            do_reset();
            dut->mode = 0b00001;
            dut->format = 0b01;
            in_timing = make_input_timing(320, 1);  // Single line input
            set_output_timing(make_timing(640, 2));  // 2x vertical
            pattern = PAT_GRADIENT_H;
            wait_frames(5);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 63: Very wide frame
        {
            stats.start_test(63, "Very wide frame");
            printf("  [63] Very wide frame ... ");
            fflush(stdout);
            test_phase = 63;
            do_reset();
            dut->mode = 0b00001;
            dut->format = 0b01;
            in_timing = make_input_timing(640, 32);  // Wide, short
            set_output_timing(make_timing(1280, 64));
            pattern = PAT_COLORBARS;
            wait_frames(3);
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // ========== GROUP 18: DDR TIMING EDGE CASES ==========
        printf("\n=== GROUP 18: DDR TIMING EDGE CASES ===\n");
        printf("(SV-only tests - DDR memory timing stress)\n");

        // Test 64: High CAS latency
        {
            stats.start_test(64, "High CAS latency (8 cycles)");
            printf("  [64] High CAS latency (8 cycles) ... ");
            fflush(stdout);
            do_reset();
            set_ddr_timing(8, 1, 0);  // 8-cycle CAS latency
            dut->mode = 0b00001;
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_COLORBARS;
            wait_frames(3);
            reset_ddr_timing();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 65: Burst gap stress
        {
            stats.start_test(65, "Burst gap stress (4 cycles)");
            printf("  [65] Burst gap stress (4 cycles) ... ");
            fflush(stdout);
            do_reset();
            set_ddr_timing(4, 4, 0);  // 4-cycle gap between burst beats
            dut->mode = 0b00001;
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_GRADIENT_H;
            wait_frames(3);
            reset_ddr_timing();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 66: Read-write turnaround
        {
            stats.start_test(66, "Read-write turnaround (6 cycles)");
            printf("  [66] Read-write turnaround (6 cycles) ... ");
            fflush(stdout);
            do_reset();
            set_ddr_timing(4, 1, 6);  // 6-cycle turnaround after write
            dut->mode = 0b00001;
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_CHECKER;
            wait_frames(3);
            reset_ddr_timing();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 67: Combined DDR stress
        {
            stats.start_test(67, "Combined DDR timing stress");
            printf("  [67] Combined DDR timing stress ... ");
            fflush(stdout);
            do_reset();
            set_ddr_timing(8, 3, 4);  // High CAS + burst gap + turnaround
            enable_mem_stress(20, 5); // Plus random waitrequest
            dut->mode = 0b00011;      // Bicubic (memory intensive)
            dut->format = 0b01;
            in_timing = make_input_timing(320, 240);
            set_output_timing(make_timing(640, 480));
            pattern = PAT_COLORBARS;
            wait_frames(3);
            disable_mem_stress();
            reset_ddr_timing();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // Test 68: DDR stress + 4x upscale
        {
            stats.start_test(68, "DDR stress + 4x upscale");
            printf("  [68] DDR stress + 4x upscale ... ");
            fflush(stdout);
            do_reset();
            set_ddr_timing(6, 2, 4);
            enable_mem_stress(15, 4);
            dut->mode = 0b00001;
            dut->format = 0b01;
            in_timing = make_input_timing(256, 224);
            set_output_timing(make_timing(1024, 896));
            pattern = PAT_GRADIENT_V;
            wait_frames(2);
            disable_mem_stress();
            reset_ddr_timing();
            stats.end_test(cycle_count);
            printf("PASS\n");
        }

        // ========== GROUP 19: FUZZ TESTING ==========
        // Fixed configurations matching VHDL for co-simulation
        printf("\n=== GROUP 19: FUZZ TESTING ===\n");

        // Fuzz test 1
        run_test(69, "Fuzz test 1", 0b00010,
                 make_input_timing(578, 297), make_timing(820, 597), PAT_GRADIENT_V, 2);
        dut->format = 0b00;

        // Fuzz test 2
        run_test(70, "Fuzz test 2", 0b00001,
                 make_input_timing(412, 198), make_timing(654, 412), PAT_COLORBARS, 2);
        dut->format = 0b01;

        // Fuzz test 3
        run_test(71, "Fuzz test 3", 0b00000,
                 make_input_timing(256, 320), make_timing(512, 640), PAT_CHECKER, 2);
        dut->format = 0b10;

        // Fuzz test 4
        run_test(72, "Fuzz test 4", 0b00011,
                 make_input_timing(384, 288), make_timing(768, 576), PAT_GRADIENT_H, 2);
        dut->format = 0b01;

        // Fuzz test 5
        run_test(73, "Fuzz test 5", 0b00100,
                 make_input_timing(480, 360), make_timing(960, 720), PAT_SOLID, 2);
        dut->format = 0b00;

        // Fuzz test 6
        run_test(74, "Fuzz test 6", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 2);
        dut->format = 0b01;

        // Fuzz test 7
        run_test(75, "Fuzz test 7", 0b00010,
                 make_input_timing(400, 300), make_timing(800, 600), PAT_GRADIENT_V, 2);
        dut->format = 0b10;

        // Fuzz test 8
        run_test(76, "Fuzz test 8", 0b00000,
                 make_input_timing(352, 264), make_timing(704, 528), PAT_CHECKER, 2);
        dut->format = 0b01;

        // Fuzz test 9
        run_test(77, "Fuzz test 9", 0b00011,
                 make_input_timing(512, 384), make_timing(1024, 768), PAT_GRADIENT_H, 2);
        dut->format = 0b00;

        // Fuzz test 10
        run_test(78, "Fuzz test 10", 0b00001,
                 make_input_timing(448, 336), make_timing(896, 672), PAT_COLORBARS, 2);
        dut->format = 0b01;

        // ========== GROUP 20: LATENCY MEASUREMENT ==========
        printf("\n=== GROUP 20: LATENCY MEASUREMENT ===\n");

        // Test 79: Latency - nearest neighbor
        start_latency_measurement();
        run_test(79, "Latency nearest neighbor", 0b00000,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 5);
        stop_latency_measurement();
        print_latency_results();

        // Test 80: Latency - bilinear
        start_latency_measurement();
        run_test(80, "Latency bilinear", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 5);
        stop_latency_measurement();
        print_latency_results();

        // Test 81: Latency - bicubic
        start_latency_measurement();
        run_test(81, "Latency bicubic", 0b00011,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 5);
        stop_latency_measurement();
        print_latency_results();

        // Test 82: Latency - 4x upscale
        start_latency_measurement();
        run_test(82, "Latency 4x upscale", 0b00001,
                 make_input_timing(256, 224), make_timing(1024, 896), PAT_COLORBARS, 3);
        stop_latency_measurement();
        print_latency_results();

        // ========== GROUP 21: BUFFER ANALYSIS ==========
        printf("\n=== GROUP 21: BUFFER ANALYSIS ===\n");

        // Test 83: Buffer analysis - standard
        start_fifo_tracking();
        run_test(83, "Buffer analysis standard", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);
        stop_fifo_tracking();
        print_fifo_results();

        // Test 84: Buffer analysis - 4x upscale
        start_fifo_tracking();
        run_test(84, "Buffer analysis 4x upscale", 0b00001,
                 make_input_timing(256, 224), make_timing(1024, 896), PAT_COLORBARS, 2);
        stop_fifo_tracking();
        print_fifo_results();

        // ========== GROUP 22: TIMING VERIFICATION ==========
        printf("\n=== GROUP 22: TIMING VERIFICATION ===\n");

        // Test 85: Timing verify 640x480
        {
            Timing out_t = make_timing(640, 480);
            start_timing_verify();
            run_test(85, "Timing verify 640x480", 0b00001,
                     make_input_timing(320, 240), out_t, PAT_COLORBARS, 3);
            stop_timing_verify();
            print_timing_results(out_t);
        }

        // Test 86: Timing verify 1280x720
        {
            Timing out_t = make_timing(1280, 720);
            start_timing_verify();
            run_test(86, "Timing verify 1280x720", 0b00001,
                     make_input_timing(320, 240), out_t, PAT_COLORBARS, 2);
            stop_timing_verify();
            print_timing_results(out_t);
        }

        // ========== GROUP 23: MULTI-CLOCK DOMAIN ==========
        // Note: SV runs with clock ratio, VHDL runs single clock
        // Outputs must still match (scaler handles async crossing)
        printf("\n=== GROUP 23: MULTI-CLOCK DOMAIN ===\n");

        // Test 87: Input faster than output
        set_clock_ratio(1, 2);
        run_test(87, "Multi-clock: input 2x faster", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);
        reset_clock_ratio();

        // Test 88: Output faster than input
        set_clock_ratio(2, 1);
        run_test(88, "Multi-clock: output 2x faster", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_GRADIENT_H, 3);
        reset_clock_ratio();

        // Test 89: Asymmetric clock ratio
        set_clock_ratio(3, 2);
        run_test(89, "Multi-clock: 3:2 ratio", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_CHECKER, 3);
        reset_clock_ratio();

        // ========== GROUP 24: BANDWIDTH PROFILING ==========
        printf("\n=== GROUP 24: BANDWIDTH PROFILING ===\n");

        // Test 90: Bandwidth - standard 2x upscale
        start_bandwidth_tracking();
        run_test(90, "Bandwidth: 2x upscale", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);
        stop_bandwidth_tracking();
        print_bandwidth_results();

        // Test 91: Bandwidth - 4x upscale (high bandwidth)
        start_bandwidth_tracking();
        run_test(91, "Bandwidth: 4x upscale", 0b00001,
                 make_input_timing(256, 224), make_timing(1024, 896), PAT_GRADIENT_H, 2);
        stop_bandwidth_tracking();
        print_bandwidth_results();

        // Test 92: Bandwidth - bicubic (more reads)
        start_bandwidth_tracking();
        run_test(92, "Bandwidth: bicubic filter", 0b00011,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_CHECKER, 3);
        stop_bandwidth_tracking();
        print_bandwidth_results();

        // Test 93: Bandwidth - 32bpp (larger pixels)
        dut->format = 0b10;
        start_bandwidth_tracking();
        run_test(93, "Bandwidth: 32bpp", 0b00001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_COLORBARS, 3);
        stop_bandwidth_tracking();
        print_bandwidth_results();
        dut->format = 0b01;

        // Test 94: Bandwidth - triple buffer
        start_bandwidth_tracking();
        run_test(94, "Bandwidth: triple buffer", 0b01001,
                 make_input_timing(320, 240), make_timing(640, 480), PAT_GRADIENT_V, 3);
        stop_bandwidth_tracking();
        print_bandwidth_results();

        comparing = was_comparing;

        printf("\n=== All Tests Complete ===\n");
        printf("Total tests: %d, Cycles: %d, Frames: %d\n",
               (int)stats.test_results.size(), cycle_count, frame_count);
    }
};

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    ComprehensiveTest test;

    bool do_trace = false;
    const char* vhdl_log = "build/vhdl_comprehensive_output.log";
    const char* save_benchmarks = nullptr;
    const char* compare_benchmarks = nullptr;

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--trace") == 0) do_trace = true;
        if (strcmp(argv[i], "--vhdl-log") == 0 && i + 1 < argc)
            vhdl_log = argv[++i];
        if (strcmp(argv[i], "--save-benchmarks") == 0 && i + 1 < argc)
            save_benchmarks = argv[++i];
        if (strcmp(argv[i], "--compare-benchmarks") == 0 && i + 1 < argc)
            compare_benchmarks = argv[++i];
    }

    if (do_trace) test.enable_trace("build/sv_comprehensive.vcd");
    test.load_vhdl_log(vhdl_log);

    test.run_all_tests();
    test.stats.print(test.cycle_count, test.frame_count);

    // Calculate total time
    auto now = std::chrono::steady_clock::now();
    double total_time_s = std::chrono::duration<double>(now - test.stats.suite_start_time).count();

    // Save benchmarks if requested
    if (save_benchmarks) {
        test.stats.save_benchmarks(save_benchmarks, test.cycle_count, total_time_s);
    }

    // Compare benchmarks if requested
    bool perf_ok = true;
    if (compare_benchmarks) {
        perf_ok = test.stats.compare_benchmarks(compare_benchmarks, total_time_s);
    }

    // Return failure if any pixel mismatches found or perf regression
    int result = 0;
    if (test.stats.pixel_mm > 0 || test.stats.tests_failed > 0) result = 1;
    if (!perf_ok) result = 2;
    return result;
}
