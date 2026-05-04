// ascal_tb_pkg.sv - Common testbench types and utilities
`timescale 1ns/1ps

package ascal_tb_pkg;

    // Test configuration
    typedef struct {
        int unsigned hres;
        int unsigned vres;
        int unsigned htotal;
        int unsigned vtotal;
        int unsigned hsstart;
        int unsigned hsend;
        int unsigned vsstart;
        int unsigned vsend;
        int unsigned hmin;
        int unsigned hmax;
        int unsigned vmin;
        int unsigned vmax;
    } video_timing_t;

    // Common video timings
    localparam video_timing_t TIMING_320x240 = '{
        hres: 320, vres: 240,
        htotal: 400, vtotal: 262,
        hsstart: 328, hsend: 376,
        vsstart: 245, vsend: 247,
        hmin: 0, hmax: 319,
        vmin: 0, vmax: 239
    };

    localparam video_timing_t TIMING_640x480 = '{
        hres: 640, vres: 480,
        htotal: 800, vtotal: 525,
        hsstart: 656, hsend: 752,
        vsstart: 490, vsend: 492,
        hmin: 0, hmax: 639,
        vmin: 0, vmax: 479
    };

    localparam video_timing_t TIMING_1280x720 = '{
        hres: 1280, vres: 720,
        htotal: 1650, vtotal: 750,
        hsstart: 1390, hsend: 1430,
        vsstart: 725, vsend: 730,
        hmin: 0, hmax: 1279,
        vmin: 0, vmax: 719
    };

    localparam video_timing_t TIMING_1920x1080 = '{
        hres: 1920, vres: 1080,
        htotal: 2200, vtotal: 1125,
        hsstart: 2008, hsend: 2052,
        vsstart: 1084, vsend: 1089,
        hmin: 0, hmax: 1919,
        vmin: 0, vmax: 1079
    };

    // Test pattern types
    typedef enum {
        PATTERN_SOLID,
        PATTERN_GRADIENT_H,
        PATTERN_GRADIENT_V,
        PATTERN_CHECKERBOARD,
        PATTERN_COLOR_BARS,
        PATTERN_RANDOM
    } pattern_type_t;

    // Pixel type
    typedef struct packed {
        logic [7:0] r;
        logic [7:0] g;
        logic [7:0] b;
    } pixel_t;

    // Frame buffer for comparison
    class FrameBuffer;
        pixel_t pixels[][];
        int width, height;

        function new(int w, int h);
            width = w;
            height = h;
            pixels = new[h];
            foreach (pixels[i]) pixels[i] = new[w];
        endfunction

        function void clear(pixel_t color = '{default: '0});
            foreach (pixels[y,x]) pixels[y][x] = color;
        endfunction

        function void set_pixel(int x, int y, pixel_t p);
            if (x >= 0 && x < width && y >= 0 && y < height)
                pixels[y][x] = p;
        endfunction

        function pixel_t get_pixel(int x, int y);
            if (x >= 0 && x < width && y >= 0 && y < height)
                return pixels[y][x];
            return '{default: '0};
        endfunction

        function bit compare(FrameBuffer other, int tolerance = 0);
            if (width != other.width || height != other.height) return 0;
            foreach (pixels[y,x]) begin
                pixel_t a = pixels[y][x];
                pixel_t b = other.pixels[y][x];
                if ($signed(a.r - b.r) > tolerance || $signed(b.r - a.r) > tolerance ||
                    $signed(a.g - b.g) > tolerance || $signed(b.g - a.g) > tolerance ||
                    $signed(a.b - b.b) > tolerance || $signed(b.b - a.b) > tolerance)
                    return 0;
            end
            return 1;
        endfunction

        function void dump_ppm(string filename);
            int fd = $fopen(filename, "w");
            $fwrite(fd, "P3\n%0d %0d\n255\n", width, height);
            foreach (pixels[y,x])
                $fwrite(fd, "%0d %0d %0d ", pixels[y][x].r, pixels[y][x].g, pixels[y][x].b);
            $fclose(fd);
        endfunction
    endclass

    // Generate test pattern
    function automatic pixel_t generate_pattern(pattern_type_t pat, int x, int y, int w, int h, int frame = 0);
        pixel_t p;
        case (pat)
            PATTERN_SOLID: begin
                p = '{r: 8'h80, g: 8'h80, b: 8'h80};
            end
            PATTERN_GRADIENT_H: begin
                p.r = (x * 255) / (w > 1 ? w - 1 : 1);
                p.g = p.r;
                p.b = p.r;
            end
            PATTERN_GRADIENT_V: begin
                p.r = (y * 255) / (h > 1 ? h - 1 : 1);
                p.g = p.r;
                p.b = p.r;
            end
            PATTERN_CHECKERBOARD: begin
                if (((x >> 4) ^ (y >> 4)) & 1) p = '{r: 8'hFF, g: 8'hFF, b: 8'hFF};
                else p = '{r: 8'h00, g: 8'h00, b: 8'h00};
            end
            PATTERN_COLOR_BARS: begin
                int bar = (x * 8) / w;
                case (bar)
                    0: p = '{r: 8'hFF, g: 8'hFF, b: 8'hFF}; // White
                    1: p = '{r: 8'hFF, g: 8'hFF, b: 8'h00}; // Yellow
                    2: p = '{r: 8'h00, g: 8'hFF, b: 8'hFF}; // Cyan
                    3: p = '{r: 8'h00, g: 8'hFF, b: 8'h00}; // Green
                    4: p = '{r: 8'hFF, g: 8'h00, b: 8'hFF}; // Magenta
                    5: p = '{r: 8'hFF, g: 8'h00, b: 8'h00}; // Red
                    6: p = '{r: 8'h00, g: 8'h00, b: 8'hFF}; // Blue
                    7: p = '{r: 8'h00, g: 8'h00, b: 8'h00}; // Black
                    default: p = '{default: '0};
                endcase
            end
            PATTERN_RANDOM: begin
                int seed = x + y * w + frame * w * h;
                p.r = $urandom(seed) & 8'hFF;
                p.g = $urandom(seed + 1) & 8'hFF;
                p.b = $urandom(seed + 2) & 8'hFF;
            end
            default: p = '{default: '0};
        endcase
        return p;
    endfunction

endpackage
