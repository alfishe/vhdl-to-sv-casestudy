// video_io.h - FFmpeg-based video I/O infrastructure for ASCAL testbench
//
// Architecture:
// - VideoReader: Spawns ffmpeg to decode input video to raw RGB24 via pipe
// - VideoWriter: Spawns ffmpeg to encode output RGB24 to H.265 via pipe
// - Both use popen() for simplicity and cross-platform compatibility
//
// Usage:
//   VideoReader reader("input.mp4", 320, 240);
//   VideoWriter writer("output.mp4", 640, 480, 60);
//
//   uint8_t rgb[3];
//   while (reader.read_pixel(rgb)) {
//       // process...
//       writer.write_pixel(rgb);
//   }

#ifndef VIDEO_IO_H
#define VIDEO_IO_H

#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

// ----------------------------------------------------------------------------
// VideoReader - Reads video frames via ffmpeg decode pipe
// ----------------------------------------------------------------------------
class VideoReader {
public:
    VideoReader() : pipe_(nullptr), width_(0), height_(0), frame_count_(0),
                    pixels_in_frame_(0), pixel_index_(0), eof_(false) {}

    ~VideoReader() { close(); }

    // Open video file for reading
    // scale_width/height: optional rescaling (0 = use native size)
    bool open(const char* filename, int scale_width = 0, int scale_height = 0) {
        if (pipe_) close();

        // Build ffmpeg command
        // -f rawvideo: output raw video
        // -pix_fmt rgb24: 24-bit RGB output
        // -vf scale: optional rescaling
        std::string cmd = "ffmpeg -hide_banner -loglevel error ";
        cmd += "-i \"";
        cmd += filename;
        cmd += "\" ";

        if (scale_width > 0 && scale_height > 0) {
            cmd += "-vf scale=";
            cmd += std::to_string(scale_width);
            cmd += ":";
            cmd += std::to_string(scale_height);
            cmd += " ";
            width_ = scale_width;
            height_ = scale_height;
        } else {
            // Probe video dimensions first
            if (!probe_dimensions(filename)) {
                fprintf(stderr, "VideoReader: Failed to probe video dimensions\n");
                return false;
            }
        }

        cmd += "-f rawvideo -pix_fmt rgb24 -";

        pipe_ = popen(cmd.c_str(), "r");
        if (!pipe_) {
            fprintf(stderr, "VideoReader: Failed to open ffmpeg pipe\n");
            return false;
        }

        pixels_in_frame_ = width_ * height_;
        pixel_index_ = 0;
        frame_count_ = 0;
        eof_ = false;

        return true;
    }

    void close() {
        if (pipe_) {
            pclose(pipe_);
            pipe_ = nullptr;
        }
    }

    // Read next pixel (R, G, B)
    // Returns false at end of file
    bool read_pixel(uint8_t& r, uint8_t& g, uint8_t& b) {
        if (!pipe_ || eof_) return false;

        uint8_t rgb[3];
        if (fread(rgb, 1, 3, pipe_) != 3) {
            eof_ = true;
            return false;
        }

        r = rgb[0];
        g = rgb[1];
        b = rgb[2];

        pixel_index_++;
        if (pixel_index_ >= pixels_in_frame_) {
            pixel_index_ = 0;
            frame_count_++;
        }

        return true;
    }

    // Read entire frame into buffer (RGB24 format)
    // Returns false at end of file
    bool read_frame(std::vector<uint8_t>& buffer) {
        if (!pipe_ || eof_) return false;

        size_t frame_bytes = width_ * height_ * 3;
        buffer.resize(frame_bytes);

        if (fread(buffer.data(), 1, frame_bytes, pipe_) != frame_bytes) {
            eof_ = true;
            return false;
        }

        frame_count_++;
        pixel_index_ = 0;
        return true;
    }

    // Accessors
    int width() const { return width_; }
    int height() const { return height_; }
    int frame_count() const { return frame_count_; }
    bool eof() const { return eof_; }
    bool is_open() const { return pipe_ != nullptr; }

