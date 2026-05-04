// ascal_tb.sv - Main testbench for ASCAL module
`timescale 1ns/1ps

module ascal_tb;
    import ascal_tb_pkg::*;

    // Parameters - can be overridden for different test configurations
    parameter int N_DW = 128;
    parameter int N_AW = 32;
    parameter int FRAC = 4;
    parameter int OHRES = 2048;
    parameter int IHRES = 2048;
    parameter int N_BURST = 256;
    parameter bit INTER = 1;
    parameter bit HEADER = 1;
    parameter bit DOWNSCALE = 1;
    parameter bit BYTESWAP = 1;
    parameter bit PALETTE = 1;
    parameter bit PALETTE2 = 1;
    parameter bit ADAPTIVE = 1;

    // Clock periods (ns)
    localparam real CLK_I_PERIOD = 40.0;   // 25 MHz input clock
    localparam real CLK_O_PERIOD = 13.5;   // ~74 MHz output clock
    localparam real CLK_AVL_PERIOD = 7.5;  // ~133 MHz Avalon clock
    localparam real CLK_POLY_PERIOD = 10.0;

    // Test configuration
    video_timing_t input_timing;
    video_timing_t output_timing;
    pattern_type_t test_pattern;

    // Clocks and reset
    logic i_clk, o_clk, avl_clk, poly_clk, pal1_clk, pal2_clk;
    logic reset_na;

    // Input video
    logic [7:0] i_r, i_g, i_b;
    logic i_hs, i_vs, i_fl, i_de, i_ce;

    // Output video
    logic [7:0] o_r, o_g, o_b;
    logic o_hs, o_vs, o_de, o_vbl, o_brd;
    logic o_ce;
    logic [23:0] o_border;

    // Framebuffer mode
    logic o_fb_ena;
    logic [11:0] o_fb_hsize, o_fb_vsize;
    logic [5:0] o_fb_format;
    logic [31:0] o_fb_base;
    logic [13:0] o_fb_stride;

    // Palette
    logic [47:0] pal1_dw, pal1_dr;
    logic [6:0] pal1_a;
    logic pal1_wr, pal_n;
    logic [23:0] pal2_dw, pal2_dr;
    logic [7:0] pal2_a;
    logic pal2_wr;

    // Low lag PLL tuning
    logic [15:0] o_lltune;

    // Input video parameters
    logic iauto;
    logic [11:0] himin, himax, vimin, vimax;
    logic [11:0] i_hdmax, i_vdmax;

    // Output video parameters
    logic run, freeze;
    logic [4:0] mode;
    logic bob_deint;
    logic [11:0] htotal, hsstart, hsend, hdisp, hmin, hmax;
    logic [11:0] vtotal, vsstart, vsend, vdisp, vmin, vmax;
    logic vrr;
    logic [11:0] vrrmax;
    logic swblack;
    logic [1:0] format;

    // Polyphase filter
    logic [9:0] poly_dw;
    logic [FRAC+3:0] poly_a;
    logic poly_wr;

    // Avalon bus
    logic avl_waitrequest;
    logic [N_DW-1:0] avl_readdata;
    logic avl_readdatavalid;
    logic [7:0] avl_burstcount;
    logic [N_DW-1:0] avl_writedata;
    logic [N_AW-1:0] avl_address;
    logic avl_write, avl_read;
    logic [N_DW/8-1:0] avl_byteenable;

    // Memory model
    logic [7:0] memory [int];
    int mem_read_latency = 4;
    int mem_burst_counter;
    logic [N_AW-1:0] mem_read_addr;
    logic [3:0] mem_read_pending;

    // DUT instantiation
    ascal #(
        .MASK(8'hFF),
        .RAMBASE(32'h0000_0000),
        .RAMSIZE(32'h0100_0000),
        .INTER(INTER),
        .HEADER(HEADER),
        .DOWNSCALE(DOWNSCALE),
        .BYTESWAP(BYTESWAP),
        .PALETTE(PALETTE),
        .PALETTE2(PALETTE2),
        .ADAPTIVE(ADAPTIVE),
        .DOWNSCALE_NN(0),
        .FRAC(FRAC),
        .OHRES(OHRES),
        .IHRES(IHRES),
        .N_DW(N_DW),
        .N_AW(N_AW),
        .N_BURST(N_BURST)
    ) dut (
        .i_r(i_r), .i_g(i_g), .i_b(i_b),
        .i_hs(i_hs), .i_vs(i_vs), .i_fl(i_fl),
        .i_de(i_de), .i_ce(i_ce), .i_clk(i_clk),
        .o_r(o_r), .o_g(o_g), .o_b(o_b),
        .o_hs(o_hs), .o_vs(o_vs), .o_de(o_de),
        .o_vbl(o_vbl), .o_brd(o_brd),
        .o_ce(o_ce), .o_clk(o_clk),
        .o_border(o_border),
        .o_fb_ena(o_fb_ena),
        .o_fb_hsize(o_fb_hsize), .o_fb_vsize(o_fb_vsize),
        .o_fb_format(o_fb_format),
        .o_fb_base(o_fb_base), .o_fb_stride(o_fb_stride),
        .pal1_clk(pal1_clk), .pal1_dw(pal1_dw), .pal1_dr(pal1_dr),
        .pal1_a(pal1_a), .pal1_wr(pal1_wr), .pal_n(pal_n),
        .pal2_clk(pal2_clk), .pal2_dw(pal2_dw), .pal2_dr(pal2_dr),
        .pal2_a(pal2_a), .pal2_wr(pal2_wr),
        .o_lltune(o_lltune),
        .iauto(iauto),
        .himin(himin), .himax(himax), .vimin(vimin), .vimax(vimax),
        .i_hdmax(i_hdmax), .i_vdmax(i_vdmax),
        .run(run), .freeze(freeze), .mode(mode), .bob_deint(bob_deint),
        .htotal(htotal), .hsstart(hsstart), .hsend(hsend), .hdisp(hdisp),
        .hmin(hmin), .hmax(hmax),
        .vtotal(vtotal), .vsstart(vsstart), .vsend(vsend), .vdisp(vdisp),
        .vmin(vmin), .vmax(vmax),
        .vrr(vrr), .vrrmax(vrrmax), .swblack(swblack),
        .format(format),
        .poly_clk(poly_clk), .poly_dw(poly_dw), .poly_a(poly_a), .poly_wr(poly_wr),
        .avl_clk(avl_clk),
        .avl_waitrequest(avl_waitrequest),
        .avl_readdata(avl_readdata),
        .avl_readdatavalid(avl_readdatavalid),
        .avl_burstcount(avl_burstcount),
        .avl_writedata(avl_writedata),
        .avl_address(avl_address),
        .avl_write(avl_write),
        .avl_read(avl_read),
        .avl_byteenable(avl_byteenable),
        .reset_na(reset_na)
    );

    // Clock generation
    initial begin
        i_clk = 0;
        forever #(CLK_I_PERIOD/2) i_clk = ~i_clk;
    end

    initial begin
        o_clk = 0;
        forever #(CLK_O_PERIOD/2) o_clk = ~o_clk;
    end

    initial begin
        avl_clk = 0;
        forever #(CLK_AVL_PERIOD/2) avl_clk = ~avl_clk;
    end

    initial begin
        poly_clk = 0;
        forever #(CLK_POLY_PERIOD/2) poly_clk = ~poly_clk;
    end

    assign pal1_clk = avl_clk;
    assign pal2_clk = avl_clk;

    // Input video generator state
    int i_hcnt, i_vcnt;
    int frame_count;

    // Generate input video
    always @(posedge i_clk or negedge reset_na) begin
        if (!reset_na) begin
            i_hcnt <= 0;
            i_vcnt <= 0;
            i_hs <= 1;
            i_vs <= 1;
            i_de <= 0;
            i_r <= 0;
            i_g <= 0;
            i_b <= 0;
            frame_count <= 0;
        end else if (i_ce) begin
            // Horizontal counter
            if (i_hcnt >= input_timing.htotal - 1) begin
                i_hcnt <= 0;
                if (i_vcnt >= input_timing.vtotal - 1) begin
                    i_vcnt <= 0;
                    frame_count <= frame_count + 1;
                end else begin
                    i_vcnt <= i_vcnt + 1;
                end
            end else begin
                i_hcnt <= i_hcnt + 1;
            end

            // Sync signals
            i_hs <= !(i_hcnt >= input_timing.hsstart && i_hcnt < input_timing.hsend);
            i_vs <= !(i_vcnt >= input_timing.vsstart && i_vcnt < input_timing.vsend);

            // Display enable and pixel data
            if (i_hcnt < input_timing.hres && i_vcnt < input_timing.vres) begin
                pixel_t p = generate_pattern(test_pattern, i_hcnt, i_vcnt,
                                             input_timing.hres, input_timing.vres, frame_count);
                i_de <= 1;
                i_r <= p.r;
                i_g <= p.g;
                i_b <= p.b;
            end else begin
                i_de <= 0;
                i_r <= 0;
                i_g <= 0;
                i_b <= 0;
            end
        end
    end

    // Memory model - Avalon interface
    always @(posedge avl_clk or negedge reset_na) begin
        if (!reset_na) begin
            avl_waitrequest <= 0;
            avl_readdata <= 0;
            avl_readdatavalid <= 0;
            mem_burst_counter <= 0;
            mem_read_pending <= 0;
        end else begin
            // Write handling
            if (avl_write && !avl_waitrequest) begin
                for (int i = 0; i < N_DW/8; i++) begin
                    if (avl_byteenable[i])
                        memory[avl_address + i] = avl_writedata[i*8 +: 8];
                end
            end

            // Read handling with latency
            avl_readdatavalid <= 0;
            if (mem_read_pending > 0) begin
                mem_read_pending <= mem_read_pending - 1;
                if (mem_read_pending == 1) begin
                    // Return read data
                    for (int i = 0; i < N_DW/8; i++) begin
                        if (memory.exists(mem_read_addr + i))
                            avl_readdata[i*8 +: 8] <= memory[mem_read_addr + i];
                        else
                            avl_readdata[i*8 +: 8] <= 8'h00;
                    end
                    avl_readdatavalid <= 1;
                    mem_read_addr <= mem_read_addr + N_DW/8;
                    if (mem_burst_counter > 1) begin
                        mem_burst_counter <= mem_burst_counter - 1;
                        mem_read_pending <= mem_read_latency;
                    end else begin
                        mem_burst_counter <= 0;
                    end
                end
            end

            if (avl_read && !avl_waitrequest && mem_burst_counter == 0) begin
                mem_read_addr <= avl_address;
                mem_burst_counter <= avl_burstcount;
                mem_read_pending <= mem_read_latency;
            end
        end
    end

    // Output capture
    FrameBuffer output_frame;
    int o_hcnt, o_vcnt;
    int output_frame_count;

    always @(posedge o_clk or negedge reset_na) begin
        if (!reset_na) begin
            o_hcnt <= 0;
            o_vcnt <= 0;
            output_frame_count <= 0;
        end else if (o_ce) begin
            if (o_de) begin
                if (o_hcnt < output_timing.hres && o_vcnt < output_timing.vres) begin
                    output_frame.set_pixel(o_hcnt, o_vcnt, '{r: o_r, g: o_g, b: o_b});
                end
                o_hcnt <= o_hcnt + 1;
            end
            if (!o_vs) begin
                o_vcnt <= 0;
                o_hcnt <= 0;
                if (o_vcnt > 0) output_frame_count <= output_frame_count + 1;
            end else if (!o_hs && o_hcnt > 0) begin
                o_vcnt <= o_vcnt + 1;
                o_hcnt <= 0;
            end
        end
    end

    // Test sequences
    task automatic reset_sequence();
        reset_na = 0;
        repeat (20) @(posedge avl_clk);
        reset_na = 1;
        repeat (10) @(posedge avl_clk);
    endtask

    task automatic configure_scaler(video_timing_t in_t, video_timing_t out_t, logic [4:0] m);
        input_timing = in_t;
        output_timing = out_t;
        mode = m;

        // Output timing
        htotal = out_t.htotal;
        hsstart = out_t.hsstart;
        hsend = out_t.hsend;
        hdisp = out_t.hres;
        hmin = out_t.hmin;
        hmax = out_t.hmax;
        vtotal = out_t.vtotal;
        vsstart = out_t.vsstart;
        vsend = out_t.vsend;
        vdisp = out_t.vres;
        vmin = out_t.vmin;
        vmax = out_t.vmax;
    endtask

    task automatic wait_frames(int n);
        int start_frame = output_frame_count;
        while (output_frame_count < start_frame + n)
            @(posedge o_clk);
    endtask

    task automatic run_test(string name, video_timing_t in_t, video_timing_t out_t,
                           logic [4:0] m, pattern_type_t pat, int num_frames);
        $display("[%0t] Test: %s", $time, name);
        test_pattern = pat;
        configure_scaler(in_t, out_t, m);
        output_frame = new(out_t.hres, out_t.vres);

        wait_frames(num_frames);

        // Save output frame
        output_frame.dump_ppm($sformatf("test/golden/%s_output.ppm", name));
        $display("[%0t] Test %s completed, %0d frames captured", $time, name, output_frame_count);
    endtask

    // Main test
    initial begin
        // Initialize signals
        i_ce = 1;
        o_ce = 1;
        i_fl = 0;
        o_border = 24'h000000;
        o_fb_ena = 0;
        o_fb_hsize = 0;
        o_fb_vsize = 0;
        o_fb_format = 6'b000100;
        o_fb_base = 0;
        o_fb_stride = 0;
        pal1_dw = 0;
        pal1_a = 0;
        pal1_wr = 0;
        pal_n = 0;
        pal2_dw = 0;
        pal2_a = 0;
        pal2_wr = 0;
        iauto = 1;
        himin = 0;
        himax = 0;
        vimin = 0;
        vimax = 0;
        run = 1;
        freeze = 0;
        mode = 5'b00001; // Bilinear
        bob_deint = 0;
        vrr = 0;
        vrrmax = 0;
        swblack = 0;
        format = 2'b01; // 24bpp
        poly_dw = 0;
        poly_a = 0;
        poly_wr = 0;

        input_timing = TIMING_320x240;
        output_timing = TIMING_640x480;
        test_pattern = PATTERN_COLOR_BARS;
        output_frame = new(output_timing.hres, output_timing.vres);

        $display("=== ASCAL Testbench Started ===");

        reset_sequence();

        // Test suite
        run_test("nearest_320_640", TIMING_320x240, TIMING_640x480, 5'b00000, PATTERN_CHECKERBOARD, 5);
        run_test("bilinear_320_640", TIMING_320x240, TIMING_640x480, 5'b00001, PATTERN_GRADIENT_H, 5);
        run_test("sharp_bilinear_320_640", TIMING_320x240, TIMING_640x480, 5'b00010, PATTERN_COLOR_BARS, 5);
        run_test("bicubic_320_640", TIMING_320x240, TIMING_640x480, 5'b00011, PATTERN_COLOR_BARS, 5);
        run_test("bilinear_320_720", TIMING_320x240, TIMING_1280x720, 5'b00001, PATTERN_COLOR_BARS, 3);

        $display("=== All Tests Completed ===");
        $finish;
    end

    // Waveform dump
    initial begin
        $dumpfile("ascal_tb.vcd");
        $dumpvars(0, ascal_tb);
    end

    // Timeout watchdog
    initial begin
        #100_000_000;
        $display("ERROR: Simulation timeout!");
        $finish;
    end

endmodule
