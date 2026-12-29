// ascal_pair.sv - the VHDL reference (ascal_ref, made by "ghdl --synth") and the port side by side
//
// Both get the same inputs in every clock. The outputs are those of the port, o_diff says which outputs of the reference differ now:
//   0 colour, 1 sync and display enable, 2 blank and border, 3 memory bus, 4 all others
`default_nettype none

module ascal_pair #(
    parameter int FRAC = 4,
    parameter int N_DW = 128,
    parameter int N_AW = 32
) (
    input  logic [7:0]              i_r,
    input  logic [7:0]              i_g,
    input  logic [7:0]              i_b,
    input  logic                    i_hs,
    input  logic                    i_vs,
    input  logic                    i_fl,
    input  logic                    i_de,
    input  logic                    i_ce,
    input  logic                    i_clk,
    output logic [7:0]              o_r,
    output logic [7:0]              o_g,
    output logic [7:0]              o_b,
    output logic                    o_hs,
    output logic                    o_vs,
    output logic                    o_de,
    output logic                    o_vbl,
    output logic                    o_brd,
    input  logic                    o_ce,
    input  logic                    o_clk,
    input  logic [23:0]             o_border,
    input  logic                    o_fb_ena,
    input  logic [11:0]             o_fb_hsize,
    input  logic [11:0]             o_fb_vsize,
    input  logic [5:0]              o_fb_format,
    input  logic [31:0]             o_fb_base,
    input  logic [13:0]             o_fb_stride,
    input  logic                    pal1_clk,
    input  logic [47:0]             pal1_dw,
    output logic [47:0]             pal1_dr,
    input  logic [6:0]              pal1_a,
    input  logic                    pal1_wr,
    input  logic                    pal_n,
    input  logic                    pal2_clk,
    input  logic [23:0]             pal2_dw,
    output logic [23:0]             pal2_dr,
    input  logic [7:0]              pal2_a,
    input  logic                    pal2_wr,
    output logic [15:0]             o_lltune,
    input  logic                    iauto,
    input  logic [11:0]             himin,
    input  logic [11:0]             himax,
    input  logic [11:0]             vimin,
    input  logic [11:0]             vimax,
    output logic [11:0]             i_hdmax,
    output logic [11:0]             i_vdmax,
    input  logic                    run,
    input  logic                    freeze,
    input  logic [4:0]              mode,
    input  logic                    bob_deint,
    input  logic [11:0]             htotal,
    input  logic [11:0]             hsstart,
    input  logic [11:0]             hsend,
    input  logic [11:0]             hdisp,
    input  logic [11:0]             hmin,
    input  logic [11:0]             hmax,
    input  logic [11:0]             vtotal,
    input  logic [11:0]             vsstart,
    input  logic [11:0]             vsend,
    input  logic [11:0]             vdisp,
    input  logic [11:0]             vmin,
    input  logic [11:0]             vmax,
    input  logic                    vrr,
    input  logic [11:0]             vrrmax,
    input  logic                    swblack,
    input  logic [1:0]              format,
    input  logic                    poly_clk,
    input  logic [9:0]              poly_dw,
    input  logic [FRAC+3:0]         poly_a,
    input  logic                    poly_wr,
    input  logic                    avl_clk,
    input  logic                    avl_waitrequest,
    input  logic [N_DW-1:0]         avl_readdata,
    input  logic                    avl_readdatavalid,
    output logic [7:0]              avl_burstcount,
    output logic [N_DW-1:0]         avl_writedata,
    output logic [N_AW-1:0]         avl_address,
    output logic                    avl_write,
    output logic                    avl_read,
    output logic [N_DW/8-1:0]       avl_byteenable,
    input  logic                    reset_na,
    output logic [4:0]        o_diff
);

    logic [7:0]              ref_o_r;
    logic [7:0]              ref_o_g;
    logic [7:0]              ref_o_b;
    logic                    ref_o_hs;
    logic                    ref_o_vs;
    logic                    ref_o_de;
    logic                    ref_o_vbl;
    logic                    ref_o_brd;
    logic [47:0]             ref_pal1_dr;
    logic [23:0]             ref_pal2_dr;
    logic [15:0]             ref_o_lltune;
    logic [11:0]             ref_i_hdmax;
    logic [11:0]             ref_i_vdmax;
    logic [7:0]              ref_avl_burstcount;
    logic [N_DW-1:0]         ref_avl_writedata;
    logic [N_AW-1:0]         ref_avl_address;
    logic                    ref_avl_write;
    logic                    ref_avl_read;
    logic [N_DW/8-1:0]       ref_avl_byteenable;

    ascal #(.FRAC(FRAC), .N_DW(N_DW), .N_AW(N_AW)) port (.*);

    ascal_ref reference (
        .i_r(i_r),
        .i_g(i_g),
        .i_b(i_b),
        .i_hs(i_hs),
        .i_vs(i_vs),
        .i_fl(i_fl),
        .i_de(i_de),
        .i_ce(i_ce),
        .i_clk(i_clk),
        .o_r(ref_o_r),
        .o_g(ref_o_g),
        .o_b(ref_o_b),
        .o_hs(ref_o_hs),
        .o_vs(ref_o_vs),
        .o_de(ref_o_de),
        .o_vbl(ref_o_vbl),
        .o_brd(ref_o_brd),
        .o_ce(o_ce),
        .o_clk(o_clk),
        .o_border(o_border),
        .o_fb_ena(o_fb_ena),
        .o_fb_hsize(o_fb_hsize),
        .o_fb_vsize(o_fb_vsize),
        .o_fb_format(o_fb_format),
        .o_fb_base(o_fb_base),
        .o_fb_stride(o_fb_stride),
        .pal1_clk(pal1_clk),
        .pal1_dw(pal1_dw),
        .pal1_dr(ref_pal1_dr),
        .pal1_a(pal1_a),
        .pal1_wr(pal1_wr),
        .pal_n(pal_n),
        .pal2_clk(pal2_clk),
        .pal2_dw(pal2_dw),
        .pal2_dr(ref_pal2_dr),
        .pal2_a(pal2_a),
        .pal2_wr(pal2_wr),
        .o_lltune(ref_o_lltune),
        .iauto(iauto),
        .himin(himin),
        .himax(himax),
        .vimin(vimin),
        .vimax(vimax),
        .i_hdmax(ref_i_hdmax),
        .i_vdmax(ref_i_vdmax),
        .run(run),
        .freeze(freeze),
        .mode(mode),
        .bob_deint(bob_deint),
        .htotal(htotal),
        .hsstart(hsstart),
        .hsend(hsend),
        .hdisp(hdisp),
        .hmin(hmin),
        .hmax(hmax),
        .vtotal(vtotal),
        .vsstart(vsstart),
        .vsend(vsend),
        .vdisp(vdisp),
        .vmin(vmin),
        .vmax(vmax),
        .vrr(vrr),
        .vrrmax(vrrmax),
        .swblack(swblack),
        .format(format),
        .poly_clk(poly_clk),
        .poly_dw(poly_dw),
        .poly_a(poly_a),
        .poly_wr(poly_wr),
        .avl_clk(avl_clk),
        .avl_waitrequest(avl_waitrequest),
        .avl_readdata(avl_readdata),
        .avl_readdatavalid(avl_readdatavalid),
        .avl_burstcount(ref_avl_burstcount),
        .avl_writedata(ref_avl_writedata),
        .avl_address(ref_avl_address),
        .avl_write(ref_avl_write),
        .avl_read(ref_avl_read),
        .avl_byteenable(ref_avl_byteenable),
        .reset_na(reset_na)
    );

    assign o_diff[0] = o_r != ref_o_r ||
                       o_g != ref_o_g ||
                       o_b != ref_o_b;
    assign o_diff[1] = o_hs != ref_o_hs ||
                       o_vs != ref_o_vs ||
                       o_de != ref_o_de;
    assign o_diff[2] = o_vbl != ref_o_vbl ||
                       o_brd != ref_o_brd;
    assign o_diff[3] = avl_write != ref_avl_write ||
                       avl_read != ref_avl_read ||
                       ((avl_write || avl_read) && (avl_address != ref_avl_address || avl_burstcount != ref_avl_burstcount)) ||
                       (avl_write && (avl_writedata != ref_avl_writedata || avl_byteenable != ref_avl_byteenable));
    assign o_diff[4] = pal1_dr != ref_pal1_dr ||
                       pal2_dr != ref_pal2_dr ||
                       o_lltune != ref_o_lltune ||
                       i_hdmax != ref_i_hdmax ||
                       i_vdmax != ref_i_vdmax;

endmodule

`default_nettype wire
