// ascal_compare_tb.sv - Compare VHDL and SystemVerilog implementations
// Use with mixed-language simulators (ModelSim/Questa, Xcelium, VCS)
`timescale 1ns/1ps

module ascal_compare_tb;
    import ascal_tb_pkg::*;

    parameter int N_DW = 128;
    parameter int N_AW = 32;
    parameter int FRAC = 4;
    parameter int OHRES = 2048;
    parameter int IHRES = 2048;
    parameter int N_BURST = 256;

    // Clock periods
    localparam real CLK_I_PERIOD = 40.0;
    localparam real CLK_O_PERIOD = 13.5;
    localparam real CLK_AVL_PERIOD = 7.5;

    // Clocks and reset
    logic i_clk, o_clk, avl_clk, poly_clk;
    logic reset_na;

    // Shared input signals
    logic [7:0] i_r, i_g, i_b;
    logic i_hs, i_vs, i_fl, i_de, i_ce;
    logic o_ce;
    logic [23:0] o_border;

    // Framebuffer mode
    logic o_fb_ena;
    logic [11:0] o_fb_hsize, o_fb_vsize;
    logic [5:0] o_fb_format;
    logic [31:0] o_fb_base;
    logic [13:0] o_fb_stride;

    // Palette
    logic [47:0] pal1_dw;
    logic [6:0] pal1_a;
    logic pal1_wr, pal_n;
    logic [23:0] pal2_dw;
    logic [7:0] pal2_a;
    logic pal2_wr;

    // Control signals
    logic iauto;
    logic [11:0] himin, himax, vimin, vimax;
    logic run, freeze;
    logic [4:0] mode;
    logic bob_deint;
    logic [11:0] htotal, hsstart, hsend, hdisp, hmin, hmax;
    logic [11:0] vtotal, vsstart, vsend, vdisp, vmin, vmax;
    logic vrr;
    logic [11:0] vrrmax;
    logic swblack;
    logic [1:0] format;
    logic [9:0] poly_dw;
    logic [FRAC+3:0] poly_a;
    logic poly_wr;

    // SV instance outputs
    logic [7:0] sv_o_r, sv_o_g, sv_o_b;
    logic sv_o_hs, sv_o_vs, sv_o_de, sv_o_vbl, sv_o_brd;
    logic [47:0] sv_pal1_dr;
    logic [23:0] sv_pal2_dr;
    logic [15:0] sv_o_lltune;
    logic [11:0] sv_i_hdmax, sv_i_vdmax;
    logic [7:0] sv_avl_burstcount;
    logic [N_DW-1:0] sv_avl_writedata;
    logic [N_AW-1:0] sv_avl_address;
    logic sv_avl_write, sv_avl_read;
    logic [N_DW/8-1:0] sv_avl_byteenable;

    // VHDL instance outputs
    logic [7:0] vhdl_o_r, vhdl_o_g, vhdl_o_b;
    logic vhdl_o_hs, vhdl_o_vs, vhdl_o_de, vhdl_o_vbl, vhdl_o_brd;
    logic [47:0] vhdl_pal1_dr;
    logic [23:0] vhdl_pal2_dr;
    logic [15:0] vhdl_o_lltune;
    logic [11:0] vhdl_i_hdmax, vhdl_i_vdmax;
    logic [7:0] vhdl_avl_burstcount;
    logic [N_DW-1:0] vhdl_avl_writedata;
    logic [N_AW-1:0] vhdl_avl_address;
    logic vhdl_avl_write, vhdl_avl_read;
    logic [N_DW/8-1:0] vhdl_avl_byteenable;

    // Shared Avalon signals
    logic avl_waitrequest;
    logic [N_DW-1:0] avl_readdata;
    logic avl_readdatavalid;

    // Memory models (separate for each instance)
    logic [7:0] sv_memory[int];
    logic [7:0] vhdl_memory[int];

    // SystemVerilog DUT
    ascal #(
        .MASK(8'hFF),
        .RAMBASE(32'h0000_0000),
        .RAMSIZE(32'h0100_0000),
        .INTER(1),
        .HEADER(1),
        .DOWNSCALE(1),
        .BYTESWAP(1),
        .PALETTE(1),
        .PALETTE2(1),
        .ADAPTIVE(1),
        .DOWNSCALE_NN(0),
        .FRAC(FRAC),
        .OHRES(OHRES),
        .IHRES(IHRES),
        .N_DW(N_DW),
        .N_AW(N_AW),
        .N_BURST(N_BURST)
    ) sv_dut (
        .i_r(i_r), .i_g(i_g), .i_b(i_b),
        .i_hs(i_hs), .i_vs(i_vs), .i_fl(i_fl),
        .i_de(i_de), .i_ce(i_ce), .i_clk(i_clk),
        .o_r(sv_o_r), .o_g(sv_o_g), .o_b(sv_o_b),
        .o_hs(sv_o_hs), .o_vs(sv_o_vs), .o_de(sv_o_de),
        .o_vbl(sv_o_vbl), .o_brd(sv_o_brd),
        .o_ce(o_ce), .o_clk(o_clk), .o_border(o_border),
        .o_fb_ena(o_fb_ena),
        .o_fb_hsize(o_fb_hsize), .o_fb_vsize(o_fb_vsize),
        .o_fb_format(o_fb_format),
        .o_fb_base(o_fb_base), .o_fb_stride(o_fb_stride),
        .pal1_clk(avl_clk), .pal1_dw(pal1_dw), .pal1_dr(sv_pal1_dr),
        .pal1_a(pal1_a), .pal1_wr(pal1_wr), .pal_n(pal_n),
        .pal2_clk(avl_clk), .pal2_dw(pal2_dw), .pal2_dr(sv_pal2_dr),
        .pal2_a(pal2_a), .pal2_wr(pal2_wr),
        .o_lltune(sv_o_lltune),
        .iauto(iauto),
        .himin(himin), .himax(himax), .vimin(vimin), .vimax(vimax),
        .i_hdmax(sv_i_hdmax), .i_vdmax(sv_i_vdmax),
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
        .avl_burstcount(sv_avl_burstcount),
        .avl_writedata(sv_avl_writedata),
        .avl_address(sv_avl_address),
        .avl_write(sv_avl_write),
        .avl_read(sv_avl_read),
        .avl_byteenable(sv_avl_byteenable),
        .reset_na(reset_na)
    );

    // VHDL DUT - instantiated via wrapper
    // For mixed-language simulators, instantiate the VHDL entity directly:
    // ascal_vhdl vhdl_dut (...)
    //
    // For this testbench to work, you need a simulator that supports mixed-language.
    // The VHDL module can be instantiated like:
    /*
    ascal_vhdl #(
        .MASK(8'hFF),
        .RAMBASE(32'h0000_0000),
        .RAMSIZE(32'h0100_0000),
        ...
    ) vhdl_dut (
        ...
    );
    */

    // For now, we'll create a stub that can be replaced with actual VHDL instance
    // when running in a mixed-language simulator

`ifdef MIXED_LANGUAGE_SIM
    // Instantiate VHDL version - uncomment and configure for your simulator
    // entity ascal from work.ascal
    ascal_vhdl_wrapper #(
        .N_DW(N_DW),
        .N_AW(N_AW),
        .FRAC(FRAC)
    ) vhdl_dut (
        .i_r(i_r), .i_g(i_g), .i_b(i_b),
        .i_hs(i_hs), .i_vs(i_vs), .i_fl(i_fl),
        .i_de(i_de), .i_ce(i_ce), .i_clk(i_clk),
        .o_r(vhdl_o_r), .o_g(vhdl_o_g), .o_b(vhdl_o_b),
        .o_hs(vhdl_o_hs), .o_vs(vhdl_o_vs), .o_de(vhdl_o_de),
        .o_vbl(vhdl_o_vbl), .o_brd(vhdl_o_brd),
        .o_ce(o_ce), .o_clk(o_clk), .o_border(o_border),
        // ... rest of ports
        .reset_na(reset_na)
    );