    // Current position within frame
    int current_x() const { return pixel_index_ % width_; }
    int current_y() const { return pixel_index_ / width_; }
    bool at_frame_start() const { return pixel_index_ == 0; }

private:
    bool probe_dimensions(const char* filename) {
        // Use ffprobe to get video dimensions
        std::string cmd = "ffprobe -v error -select_streams v:0 "
                          "-show_entries stream=width,height "
                          "-of csv=s=x:p=0 \"";
        cmd += filename;
        cmd += "\"";

        FILE* probe = popen(cmd.c_str(), "r");
        if (!probe) return false;

        char buf[64];
        if (fgets(buf, sizeof(buf), probe)) {
            if (sscanf(buf, "%dx%d", &width_, &height_) == 2) {
                pclose(probe);
                return width_ > 0 && height_ > 0;
            }
        }
        pclose(probe);
        return false;
    }

    FILE* pipe_;
    int width_;
    int height_;
    int frame_count_;
    int pixels_in_frame_;
    int pixel_index_;
    bool eof_;
};

// ----------------------------------------------------------------------------
// VideoWriter - Writes video frames via ffmpeg encode pipe
// ----------------------------------------------------------------------------
class VideoWriter {
public:
    VideoWriter() : pipe_(nullptr), width_(0), height_(0), fps_(60),
                    frame_count_(0), pixels_in_frame_(0), pixel_index_(0) {}

    ~VideoWriter() { close(); }

    // Open video file for writing
    // codec: "libx265" (default), "libx264", "hevc_videotoolbox" (macOS HW)
    // crf: quality (0-51, lower = better, 23 = default)
    bool open(const char* filename, int width, int height,
              int fps = 60, const char* codec = "libx265", int crf = 23) {
        if (pipe_) close();

        width_ = width;
        height_ = height;
        fps_ = fps;

        // Build ffmpeg command
        std::string cmd = "ffmpeg -hide_banner -loglevel error -y ";
        cmd += "-f rawvideo -pix_fmt rgb24 ";
        cmd += "-s ";
        cmd += std::to_string(width);
        cmd += "x";
        cmd += std::to_string(height);
        cmd += " -r ";
        cmd += std::to_string(fps);
        cmd += " -i - ";
        cmd += "-c:v ";
        cmd += codec;
        cmd += " -crf ";
        cmd += std::to_string(crf);
        cmd += " -pix_fmt yuv420p ";
        cmd += "\"";
        cmd += filename;
        cmd += "\"";

        pipe_ = popen(cmd.c_str(), "w");
        if (!pipe_) {
            fprintf(stderr, "VideoWriter: Failed to open ffmpeg pipe\n");
            return false;
        }

        pixels_in_frame_ = width_ * height_;
        pixel_index_ = 0;
        frame_count_ = 0;

        return true;
    }

    void close() {
        if (pipe_) {
            pclose(pipe_);
            pipe_ = nullptr;
        }
    }

    // Write single pixel (R, G, B)
    bool write_pixel(uint8_t r, uint8_t g, uint8_t b) {
        if (!pipe_) return false;

        uint8_t rgb[3] = {r, g, b};
        if (fwrite(rgb, 1, 3, pipe_) != 3) {
            return false;
        }

        pixel_index_++;
        if (pixel_index_ >= pixels_in_frame_) {
            pixel_index_ = 0;
            frame_count_++;
        }

        return true;
    }

    // Write entire frame from buffer (RGB24 format)
    bool write_frame(const uint8_t* buffer) {
        if (!pipe_) return false;

        size_t frame_bytes = width_ * height_ * 3;
        if (fwrite(buffer, 1, frame_bytes, pipe_) != frame_bytes) {
            return false;
        }

        frame_count_++;
        pixel_index_ = 0;
        return true;
    }

    // Write frame from vector
    bool write_frame(const std::vector<uint8_t>& buffer) {
        return write_frame(buffer.data());
    }

    // Accessors
    int width() const { return width_; }
    int height() const { return height_; }
    int fps() const { return fps_; }
    int frame_count() const { return frame_count_; }
    bool is_open() const { return pipe_ != nullptr; }

private:
    FILE* pipe_;
    int width_;
    int height_;
    int fps_;
    int frame_count_;
    int pixels_in_frame_;
    int pixel_index_;
};

// ----------------------------------------------------------------------------
// FrameBuffer - Simple frame storage for comparing input/output
// ----------------------------------------------------------------------------
class FrameBuffer {
public:
    FrameBuffer() : width_(0), height_(0) {}

    void resize(int width, int height) {
        width_ = width;
        height_ = height;
        data_.resize(width * height * 3);
    }

    void set_pixel(int x, int y, uint8_t r, uint8_t g, uint8_t b) {
        if (x < 0 || x >= width_ || y < 0 || y >= height_) return;
        int idx = (y * width_ + x) * 3;
        data_[idx + 0] = r;
        data_[idx + 1] = g;
        data_[idx + 2] = b;
    }

    void get_pixel(int x, int y, uint8_t& r, uint8_t& g, uint8_t& b) const {
        if (x < 0 || x >= width_ || y < 0 || y >= height_) {
            r = g = b = 0;
            return;
        }
        int idx = (y * width_ + x) * 3;
        r = data_[idx + 0];
        g = data_[idx + 1];
        b = data_[idx + 2];
    }

    const uint8_t* data() const { return data_.data(); }
    uint8_t* data() { return data_.data(); }
    int width() const { return width_; }
    int height() const { return height_; }
    size_t size() const { return data_.size(); }

    void clear(uint8_t r = 0, uint8_t g = 0, uint8_t b = 0) {
        for (size_t i = 0; i < data_.size(); i += 3) {
            data_[i + 0] = r;
            data_[i + 1] = g;
            data_[i + 2] = b;
        }
    }

private:
    int width_;
    int height_;
    std::vector<uint8_t> data_;
};

// ----------------------------------------------------------------------------
// PolyphaseCoefficients - Filter coefficient management
// ----------------------------------------------------------------------------
struct PolyphaseCoefficients {
    static const int NUM_TAPS = 16;
    uint16_t coeffs[NUM_TAPS];  // 10-bit coefficients (0-1023)
    const char* name;

    // Predefined filter sets
    static PolyphaseCoefficients flat() {
        PolyphaseCoefficients p = {{128, 128, 128, 128, 128, 128, 128, 128,
                                    128, 128, 128, 128, 128, 128, 128, 128}, "flat"};
        return p;
    }

    static PolyphaseCoefficients lanczos2() {
        PolyphaseCoefficients p = {{0, 8, 32, 80, 144, 208, 248, 256,
                                    256, 248, 208, 144, 80, 32, 8, 0}, "lanczos2"};
        return p;
    }

    static PolyphaseCoefficients lanczos3() {
        // Sharper variant with negative lobes (clamped to 0)
        PolyphaseCoefficients p = {{0, 0, 16, 64, 144, 224, 280, 300,
                                    300, 280, 224, 144, 64, 16, 0, 0}, "lanczos3"};
        return p;
    }

    static PolyphaseCoefficients gaussian() {
        // Very soft filter
        PolyphaseCoefficients p = {{48, 64, 88, 112, 144, 176, 200, 216,
                                    216, 200, 176, 144, 112, 88, 64, 48}, "gaussian"};
        return p;
    }

    static PolyphaseCoefficients sharp() {
        // Edge-enhancing filter
        PolyphaseCoefficients p = {{0, 0, 0, 32, 128, 256, 384, 480,
                                    480, 384, 256, 128, 32, 0, 0, 0}, "sharp"};
        return p;
    }

    static PolyphaseCoefficients bilinear() {
        // Triangle filter
        PolyphaseCoefficients p = {{16, 48, 80, 112, 144, 176, 208, 240,
                                    240, 208, 176, 144, 112, 80, 48, 16}, "bilinear"};
        return p;
    }