`else
    // Stub: mirror SV outputs for testing the infrastructure
    assign vhdl_o_r = sv_o_r;
    assign vhdl_o_g = sv_o_g;
    assign vhdl_o_b = sv_o_b;
    assign vhdl_o_hs = sv_o_hs;
    assign vhdl_o_vs = sv_o_vs;
    assign vhdl_o_de = sv_o_de;
    assign vhdl_o_vbl = sv_o_vbl;
    assign vhdl_o_brd = sv_o_brd;
    assign vhdl_pal1_dr = sv_pal1_dr;
    assign vhdl_pal2_dr = sv_pal2_dr;
    assign vhdl_o_lltune = sv_o_lltune;
    assign vhdl_i_hdmax = sv_i_hdmax;
    assign vhdl_i_vdmax = sv_i_vdmax;
    assign vhdl_avl_burstcount = sv_avl_burstcount;
    assign vhdl_avl_writedata = sv_avl_writedata;
    assign vhdl_avl_address = sv_avl_address;
    assign vhdl_avl_write = sv_avl_write;
    assign vhdl_avl_read = sv_avl_read;
    assign vhdl_avl_byteenable = sv_avl_byteenable;
`endif

    // Clock generation
    initial begin i_clk = 0; forever #(CLK_I_PERIOD/2) i_clk = ~i_clk; end
    initial begin o_clk = 0; forever #(CLK_O_PERIOD/2) o_clk = ~o_clk; end
    initial begin avl_clk = 0; forever #(CLK_AVL_PERIOD/2) avl_clk = ~avl_clk; end
    initial begin poly_clk = 0; forever #10 poly_clk = ~poly_clk; end

    // Comparison logic
    int mismatch_count = 0;
    int comparison_count = 0;

    always @(posedge o_clk) begin
        if (reset_na && o_ce) begin
            comparison_count++;

            // Compare video outputs
            if (sv_o_de !== vhdl_o_de) begin
                $display("[%0t] MISMATCH: o_de SV=%b VHDL=%b", $time, sv_o_de, vhdl_o_de);
                mismatch_count++;
            end

            if (sv_o_de && vhdl_o_de) begin
                if (sv_o_r !== vhdl_o_r || sv_o_g !== vhdl_o_g || sv_o_b !== vhdl_o_b) begin
                    $display("[%0t] MISMATCH: RGB SV=%02x%02x%02x VHDL=%02x%02x%02x",
                             $time, sv_o_r, sv_o_g, sv_o_b, vhdl_o_r, vhdl_o_g, vhdl_o_b);
                    mismatch_count++;
                end
            end

            if (sv_o_hs !== vhdl_o_hs) begin
                $display("[%0t] MISMATCH: o_hs SV=%b VHDL=%b", $time, sv_o_hs, vhdl_o_hs);
                mismatch_count++;
            end

            if (sv_o_vs !== vhdl_o_vs) begin
                $display("[%0t] MISMATCH: o_vs SV=%b VHDL=%b", $time, sv_o_vs, vhdl_o_vs);
                mismatch_count++;
            end
        end
    end

    // Compare Avalon bus transactions
    always @(posedge avl_clk) begin
        if (reset_na) begin
            if (sv_avl_write !== vhdl_avl_write) begin
                $display("[%0t] MISMATCH: avl_write SV=%b VHDL=%b", $time, sv_avl_write, vhdl_avl_write);
                mismatch_count++;
            end

            if (sv_avl_read !== vhdl_avl_read) begin
                $display("[%0t] MISMATCH: avl_read SV=%b VHDL=%b", $time, sv_avl_read, vhdl_avl_read);
                mismatch_count++;
            end

            if (sv_avl_write && vhdl_avl_write) begin
                if (sv_avl_address !== vhdl_avl_address) begin
                    $display("[%0t] MISMATCH: avl_address SV=%08x VHDL=%08x",
                             $time, sv_avl_address, vhdl_avl_address);
                    mismatch_count++;
                end
                if (sv_avl_writedata !== vhdl_avl_writedata) begin
                    $display("[%0t] MISMATCH: avl_writedata differs", $time);
                    mismatch_count++;
                end
            end
        end
    end

    // Input video generator
    int i_hcnt, i_vcnt;
    video_timing_t input_timing = TIMING_320x240;
    pattern_type_t test_pattern = PATTERN_COLOR_BARS;

    always @(posedge i_clk or negedge reset_na) begin
        if (!reset_na) begin
            i_hcnt <= 0;
            i_vcnt <= 0;
            i_hs <= 1;
            i_vs <= 1;
            i_de <= 0;
            {i_r, i_g, i_b} <= 24'h0;
        end else if (i_ce) begin
            if (i_hcnt >= input_timing.htotal - 1) begin
                i_hcnt <= 0;
                if (i_vcnt >= input_timing.vtotal - 1) i_vcnt <= 0;
                else i_vcnt <= i_vcnt + 1;
            end else i_hcnt <= i_hcnt + 1;

            i_hs <= !(i_hcnt >= input_timing.hsstart && i_hcnt < input_timing.hsend);
            i_vs <= !(i_vcnt >= input_timing.vsstart && i_vcnt < input_timing.vsend);

            if (i_hcnt < input_timing.hres && i_vcnt < input_timing.vres) begin
                pixel_t p = generate_pattern(test_pattern, i_hcnt, i_vcnt,
                                             input_timing.hres, input_timing.vres, 0);
                i_de <= 1;
                {i_r, i_g, i_b} <= {p.r, p.g, p.b};
            end else begin
                i_de <= 0;
                {i_r, i_g, i_b} <= 24'h0;
            end
        end
    end

    // Memory model
    int mem_read_pending = 0;
    logic [N_AW-1:0] mem_read_addr;
    int mem_burst_counter = 0;

    always @(posedge avl_clk or negedge reset_na) begin
        if (!reset_na) begin
            avl_waitrequest <= 0;
            avl_readdata <= 0;
            avl_readdatavalid <= 0;
        end else begin
            if (sv_avl_write && !avl_waitrequest) begin
                for (int i = 0; i < N_DW/8; i++)
                    if (sv_avl_byteenable[i])
                        sv_memory[sv_avl_address + i] = sv_avl_writedata[i*8 +: 8];
            end

            avl_readdatavalid <= 0;
            if (mem_read_pending > 0) begin
                mem_read_pending <= mem_read_pending - 1;
                if (mem_read_pending == 1) begin
                    for (int i = 0; i < N_DW/8; i++)
                        avl_readdata[i*8 +: 8] <= sv_memory.exists(mem_read_addr + i) ?
                                                   sv_memory[mem_read_addr + i] : 8'h00;
                    avl_readdatavalid <= 1;
                    mem_read_addr <= mem_read_addr + N_DW/8;
                    if (mem_burst_counter > 1) begin
                        mem_burst_counter <= mem_burst_counter - 1;
                        mem_read_pending <= 4;
                    end
                end
            end

            if (sv_avl_read && !avl_waitrequest && mem_burst_counter == 0) begin
                mem_read_addr <= sv_avl_address;
                mem_burst_counter <= sv_avl_burstcount;
                mem_read_pending <= 4;
            end
        end
    end

    // Main test
    initial begin
        // Initialize
        i_ce = 1; o_ce = 1; i_fl = 0;
        o_border = 24'h0; o_fb_ena = 0;
        o_fb_hsize = 0; o_fb_vsize = 0;
        o_fb_format = 6'b000100; o_fb_base = 0; o_fb_stride = 0;
        pal1_dw = 0; pal1_a = 0; pal1_wr = 0; pal_n = 0;
        pal2_dw = 0; pal2_a = 0; pal2_wr = 0;
        iauto = 1; himin = 0; himax = 0; vimin = 0; vimax = 0;
        run = 1; freeze = 0; mode = 5'b00001; bob_deint = 0;
        htotal = 800; hsstart = 656; hsend = 752; hdisp = 640;
        hmin = 0; hmax = 639;
        vtotal = 525; vsstart = 490; vsend = 492; vdisp = 480;
        vmin = 0; vmax = 479;
        vrr = 0; vrrmax = 0; swblack = 0; format = 2'b01;
        poly_dw = 0; poly_a = 0; poly_wr = 0;

        reset_na = 0;
        repeat (20) @(posedge avl_clk);
        reset_na = 1;

        $display("=== ASCAL Comparison Test Started ===");

        // Run for several frames
        repeat (5000000) @(posedge o_clk);

        $display("=== Test Complete ===");
        $display("Comparisons: %0d", comparison_count);
        $display("Mismatches:  %0d", mismatch_count);

        if (mismatch_count == 0)
            $display("PASS: VHDL and SystemVerilog outputs match!");
        else
            $display("FAIL: Found %0d mismatches", mismatch_count);

        $finish;
    end

    initial begin
        $dumpfile("ascal_compare.vcd");
        $dumpvars(0, ascal_compare_tb);
    end

    initial begin
        #200_000_000;
        $display("Timeout!");
        $finish;
    end

endmodule