    static PolyphaseCoefficients box() {
        // Box filter (uniform weights)
        PolyphaseCoefficients p = {{128, 128, 128, 128, 128, 128, 128, 128,
                                    128, 128, 128, 128, 128, 128, 128, 128}, "box"};
        return p;
    }

    static PolyphaseCoefficients cubic() {
        // Cubic spline
        PolyphaseCoefficients p = {{0, 8, 32, 72, 128, 192, 248, 288,
                                    288, 248, 192, 128, 72, 32, 8, 0}, "cubic"};
        return p;
    }

    // Create custom from array
    static PolyphaseCoefficients custom(const uint16_t* data, const char* name = "custom") {
        PolyphaseCoefficients p;
        for (int i = 0; i < NUM_TAPS; i++) {
            p.coeffs[i] = data[i] & 0x3FF;  // Clamp to 10-bit
        }
        p.name = name;
        return p;
    }

    // Generate random coefficients for fuzz testing
    static PolyphaseCoefficients random(uint32_t seed) {
        PolyphaseCoefficients p;
        p.name = "random";
        uint32_t x = seed;
        for (int i = 0; i < NUM_TAPS; i++) {
            x = x * 1103515245 + 12345;
            p.coeffs[i] = (x >> 16) & 0x3FF;
        }
        return p;
    }
};

// ----------------------------------------------------------------------------
// VideoTestConfig - Test configuration structure
// ----------------------------------------------------------------------------
struct VideoTestConfig {
    // Input source
    const char* input_file;         // nullptr = use pattern generator
    int input_width;
    int input_height;

    // Output destination
    const char* output_file;        // nullptr = discard output
    int output_width;
    int output_height;
    int output_fps;

    // Test parameters
    int num_frames;                 // 0 = all frames from input
    int interpolation_mode;         // 0-4: nearest, bilinear, sharp, bicubic, polyphase
    int pixel_format;               // 0=16bpp, 1=24bpp, 2=32bpp
    PolyphaseCoefficients poly_filter;

    // Memory stress
    bool mem_stress_enabled;
    int mem_stress_probability;     // 0-100
    int mem_stress_max_delay;

    // DDR timing
    int ddr_cas_latency;
    int ddr_burst_gap;
    int ddr_rw_turnaround;

    // Stability test options
    bool enable_mode_cycling;       // Cycle through interpolation modes
    bool enable_resolution_change;  // Change resolution mid-stream
    int mode_cycle_interval;        // Frames between mode changes

    // Default configuration
    static VideoTestConfig defaults() {
        VideoTestConfig cfg;
        cfg.input_file = nullptr;
        cfg.input_width = 320;
        cfg.input_height = 240;
        cfg.output_file = nullptr;
        cfg.output_width = 640;
        cfg.output_height = 480;
        cfg.output_fps = 60;
        cfg.num_frames = 100;
        cfg.interpolation_mode = 1;  // Bilinear
        cfg.pixel_format = 1;        // 24bpp
        cfg.poly_filter = PolyphaseCoefficients::flat();
        cfg.mem_stress_enabled = false;
        cfg.mem_stress_probability = 0;
        cfg.mem_stress_max_delay = 0;
        cfg.ddr_cas_latency = 4;
        cfg.ddr_burst_gap = 1;
        cfg.ddr_rw_turnaround = 0;
        cfg.enable_mode_cycling = false;
        cfg.enable_resolution_change = false;
        cfg.mode_cycle_interval = 10;
        return cfg;
    }
};

// ----------------------------------------------------------------------------
// Command-line argument parsing helper
// ----------------------------------------------------------------------------
struct VideoTestArgs {
    const char* input_file;
    const char* output_file;
    int input_width;
    int input_height;
    int output_width;
    int output_height;
    int output_fps;
    int num_frames;
    int interpolation_mode;
    int pixel_format;
    const char* filter_preset;
    bool mem_stress;
    int stress_probability;
    int stress_max_delay;
    int ddr_cas;
    int ddr_gap;
    int ddr_turnaround;
    bool mode_cycling;
    bool resolution_change;
    bool trace;
    bool help;

    VideoTestArgs() :
        input_file(nullptr),
        output_file(nullptr),
        input_width(320),
        input_height(240),
        output_width(640),
        output_height(480),
        output_fps(60),
        num_frames(100),
        interpolation_mode(1),
        pixel_format(1),
        filter_preset("flat"),
        mem_stress(false),
        stress_probability(25),
        stress_max_delay(4),
        ddr_cas(4),
        ddr_gap(1),
        ddr_turnaround(0),
        mode_cycling(false),
        resolution_change(false),
        trace(false),
        help(false)
    {}

    bool parse(int argc, char** argv) {
        for (int i = 1; i < argc; i++) {
            const char* arg = argv[i];

            if (strcmp(arg, "--help") == 0 || strcmp(arg, "-h") == 0) {
                help = true;
            }
            else if (strcmp(arg, "--input") == 0 && i + 1 < argc) {
                input_file = argv[++i];
            }
            else if (strcmp(arg, "--output") == 0 && i + 1 < argc) {
                output_file = argv[++i];
            }
            else if (strcmp(arg, "--input-size") == 0 && i + 1 < argc) {
                sscanf(argv[++i], "%dx%d", &input_width, &input_height);
            }
            else if (strcmp(arg, "--output-size") == 0 && i + 1 < argc) {
                sscanf(argv[++i], "%dx%d", &output_width, &output_height);
            }
            else if (strcmp(arg, "--fps") == 0 && i + 1 < argc) {
                output_fps = atoi(argv[++i]);
            }
            else if (strcmp(arg, "--frames") == 0 && i + 1 < argc) {
                num_frames = atoi(argv[++i]);
            }
            else if (strcmp(arg, "--mode") == 0 && i + 1 < argc) {
                interpolation_mode = atoi(argv[++i]);
            }
            else if (strcmp(arg, "--format") == 0 && i + 1 < argc) {
                pixel_format = atoi(argv[++i]);
            }
            else if (strcmp(arg, "--filter") == 0 && i + 1 < argc) {
                filter_preset = argv[++i];
            }
            else if (strcmp(arg, "--mem-stress") == 0) {
                mem_stress = true;
            }
            else if (strcmp(arg, "--stress-prob") == 0 && i + 1 < argc) {
                stress_probability = atoi(argv[++i]);
            }
            else if (strcmp(arg, "--stress-delay") == 0 && i + 1 < argc) {
                stress_max_delay = atoi(argv[++i]);
            }
            else if (strcmp(arg, "--ddr-cas") == 0 && i + 1 < argc) {
                ddr_cas = atoi(argv[++i]);
            }
            else if (strcmp(arg, "--ddr-gap") == 0 && i + 1 < argc) {
                ddr_gap = atoi(argv[++i]);
            }
            else if (strcmp(arg, "--ddr-turnaround") == 0 && i + 1 < argc) {
                ddr_turnaround = atoi(argv[++i]);
            }
            else if (strcmp(arg, "--mode-cycling") == 0) {
                mode_cycling = true;
            }
            else if (strcmp(arg, "--resolution-change") == 0) {
                resolution_change = true;
            }
            else if (strcmp(arg, "--trace") == 0) {
                trace = true;
            }
        }
        return true;
    }

    PolyphaseCoefficients get_filter() const {
        if (strcmp(filter_preset, "lanczos2") == 0) return PolyphaseCoefficients::lanczos2();
        if (strcmp(filter_preset, "lanczos3") == 0) return PolyphaseCoefficients::lanczos3();
        if (strcmp(filter_preset, "gaussian") == 0) return PolyphaseCoefficients::gaussian();
        if (strcmp(filter_preset, "sharp") == 0) return PolyphaseCoefficients::sharp();
        if (strcmp(filter_preset, "bilinear") == 0) return PolyphaseCoefficients::bilinear();
        if (strcmp(filter_preset, "box") == 0) return PolyphaseCoefficients::box();
        if (strcmp(filter_preset, "cubic") == 0) return PolyphaseCoefficients::cubic();
        return PolyphaseCoefficients::flat();
    }

    VideoTestConfig to_config() const {
        VideoTestConfig cfg = VideoTestConfig::defaults();
        cfg.input_file = input_file;
        cfg.input_width = input_width;
        cfg.input_height = input_height;
        cfg.output_file = output_file;
        cfg.output_width = output_width;
        cfg.output_height = output_height;
        cfg.output_fps = output_fps;
        cfg.num_frames = num_frames;
        cfg.interpolation_mode = interpolation_mode;
        cfg.pixel_format = pixel_format;
        cfg.poly_filter = get_filter();
        cfg.mem_stress_enabled = mem_stress;
        cfg.mem_stress_probability = stress_probability;
        cfg.mem_stress_max_delay = stress_max_delay;
        cfg.ddr_cas_latency = ddr_cas;
        cfg.ddr_burst_gap = ddr_gap;
        cfg.ddr_rw_turnaround = ddr_turnaround;
        cfg.enable_mode_cycling = mode_cycling;
        cfg.enable_resolution_change = resolution_change;
        return cfg;
    }

    void print_help(const char* program) const {
        printf("Usage: %s [options]\n\n", program);
        printf("Video I/O Options:\n");
        printf("  --input FILE          Input video file (default: use pattern generator)\n");
        printf("  --output FILE         Output video file (default: discard output)\n");
        printf("  --input-size WxH      Input resolution (default: 320x240)\n");
        printf("  --output-size WxH     Output resolution (default: 640x480)\n");
        printf("  --fps N               Output framerate (default: 60)\n");
        printf("  --frames N            Number of frames to process (default: 100, 0=all)\n");
        printf("\nScaling Options:\n");
        printf("  --mode N              Interpolation: 0=nearest, 1=bilinear, 2=sharp,\n");
        printf("                        3=bicubic, 4=polyphase (default: 1)\n");
        printf("  --format N            Pixel format: 0=16bpp, 1=24bpp, 2=32bpp (default: 1)\n");
        printf("  --filter NAME         Polyphase filter: flat, lanczos2, lanczos3,\n");
        printf("                        gaussian, sharp, bilinear, box, cubic (default: flat)\n");
        printf("\nMemory Stress Options:\n");
        printf("  --mem-stress          Enable memory stress testing\n");
        printf("  --stress-prob N       Waitrequest probability 0-100 (default: 25)\n");
        printf("  --stress-delay N      Max waitrequest cycles (default: 4)\n");
        printf("\nDDR Timing Options:\n");
        printf("  --ddr-cas N           CAS latency cycles (default: 4)\n");
        printf("  --ddr-gap N           Burst gap cycles (default: 1)\n");
        printf("  --ddr-turnaround N    R/W turnaround cycles (default: 0)\n");
        printf("\nStability Test Options:\n");
        printf("  --mode-cycling        Cycle through interpolation modes\n");
        printf("  --resolution-change   Change input resolution mid-stream\n");
        printf("\nDebug Options:\n");
        printf("  --trace               Enable VCD waveform trace\n");
        printf("  --help                Show this help\n");
        printf("\nExamples:\n");
        printf("  # Scale video with bilinear interpolation\n");
        printf("  %s --input video.mp4 --output scaled.mp4 --mode 1\n\n", program);
        printf("  # Long stability test with memory stress\n");
        printf("  %s --frames 1000 --mem-stress --stress-prob 50\n\n", program);
        printf("  # Test polyphase filter with Lanczos\n");
        printf("  %s --mode 4 --filter lanczos2 --output test.mp4\n\n", program);
    }
};

#endif // VIDEO_IO_H
