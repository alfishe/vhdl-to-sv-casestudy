// ascal.sv — Avalon Scaler
// Ported from ascal.vhd (TEMLIB 2018-2020)
// Source: https://github.com/MiSTer-devel/Template_MiSTer/blob/master/sys/ascal.vhd
//
// Features:
//  - Arbitrary output video format
//  - Autodetect input image size or fixed window
//  - Progressive and interlaced input
//  - Interpolation: Nearest, Bilinear, Sharp Bilinear, Bicubic, Polyphase
//  - Avalon bus interface with 128 or 64 bits DATA
//  - Optional triple buffering
//  - Support for external low lag syntonization

// MODE[2:0]  000:Nearest 001:Bilinear 010:SharpBilinear 011:Bicubic 100:Polyphase
// MODE[3]    0:Direct single framebuffer  1:Triple buffering
// MODE[4]    TBD

`default_nettype none

// Ascending ranges are intentional to match VHDL semantics
// verilator lint_off ASCRANGE

module ascal #(
    parameter [7:0]  MASK         = 8'hFF,
    parameter [31:0] RAMBASE      = 32'h0000_0000,
    parameter [31:0] RAMSIZE      = 32'h0080_0000, // 8MB
    parameter bit    INTER        = 1,
    parameter bit    HEADER       = 1,
    parameter bit    DOWNSCALE    = 1,
    parameter bit    BYTESWAP     = 1,
    parameter bit    PALETTE      = 1,
    parameter bit    PALETTE2     = 1,
    parameter bit    ADAPTIVE     = 1,
    parameter bit    DOWNSCALE_NN = 0,
    parameter int    FRAC         = 4,    // 4..8
    parameter int    OHRES        = 2304, // 1024,2048,2304,2560,4096
    parameter int    IHRES        = 2048, // Power of two
    parameter int    N_DW         = 128,  // 64 or 128
    parameter int    N_AW         = 32,
    parameter int    N_BURST      = 256   // Bytes per burst, power of two
) (
    //--- Input Video ---
    input  logic [7:0]       i_r, i_g, i_b,
    input  logic             i_hs,   // H sync
    input  logic             i_vs,   // V sync
    input  logic             i_fl,   // Interlaced field
    input  logic             i_de,   // Display Enable
    input  logic             i_ce,   // Clock Enable
    input  logic             i_clk,  // Input clock

    //--- Output Video ---
    output logic [7:0]       o_r, o_g, o_b,
    output logic             o_hs,   // H sync
    output logic             o_vs,   // V sync
    output logic             o_de,   // Display Enable
    output logic             o_vbl,  // V blank
    output logic             o_brd,  // Border enable
    input  logic             o_ce,   // Clock Enable
    input  logic             o_clk,  // Output clock
    input  logic [23:0]      o_border, // Border colour RGB

    //--- Framebuffer Mode ---
    input  logic             o_fb_ena,
    input  logic [11:0]      o_fb_hsize,
    input  logic [11:0]      o_fb_vsize,
    input  logic [5:0]       o_fb_format,
    input  logic [31:0]      o_fb_base,
    input  logic [13:0]      o_fb_stride,

    //--- Palette ---
    input  logic             pal1_clk,
    input  logic [47:0]      pal1_dw,
    output logic [47:0]      pal1_dr,
    input  logic [6:0]       pal1_a,
    input  logic             pal1_wr,
    input  logic             pal_n,
    input  logic             pal2_clk,
    input  logic [23:0]      pal2_dw,
    output logic [23:0]      pal2_dr,
    input  logic [7:0]       pal2_a,
    input  logic             pal2_wr,

    //--- Low Lag PLL Tuning ---
    output logic [15:0]      o_lltune,

    //--- Input Video Parameters ---
    input  logic             iauto,  // 1=Autodetect 0=Window
    input  logic [11:0]      himin, himax, vimin, vimax,
    output logic [11:0]      i_hdmax, i_vdmax,

    //--- Output Video Parameters ---
    input  logic             run,
    input  logic             freeze,
    input  logic [4:0]       mode,
    input  logic             bob_deint,
    input  logic [11:0]      htotal, hsstart, hsend, hdisp, hmin, hmax,
    input  logic [11:0]      vtotal, vsstart, vsend, vdisp, vmin, vmax,
    input  logic             vrr,
    input  logic [11:0]      vrrmax,
    input  logic             swblack,
    input  logic [1:0]       format,  // 00=16bpp 565, 01=24bpp, 10=32bpp

    //--- Polyphase Filter Coefficients ---
    input  logic             poly_clk,
    input  logic [9:0]       poly_dw,
    input  logic [FRAC+3:0]  poly_a,
    input  logic             poly_wr,

    //--- Avalon Bus ---
    input  logic             avl_clk,
    input  logic             avl_waitrequest,
    input  logic [N_DW-1:0]  avl_readdata,
    input  logic             avl_readdatavalid,
    output logic [7:0]       avl_burstcount,
    output logic [N_DW-1:0]  avl_writedata,
    output logic [N_AW-1:0]  avl_address,
    output logic             avl_write,
    output logic             avl_read,
    output logic [N_DW/8-1:0] avl_byteenable,

    //--- Reset ---
    input  logic             reset_na
);

    // Assertions (elaboration-time)
    initial begin
        assert (N_DW == 64 || N_DW == 128) else $fatal(1, "N_DW must be 64 or 128");
        assert (OHRES == 1024 || OHRES == 2048 || OHRES == 2304 ||
                OHRES == 2560 || OHRES == 4096) else $fatal(1, "Invalid OHRES");
    end

    //==========================================================================
    // Constants
    //==========================================================================
    localparam int NB_BURST = $clog2(N_BURST);
    localparam int NB_LA    = $clog2(N_DW / 8);
    localparam int BLEN     = N_BURST / (N_DW / 8); // Burst length in words

    localparam int MASK_NEAREST        = 0;
    localparam int MASK_BILINEAR       = 1;
    localparam int MASK_SHARP_BILINEAR = 2;
    localparam int MASK_BICUBIC        = 3;
    localparam int MASK_POLY           = 4;

    // OHRES-dependent line buffer sizing
    function automatic int f_ohres_h(int r);
        case (r)
            1024:    return 1024;
            2048:    return 2048;
            default: return 4096;
        endcase
    endfunction
    function automatic int f_ohres_l(int r);
        case (r)
            1024:             return 1024;
            2048, 2304, 2560: return 2048;
            default:          return 4096;
        endcase
    endfunction
    function automatic int f_ohres_m(int r);
        case (r)
            1024, 2048, 2304: return 256;
            default:          return 512;
        endcase
    endfunction

    localparam int OHRESH = f_ohres_h(OHRES);
    localparam int OHRESL = f_ohres_l(OHRES);
    localparam int OHRESM = f_ohres_m(OHRES);

    //==========================================================================
    // Type Definitions
    //==========================================================================
    typedef struct packed {
        logic [7:0] r;
        logic [7:0] g;
        logic [7:0] b;
    } type_pix;

    // Bilinear intermediate: 0.(8+FRAC+1) per channel
    typedef struct packed {
        logic [8+FRAC:0] r;
        logic [8+FRAC:0] g;
        logic [8+FRAC:0] b;
    } type_bil_t;

    // Sharp bilinear intermediate
    typedef struct packed {
        logic [FRAC-1:0] f;
        logic [FRAC-1:0] s;
    } type_sbil_tt;

    // Bicubic ABCD per channel
    typedef struct packed {
        logic [7:0]        a;   // 0.8
        logic signed [8:0] b;   // 0.9
        logic signed [11:0] c;  // 3.9
        logic signed [10:0] d;  // 2.9
        logic signed [8:0] xx;  // 1.8
    } type_bic_abcd;

    typedef struct packed {
        type_bic_abcd r;
        type_bic_abcd g;
        type_bic_abcd b;
    } type_bic_pix_abcd;

    // Bicubic pipeline stage 1
    typedef struct packed {
        logic signed [8:0]  r_bx,  g_bx,  b_bx;   // 1.8
        logic signed [11:0] r_cxx, g_cxx, b_cxx;   // 3.9
        logic signed [10:0] r_dxx, g_dxx, b_dxx;   // 2.9
    } type_bic_tt1;

    // Bicubic pipeline stage 2
    typedef struct packed {
        logic signed [9:0] r_abxcxx, g_abxcxx, b_abxcxx; // 2.8
        logic signed [9:0] r_dxxx,   g_dxxx,   b_dxxx;   // 2.8
    } type_bic_tt2;

    // Polyphase phase (4 taps, 2.7 each → stored as 2.8 signed)
    typedef struct packed {
        logic signed [9:0] t0;
        logic signed [9:0] t1;
        logic signed [9:0] t2;
        logic signed [9:0] t3;
    } poly_phase_t;

    // Polyphase interpolated phase (3.15 each)
    typedef struct packed {
        logic signed [17:0] t0;
        logic signed [17:0] t1;
        logic signed [17:0] t2;
        logic signed [17:0] t3;
    } poly_phase_interp_t;

    // Polyphase multiply result (5.22 per half-sum)
    typedef struct packed {
        logic signed [26:0] r0, r1;
        logic signed [26:0] g0, g1;
        logic signed [26:0] b0, b1;
    } type_poly_t;

    // FSM types
    typedef enum logic [1:0] { sIDLE, sWRITE, sREAD } type_avl_state;
    typedef enum logic [1:0] { sDISP, sHSYNC, sREAD_O, sWAITREAD } enum_o_state;
    typedef enum logic [1:0] { sWAIT, sSHIFT, sCOPY } enum_o_copy;

    //==========================================================================
    // Helper Functions
    //==========================================================================

    //--- Utility ---
    function automatic logic [31:0] buf_offset(logic [1:0] b, logic [31:0] base, logic [31:0] sz);
        case (b)
            2'd1:    return base + sz;
            2'd2:    return base + {sz[30:0], 1'b0};
            default: return base;
        endcase
    endfunction

    function automatic logic [1:0] buf_next(logic [1:0] a, logic [1:0] b, logic frz);
        if (frz) return a;
        if ((a == 0 && b == 1) || (a == 1 && b == 0)) return 2'd2;
        if ((a == 1 && b == 2) || (a == 2 && b == 1)) return 2'd0;
        return 2'd1;
    endfunction

    function automatic logic [N_DW-1:0] swap_bytes(logic [N_DW-1:0] d);
        logic [N_DW-1:0] e;
        if (BYTESWAP) begin
            for (int i = 0; i < N_DW/8; i++)
                e[i*8 +: 8] = d[(N_DW - i*8 - 8) +: 8];
            return e;
        end else
            return d;
    endfunction

    function automatic logic [3:0] altx(logic [1:0] a);
        case (a)
            2'b00:   return 4'b0001;
            2'b01:   return 4'b0010;
            2'b10:   return 4'b0100;
            default: return 4'b1000;
        endcase
    endfunction

    // Saturate signed value to unsigned 8-bit
    // a'left is sign, a[a'left DOWNTO s] is integer part, a[s-1 DOWNTO s-8] is result
    // In VHDL: if negative→0x00, if overflow→0xFF, else extract 8 bits
    function automatic logic [7:0] bound_s(logic signed [15:0] a, int s);
        logic [15:0] mask;
        if (a[15])           return 8'h00;  // Negative → 0
        // Check overflow: any bit from 15 down to s is set (excluding sign already checked)
        mask = (16'hFFFF << s) & 16'h7FFF;  // Bits [14:s]
        if ((a & mask) != '0)  return 8'hFF;  // Overflow → 255
        return (a >> (s - 8)) & 8'hFF;
    endfunction

    // Overloaded bound for 10-bit signed (bicubic result, s=8)
    function automatic logic [7:0] bound10(logic signed [9:0] v);
        if (v[9])                  return 8'h00;
        if (v[9:8] != 2'b00)      return 8'hFF;
        return v[7:0];
    endfunction

    // Overloaded bound for (8+FRAC+1)-bit bilinear result
    // VHDL: bound(a, 8+FRAC) → a(7+FRAC DOWNTO FRAC)
    function automatic logic [7:0] bound_bil(logic [8+FRAC:0] v);
        if (v[8+FRAC])            return 8'h00;  // Negative → 0
        // Note: VHDL checks a(a'left DOWNTO s) which is 1 bit = MSB, already tested.
        // Extra clamp is safe but not strictly necessary for bilinear.
        return v[FRAC +: 8];  // v[FRAC+7 : FRAC]
    endfunction

    // Polyphase bound: signed 19-bit, extract 8 bits from position 15
    function automatic logic [7:0] bound_poly(logic signed [18:0] v);
        if (v[18])                 return 8'h00;
        if (v[18:15] != 4'b0000)  return 8'hFF;
        return v[14:7];
    endfunction

    //--- Input Pixel Packing ---
    // Shift register advance (VHDL ascending i_shift(0 TO 119) → SV [119:0], MSB=bit 119)
    // VHDL shift(a TO b) → SV shift[119-a : 119-b]
    function automatic logic [119:0] shift_ishift(
        logic [119:0] shift, type_pix pix, logic [1:0] fmt
    );
        case (fmt)
            2'b01:   return {shift[95:0], pix.r, pix.g, pix.b};                        // 24bpp
            2'b10:   return {shift[87:0], pix.r, pix.g, pix.b, 8'h00};                 // 32bpp
            default: return {shift[103:0], pix.g[4:2], pix.r[7:3], pix.b[7:3], pix.g[7:5]}; // 16bpp 565
        endcase
    endfunction

    // Pack pixel into data word; returns updated i_dw
    function automatic logic [N_DW-1:0] shift_ipack(
        logic [N_DW-1:0] i_dw, int acpt, logic [119:0] shift,
        type_pix pix, logic [1:0] fmt
    );
        logic [N_DW-1:0] dw;
        dw = i_dw;
        case (fmt)
            2'b01: begin // 24bpp
                if (N_DW == 128) begin
                    if      (acpt == 5)  dw = {shift[119:0], pix.r};
                    else if (acpt == 10) dw = {shift[111:0], pix.r, pix.g};
                    else if (acpt == 15) dw = {shift[103:0], pix.r, pix.g, pix.b};
                end else begin // N_DW==64
                    if      ((acpt % 8) == 2) dw = {shift[47:0], pix.r, pix.g};
                    else if ((acpt % 8) == 5) dw = {shift[55:0], pix.r};
                    else if ((acpt % 8) == 7) dw = {shift[39:0], pix.r, pix.g, pix.b};
                end
            end
            2'b10: begin // 32bpp
                if ((N_DW == 128 && (acpt % 4) == 3) || (N_DW == 64 && (acpt % 8) == 7))
                    dw = {shift[119-128+N_DW-24:0], pix.r, pix.g, pix.b, 8'h00};
            end
            default: begin // 16bpp 565
                if ((N_DW == 128 && (acpt % 8) == 7) || (N_DW == 64 && (acpt % 4) == 3))
                    dw = {shift[119-128+N_DW-8:0], pix.g[4:2], pix.r[7:3], pix.b[7:3], pix.g[7:5]};
            end
        endcase
        return dw;
    endfunction

    // Detect when a complete data word is ready for writing
    function automatic logic shift_inext(int acpt, logic [1:0] fmt);
        case (fmt)
            2'b01:   return (N_DW == 128 && (acpt == 5 || acpt == 10 || acpt == 15)) ||
                            (N_DW == 64  && ((acpt%8) == 2 || (acpt%8) == 5 || (acpt%8) == 7));
            2'b10:   return (N_DW == 128 && ((acpt%4) == 3)) ||
                            (N_DW == 64  && ((acpt%2) == 1));
            default: return (N_DW == 128 && ((acpt%8) == 7)) ||
                            (N_DW == 64  && ((acpt%4) == 3));
        endcase
    endfunction

    //--- Output Pixel Unpacking ---
    // o_shift is (0 TO N_DW+15) ascending → SV [N_DW+15:0], MSB = bit [N_DW+15]
    // VHDL shift(a TO b) → SV shift[N_DW+15-a : N_DW+15-b]
    function automatic logic [N_DW+15:0] shift_opack(
        int acpt, logic [N_DW+15:0] shift, logic [N_DW-1:0] dr, logic [5:0] fmt
    );
        logic [N_DW+15:0] sv;
        case (fmt[2:0])
            3'b011: begin // 8bpp
                if ((N_DW == 128 && acpt == 0) || (N_DW == 64 && (acpt%8) == 0))
                    sv = {dr, dr[15:0]};
                else
                    sv = {shift[N_DW+7:0], dr[7:0]};
            end
            3'b100: begin // 16bpp
                if ((N_DW == 128 && (acpt%8) == 0) || (N_DW == 64 && (acpt%4) == 0))
                    sv = {dr, dr[15:0]};
                else
                    sv = {shift[N_DW-1:0], dr[15:0]};
            end
            3'b101: begin // 24bpp
                // VHDL shift(24 TO b) → SV shift[N_DW-9 : N_DW+15-b]
                if (N_DW == 128) begin
                    if      (acpt == 0)  sv = {dr, dr[15:0]};
                    else if (acpt == 5)  sv = {shift[N_DW-9:N_DW-16], dr, dr[7:0]};
                    else if (acpt == 10) sv = {shift[N_DW-9:N_DW-24], dr};
                    else                 sv = {shift[N_DW-9:0], dr[23:0]};
                end else begin // N_DW==64
                    if      ((acpt%8) == 0) sv = {dr, dr[15:0]};
                    else if ((acpt%8) == 2) sv = {shift[N_DW-9:N_DW-24], dr};
                    else if ((acpt%8) == 5) sv = {shift[N_DW-9:N_DW-16], dr, dr[7:0]};
                    else                    sv = {shift[N_DW-9:0], dr[23:0]};
                end
            end
            default: begin // 32bpp
                // VHDL shift(32 TO N_DW+15) → SV shift[N_DW-17 : 0]
                if ((N_DW == 128 && (acpt%4) == 0) || (N_DW == 64 && (acpt%2) == 0))
                    sv = {dr, dr[15:0]};
                else
                    sv = {shift[N_DW-17:0], dr[31:0]};
            end
        endcase
        return sv;
    endfunction

    // Detect output word boundary
    function automatic logic shift_onext(int acpt, logic [5:0] fmt);
        case (fmt[2:0])
            3'b011:  return (N_DW == 128 && acpt == 0) || (N_DW == 64 && (acpt%8) == 0);
            3'b100:  return (N_DW == 128 && (acpt%8) == 0) || (N_DW == 64 && (acpt%4) == 0);
            3'b101:  return (N_DW == 128 && (acpt == 0 || acpt == 5 || acpt == 10)) ||
                            (N_DW == 64  && ((acpt%8) == 0 || (acpt%8) == 2 || (acpt%8) == 5));
            default: return (N_DW == 128 && (acpt%4) == 0) || (N_DW == 64 && (acpt%2) == 0);
        endcase
    endfunction

    // Extract pixel from output shift register
    // VHDL shift(a TO b) with max=N_DW+15 → SV shift[N_DW+15-a : N_DW+15-b]
    function automatic type_pix shift_opix(logic [N_DW+15:0] shift, logic [5:0] fmt);
        type_pix p;
        case (fmt[3:0])
            4'b0100: begin // 16bpp 565
                p.r = {shift[N_DW+12:N_DW+8], shift[N_DW+12:N_DW+10]};
                p.g = {shift[N_DW+2:N_DW], shift[N_DW+15:N_DW+13], shift[N_DW+2:N_DW+1]};
                p.b = {shift[N_DW+7:N_DW+3], shift[N_DW+7:N_DW+5]};
            end
            4'b1100: begin // 16bpp 1555
                p.r = {shift[N_DW+12:N_DW+8], shift[N_DW+12:N_DW+10]};
                p.g = {shift[N_DW+1:N_DW], shift[N_DW+15:N_DW+13], shift[N_DW+1:N_DW], shift[N_DW+15]};
                p.b = {shift[N_DW+6:N_DW+2], shift[N_DW+6:N_DW+4]};
            end
            default: begin // 24bpp / 32bpp
                p.r = shift[N_DW+15:N_DW+8];
                p.g = shift[N_DW+7:N_DW];
                p.b = shift[N_DW-1:N_DW-8];
            end
        endcase
        return p;
    endfunction

    // Pixel offset within a burst word (for framebuffer mode)
    function automatic int pixoffset(logic [31:0] adrs, logic [5:0] fmt);
        case (fmt[2:0])
            3'b011:  return adrs[NB_LA-1:0];     // 8bpp
            3'b100:  return adrs[NB_LA-1:1];     // 16bpp
            default: return adrs[NB_LA-1:2];     // 32bpp
        endcase
    endfunction

    //--- Nearest-Neighbor ---
    function automatic logic [FRAC-1:0] near_frac(logic [11:0] f);
        return {FRAC{f[11]}};
    endfunction

    //--- Bilinear ---
    function automatic logic [FRAC-1:0] bil_frac(logic [11:0] f);
        return f[11:12-FRAC];
    endfunction

    function automatic type_bil_t bil_calc(
        logic [FRAC-1:0] f, type_pix p0, type_pix p1, type_pix p2, type_pix p3
    );
        type_bil_t x;
        logic [FRAC:0] fp, fn;
        logic [FRAC-1:0] Z;
        Z = '0;
        fp = {1'b0, f} + {Z, f[FRAC-1]};
        fn = {1'b1, Z} - fp;
        x.r = p2.r * fp + p1.r * fn;
        x.g = p2.g * fp + p1.g * fn;
        x.b = p2.b * fp + p1.b * fn;
        return x;
    endfunction

    function automatic type_bil_t near_calc(
        logic [FRAC-1:0] f, type_pix p0, type_pix p1, type_pix p2, type_pix p3
    );
        type_bil_t x;
        logic [FRAC-1:0] Z;
        Z = '0;
        if (!f[FRAC-1]) begin
            x.r = {1'b0, p1.r, Z};
            x.g = {1'b0, p1.g, Z};
            x.b = {1'b0, p1.b, Z};
        end else begin
            x.r = {1'b0, p2.r, Z};
            x.g = {1'b0, p2.g, Z};
            x.b = {1'b0, p2.b, Z};
        end
        return x;
    endfunction

    //--- Sharp Bilinear ---
    // S-curve: <0.5 → 4x³   >0.5 → 1-(1-x)³×4
    function automatic type_sbil_tt sbil_frac1(logic [11:0] f);
        type_sbil_tt x;
        logic [FRAC-1:0] u;
        logic [2*FRAC-1:0] v;
        u = f[11] ? ~f[11:12-FRAC] : f[11:12-FRAC];
        v = u * u;
        x.f = u;
        x.s = v[2*FRAC-2:FRAC-1];
        return x;
    endfunction

    function automatic logic [FRAC-1:0] sbil_frac2(logic [11:0] f, type_sbil_tt t);
        logic [2*FRAC-1:0] v;
        v = t.f * t.s;
        return f[11] ? ~v[2*FRAC-2:FRAC-1] : v[2*FRAC-2:FRAC-1];
    endfunction

    //--- Bicubic ---
    // Y = A + B·X + C·X² + D·X³ = A + X·(B + X·(C + X·D))
    function automatic type_bic_abcd bic_calc0_ch(
        logic [11:0] f, logic [7:0] pm, logic [7:0] p0, logic [7:0] p1, logic [7:0] p2
    );
        type_bic_abcd r;
        logic signed [2*FRAC+1:0] xx;
        xx = $signed({1'b0, f[11:12-FRAC]}) * $signed({1'b0, f[11:12-FRAC]});
        r.a  = p0;
        r.b  = $signed({1'b0, p1}) - $signed({1'b0, pm});
        r.c  = $signed({3'b000, pm, 1'b0}) - $signed({2'b00, p0, 2'b00}) - $signed({4'b0000, p0})
              + $signed({2'b00, p1, 2'b00}) - $signed({4'b0000, p2});
        r.d  = $signed({2'b00, p0, 1'b0}) - $signed({2'b00, p1, 1'b0}) - $signed({3'b000, p1})
              + $signed({3'b000, p0}) + $signed({3'b000, p2}) - $signed({3'b000, pm});
        r.xx = xx[2*FRAC:2*FRAC-8];
        return r;
    endfunction

    function automatic type_bic_pix_abcd bic_calc0(logic [11:0] f,
        type_pix p0, type_pix p1, type_pix p2, type_pix p3
    );
        type_bic_pix_abcd r;
        r.r = bic_calc0_ch(f, p0.r, p1.r, p2.r, p3.r);
        r.g = bic_calc0_ch(f, p0.g, p1.g, p2.g, p3.g);
        r.b = bic_calc0_ch(f, p0.b, p1.b, p2.b, p3.b);
        return r;
    endfunction

    // Stage 1: B·X, C·X², D·X²
    function automatic type_bic_tt1 bic_calc1(logic [11:0] f, type_bic_pix_abcd abcd);
        type_bic_tt1 t;
        logic signed [9+FRAC:0] bx;
        logic signed [20:0] cxx;
        logic signed [19:0] dxx;
        bx  = abcd.r.b * $signed({1'b0, f[11:12-FRAC]}); t.r_bx  = bx[9+FRAC:9+FRAC-8];
        cxx = abcd.r.c * abcd.r.xx;                        t.r_cxx = cxx[19:8];
        dxx = abcd.r.d * abcd.r.xx;                        t.r_dxx = dxx[18:8];
        bx  = abcd.g.b * $signed({1'b0, f[11:12-FRAC]}); t.g_bx  = bx[9+FRAC:9+FRAC-8];
        cxx = abcd.g.c * abcd.g.xx;                        t.g_cxx = cxx[19:8];
        dxx = abcd.g.d * abcd.g.xx;                        t.g_dxx = dxx[18:8];
        bx  = abcd.b.b * $signed({1'b0, f[11:12-FRAC]}); t.b_bx  = bx[9+FRAC:9+FRAC-8];
        cxx = abcd.b.c * abcd.b.xx;                        t.b_cxx = cxx[19:8];
        dxx = abcd.b.d * abcd.b.xx;                        t.b_dxx = dxx[18:8];
        return t;
    endfunction

    // Stage 2: A+B·X+C·X², D·X³
    function automatic type_bic_tt2 bic_calc2(logic [11:0] f, type_bic_tt1 t, type_bic_pix_abcd abcd);
        type_bic_tt2 u;
        logic signed [11+FRAC:0] x;
        u.r_abxcxx = {t.r_bx[8], t.r_bx} + {2'b00, $signed(abcd.r.a)} + t.r_cxx[10:1];
        u.g_abxcxx = {t.g_bx[8], t.g_bx} + {2'b00, $signed(abcd.g.a)} + t.g_cxx[10:1];
        u.b_abxcxx = {t.b_bx[8], t.b_bx} + {2'b00, $signed(abcd.b.a)} + t.b_cxx[10:1];
        x = t.r_dxx * $signed({1'b0, f[11:12-FRAC]}); u.r_dxxx = x[10+FRAC:9+FRAC-8];
        x = t.g_dxx * $signed({1'b0, f[11:12-FRAC]}); u.g_dxxx = x[10+FRAC:9+FRAC-8];
        x = t.b_dxx * $signed({1'b0, f[11:12-FRAC]}); u.b_dxxx = x[10+FRAC:9+FRAC-8];
        return u;
    endfunction

    // Stage 3: (A+BX+CXX) + (DXXX) → clamped pixel
    function automatic type_pix bic_calc3(logic [11:0] f, type_bic_tt2 t, type_bic_pix_abcd abcd);
        type_pix p;
        logic signed [9:0] v;
        v = t.r_abxcxx + t.r_dxxx; p.r = bound10(v);
        v = t.g_abxcxx + t.g_dxxx; p.g = bound10(v);
        v = t.b_abxcxx + t.b_dxxx; p.b = bound10(v);
        return p;
    endfunction

    //--- Polyphase ---
    function automatic poly_phase_t poly_unpack(logic [39:0] a);
        return '{t0: $signed(a[39:30]), t1: $signed(a[29:20]),
                 t2: $signed(a[19:10]), t3: $signed(a[9:0])};
    endfunction

    function automatic type_poly_t poly_calc(poly_phase_interp_t fi, type_pix p0, type_pix p1, type_pix p2, type_pix p3);
        type_poly_t t;
        t.r0 = fi.t0 * $signed({1'b0, p0.r}) + fi.t1 * $signed({1'b0, p1.r});
        t.r1 = fi.t2 * $signed({1'b0, p2.r}) + fi.t3 * $signed({1'b0, p3.r});
        t.g0 = fi.t0 * $signed({1'b0, p0.g}) + fi.t1 * $signed({1'b0, p1.g});
        t.g1 = fi.t2 * $signed({1'b0, p2.g}) + fi.t3 * $signed({1'b0, p3.g});
        t.b0 = fi.t0 * $signed({1'b0, p0.b}) + fi.t1 * $signed({1'b0, p1.b});
        t.b1 = fi.t2 * $signed({1'b0, p2.b}) + fi.t3 * $signed({1'b0, p3.b});
        return t;
    endfunction

    function automatic type_pix poly_final(type_poly_t t);
        type_pix p;
        logic signed [18:0] rs, gs, bs;
        rs = t.r0[26:8] + t.r1[26:8];
        gs = t.g0[26:8] + t.g1[26:8];
        bs = t.b0[26:8] + t.b1[26:8];
        p.r = bound_poly(rs);
        p.g = bound_poly(gs);
        p.b = bound_poly(bs);
        return p;
    endfunction

    function automatic poly_phase_interp_t poly_lerp(
        poly_phase_t a, poly_phase_t b,
        logic signed [9:0] ta, logic signed [9:0] tb
    );
        poly_phase_interp_t v;
        logic signed [19:0] t0, t1, t2, t3;
        t0 = a.t0 * ta + b.t0 * tb;
        t1 = a.t1 * ta + b.t1 * tb;
        t2 = a.t2 * ta + b.t2 * tb;
        t3 = a.t3 * ta + b.t3 * tb;
        v.t0 = t0[18:1];
        v.t1 = t1[18:1];
        v.t2 = t2[18:1];
        v.t3 = t3[18:1];
        return v;
    endfunction

    function automatic poly_phase_interp_t poly_cvt(poly_phase_t a);
        poly_phase_interp_t v;
        v.t0 = 18'($signed({a.t0, 7'b0}));
        v.t1 = 18'($signed({a.t1, 7'b0}));
        v.t2 = 18'($signed({a.t2, 7'b0}));
        v.t3 = 18'($signed({a.t3, 7'b0}));
        return v;
    endfunction

    function automatic poly_phase_t poly_nn(logic [FRAC-1:0] frac);
        poly_phase_t v;
        if (!frac[FRAC-1])
            v = '{t1: 10'sd256, default: 10'sd0};
        else
            v = '{t2: 10'sd256, default: 10'sd0};
        return v;
    endfunction

    function automatic logic [7:0] poly_lum(type_pix p);
        logic [7:0] v;
        // Maximum of R, G, B
        v = (p.r > p.g) ? p.r : p.g;
        if (p.b > v) v = p.b;
        return v;
    endfunction

    //==========================================================================
    // Signal Declarations — Input Domain (i_clk)
    //==========================================================================
    logic i_reset_na;
    logic i_pvs, i_pfl, i_pde, i_pce;
    type_pix i_ppix;
    logic i_freeze;
    logic i_bob_deint;
    logic [2:0] i_count;
    logic [11:0] i_hsize, i_hmin, i_hmax, i_hcpt;
    logic [11:0] i_hrsize, i_vrsize;
    logic [11:0] i_himax, i_vimax;
    logic [11:0] i_vsize, i_vmaxmin, i_vmin, i_vmax, i_vcpt;
    logic i_iauto;
    logic [4:0] i_mode;
    logic [1:0] i_format;
    logic i_ven, i_sof;
    logic i_wr;
    logic i_divstart, i_divrun;
    logic i_de_pre, i_vs_pre, i_fl_pre;
    logic [4:0] i_de_delay;
    logic [1:0] i_intercnt;
    logic i_inter, i_half, i_flm;
    logic [2:0] i_wfl;
    logic i_write, i_wreq, i_alt, i_line, i_wline, i_wline_mem;
    logic i_walt, i_walt_mem, i_wreq_mem;
    logic [2:0] i_wdelay;
    logic i_push, i_pushend, i_pushend2;
    logic i_eol;
    logic i_pushhead, i_pushhead2, i_pushhead3;
    logic [4:0] i_hburst, i_hbcpt;
    logic [119:0] i_shift; // ascending 0 TO 119 in VHDL, [119]=MSB
    logic [127:0] i_head;
    logic [3:0] i_acpt;
    (* ramstyle = "no_rw_check" *) logic [N_DW-1:0] i_dpram [0:BLEN*2-1];
    logic i_endframe0, i_endframe1, i_vss;
    logic [$clog2(BLEN*2)-1:0] i_wad;
    logic [N_DW-1:0] i_dw;
    logic [31:0] i_adrs, i_adrsi, i_wadrs, i_wadrs_mem;
    logic i_hnp, i_vnp;
    (* ramstyle = "no_rw_check" *) type_pix i_mem [0:IHRES-1]; // Downscale line buffer
    logic [11:0] i_ohsize, i_ovsize;
    logic [12:0] i_vdivi;
    logic [24:0] i_vdivr;
    logic [16:0] i_div;
    logic [11:0] i_dir;
    logic [11:0] i_h_frac, i_v_frac;
    logic [12:0] i_hacc, i_vacc;
    logic i_hdown, i_vdown;
    logic [5:0] i_divcpt;
    logic [$clog2(OHRESH)-1:0] i_lwad, i_lrad;
    logic i_lwr, i_bil;
    type_pix i_ldw, i_ldrm;
    type_pix i_hpixp, i_hpix0, i_hpix1, i_hpix2, i_hpix3, i_hpix4;
    type_pix i_hpix, i_pix;
    logic i_hnp1, i_hnp2, i_hnp3, i_hnp4;
    logic i_ven1, i_ven2, i_ven3, i_ven4, i_ven5, i_ven6;
    type_bil_t i_h_bil_t;

    //==========================================================================
    // Signal Declarations — Avalon Domain (avl_clk)
    //==========================================================================
    logic avl_reset_na;
    type_avl_state avl_state;
    logic avl_write_i, avl_write_sync, avl_write_sync2;
    logic avl_read_i, avl_read_sync, avl_read_sync2;
    logic avl_read_pulse, avl_write_pulse;
    logic avl_read_sr, avl_write_sr, avl_read_clr, avl_write_clr;
    logic [$clog2(BLEN*2)-1:0] avl_rad, avl_rad_c, avl_wad;
    logic avl_walt, avl_wline, avl_rline;
    logic [N_DW-1:0] avl_dw, avl_dr;
    logic avl_wr;
    logic avl_readdataack, avl_readack;
    logic [31:0] avl_radrs, avl_wadrs;
    logic [31:0] avl_i_offset0, avl_o_offset0;
    logic [31:0] avl_i_offset1, avl_o_offset1;
    logic avl_o_vs_sync, avl_o_vs;
    logic avl_fb_ena;

    //==========================================================================
    // Signal Declarations — Output Domain (o_clk)
    //==========================================================================
    logic o_reset_na;
    logic o_run;
    logic o_freeze;
    logic o_bob_deint;
    logic [2:0] o_iwfl;
    logic [4:0] o_mode, o_hmode, o_vmode;
    logic [5:0] o_format;
    logic [23:0] o_fb_pal_dr;
    logic [23:0] o_fb_pal_dr2;
    logic [47:0] o_fb_pal_dr_x2;
    logic [7:0] pal_idx;
    logic pal_idx_lsb;
    (* ramstyle = "no_rw_check" *) logic [47:0] pal1_mem [0:127];
    (* ramstyle = "no_rw_check" *) logic [23:0] pal2_mem [0:255];
    logic [11:0] o_htotal, o_hsstart, o_hsend;
    logic [11:0] o_hmin_r, o_hmax_r, o_hdisp, o_v_hmin_adj;
    logic [11:0] o_hsize, o_vsize;
    logic [11:0] o_vtotal, o_vsstart, o_vsend;
    logic o_vrr_r, o_isync, o_isync2;
    logic o_vrr_sync, o_vrr_sync2;
    logic o_vrr_min, o_vrr_min2;
    logic o_vrr_max, o_vrr_max2;
    logic [11:0] o_vcpt_sync, o_vcpt_sync2, o_vrrmax;
    logic o_sync, o_sync_max;
    logic [11:0] o_vmin, o_vmax, o_vdisp;
    logic [5:0] o_divcpt;
    logic o_iendframe0, o_iendframe02, o_iendframe1, o_iendframe12;
    logic o_bufup0, o_bufup1, o_inter;
    logic [1:0] o_ibuf0, o_ibuf1, o_obuf0, o_obuf1;
    enum_o_state o_state;
    enum_o_copy o_copy;
    logic [3:0] o_pshift;
    logic o_readack, o_readack_sync, o_readack_sync2;
    logic o_readdataack, o_readdataack_sync, o_readdataack_sync2;
    logic [0:14] o_copyv;
    logic [31:0] o_adrs;
    logic [23:0] o_adrs_pre;
    logic [13:0] o_stride;
    logic o_adrsa, o_adrsb, o_rline;
    logic [$clog2(BLEN*2)-1:0] o_ad, o_ad1, o_ad2, o_ad3;
    logic o_adturn;
    logic [N_DW-1:0] o_dr;
    logic [N_DW+15:0] o_shift; // ascending 0 TO N_DW+15 → [N_DW+15:0]
    logic o_sh, o_sh1, o_sh2, o_sh3, o_sh4;
    (* ramstyle = "no_rw_check" *) logic [N_DW-1:0] o_dpram [0:BLEN*2-1];
    (* ramstyle = "no_rw_check" *) type_pix o_line0 [0:OHRESL-1];
    (* ramstyle = "no_rw_check" *) type_pix o_line1 [0:OHRESL-1];
    (* ramstyle = "no_rw_check" *) type_pix o_line2 [0:OHRESL-1];
    (* ramstyle = "no_rw_check" *) type_pix o_line3 [0:OHRESL-1];
    (* ramstyle = "no_rw_check" *) type_pix o_linf0 [0:OHRESM-1];
    (* ramstyle = "no_rw_check" *) type_pix o_linf1 [0:OHRESM-1];
    (* ramstyle = "no_rw_check" *) type_pix o_linf2 [0:OHRESM-1];
    (* ramstyle = "no_rw_check" *) type_pix o_linf3 [0:OHRESM-1];
    logic [$clog2(OHRESH)-1:0] o_wadl, o_radl0, o_radl1, o_radl2, o_radl3;
    type_pix o_ldr0, o_ldr1, o_ldr2, o_ldr3, o_ldw;
    type_pix o_ler0, o_ler1, o_ler2, o_ler3;
    logic o_lex0, o_lex1, o_lex2, o_lex3;
    logic [3:0] o_wr;
    logic [11:0] o_hcpt, o_vcpt, o_vcpt_pre, o_vcpt_pre2, o_vcpt_pre3, o_vcpt2;
    logic [11:0] o_ihsize, o_ihsizem, o_ivsize;
    logic [14:0] o_ihsize_temp, o_ihsize_temp2;

    logic [11:0] o_vfrac;
    (* ramstyle = "logic" *) logic [11:0] o_hfrac [0:9];

    logic [12:0] o_hacc, o_hacc_ini, o_hacc_next, o_vacc, o_vacc_next, o_vacc_ini;
    logic [0:11] o_hsv, o_vsv, o_dev, o_pev, o_end;
    logic o_hsp, o_vss;
    logic o_vcarrym, o_prim;
    logic o_read, o_read_pre;
    logic [1:0] o_readlev, o_copylev;
    logic [4:0] o_hburst, o_hbcpt;
    logic [1:0] o_fload;
    logic [3:0] o_acpt, o_acpt1, o_acpt2, o_acpt3, o_acpt4;
    logic [1:0] o_dshi;
    logic o_first, o_last, o_last1, o_last2;
    logic o_lastt1, o_lastt2, o_lastt3, o_lastt4;
    logic [3:0] o_alt, o_altx;
    logic o_hdown, o_vdown;
    logic [0:2] o_primv, o_lastv, o_bibv;
    logic [3:0] o_off [0:2];
    logic o_bibu;
    logic [11:0] o_dcptv [13:14];
    logic o_dcpt_clr, o_dcpt_inc;
    logic [1:12] o_dcptv_clr, o_dcptv_inc;
    type_pix o_hpixs, o_hpix0, o_hpix1, o_hpix2, o_hpix3;
    (* ramstyle = "logic" *) type_pix o_hpixq [2:8][0:3];
    type_pix o_vpixq [0:3];
    type_pix o_vpixq_pre [0:3];
    type_pix o_vpix_outer [0:2];
    type_pix o_vpix_inner [0:6];
    logic o_vpe;
    (* ramstyle = "logic" *) logic [20:0] o_div [0:2];
    (* ramstyle = "logic" *) logic [11:0] o_dir [0:2];
    logic [12:0] o_vdivi;
    logic [24:0] o_vdivr;
    logic o_divstart, o_divrun;
    logic [11:0] o_hacpt, o_vacpt;
    logic [1:0] o_vacptl;
    logic [1:0] o_newres;

    // Filter intermediates
    logic [FRAC-1:0] o_h_near_frac, o_v_near_frac;
    logic [FRAC-1:0] o_h_bil_frac, o_v_bil_frac;
    type_pix o_h_bil_pix, o_v_bil_pix;
    type_bil_t o_h_bil_t, o_v_bil_t;
    type_bil_t o_h_near_t, o_v_near_t;
    type_sbil_tt o_h_sbil_t, o_v_sbil_t;
    type_pix o_h_bic_pix, o_v_bic_pix;
    type_bic_pix_abcd o_h_bic_abcd1, o_h_bic_abcd2;
    type_bic_pix_abcd o_v_bic_abcd1, o_v_bic_abcd2;
    type_bic_tt1 o_h_bic_tt1, o_v_bic_tt1;
    type_bic_tt2 o_h_bic_tt2, o_v_bic_tt2;

    // Polyphase signals
    (* ramstyle = "no_rw_check" *) logic [39:0] o_h_poly_mem [0:2**FRAC-1];
    (* ramstyle = "no_rw_check" *) logic [39:0] o_v_poly_mem [0:2**FRAC-1];
    (* ramstyle = "no_rw_check" *) logic [39:0] o_a_poly_mem [0:2**FRAC-1];
    logic [$clog2(2**FRAC)-1:0] o_a_poly_addr, o_v_poly_addr;
    poly_phase_t o_h_poly_phase_a, o_h_poly_phase_a2, o_h_poly_phase_a3, o_h_poly_phase_a4, o_h_poly_phase_a5;
    poly_phase_t o_v_poly_phase_a, o_v_poly_phase_a2, o_v_poly_phase_a3, o_v_poly_phase_a4, o_v_poly_phase_a5;
    poly_phase_t o_poly_phase_a, o_poly_phase_a2, o_poly_phase_a3;
    poly_phase_t o_poly_phase_b, o_poly_phase_b2, o_poly_phase_b3;
    poly_phase_interp_t o_v_poly_phase, o_v_poly_phase2, o_h_poly_phase, o_poly_phase, o_poly_phase1;
    type_pix o_v_poly_pix, o_h_poly_pix, o_h_lum_pix, o_v_lum_pix;
    logic [7:0] o_poly_lum, o_poly_lum1;
    logic signed [9:0] o_poly_lerp_ta, o_poly_lerp_tb;
    type_poly_t o_h_poly_t, o_h_poly_t2, o_v_poly_t;
    logic o_v_poly_adaptive, o_h_poly_adaptive;
    logic o_v_poly_use_adaptive, o_h_poly_use_adaptive;
    logic [2:0] poly_wr_mode;
    logic [39:0] poly_tdw;
    logic [FRAC-1:0] poly_a2;

    //==========================================================================
    // Reset Synchronizers
    //==========================================================================
    always_ff @(posedge i_clk   or negedge reset_na) if (!reset_na) i_reset_na   <= 1'b0; else i_reset_na   <= 1'b1;
    always_ff @(posedge o_clk   or negedge reset_na) if (!reset_na) o_reset_na   <= 1'b0; else o_reset_na   <= 1'b1;
    always_ff @(posedge avl_clk or negedge reset_na) if (!reset_na) avl_reset_na <= 1'b0; else avl_reset_na <= 1'b1;

    // Concurrent: if downscaling, export downscaled size to output domain
    assign i_hrsize = (!i_hdown) ? i_hsize : i_ohsize;
    assign i_vrsize = (!i_vdown) ? i_vsize : i_ovsize;

    //==========================================================================
    // InAT — Input Pixel Capture, Sync Detect, Packing (i_clk)
    //==========================================================================
    always_ff @(posedge i_clk or negedge i_reset_na) begin
        if (!i_reset_na) begin
            i_write    <= 1'b0;
        end else begin
            logic [FRAC-1:0] frac_v;
            logic [16:0]     div_v;
            logic [11:0]     dir_v;
            type_bil_t       bil_t_v;

            i_push     <= 1'b0;
            i_pushhead <= 1'b0;
            i_eol      <= 1'b0;
            i_freeze   <= freeze;     // <ASYNC>
            i_bob_deint <= bob_deint;
            i_iauto    <= iauto;      // <ASYNC>
            i_wreq     <= 1'b0;
            i_wr       <= 1'b0;

            //--- Header construction ---
            i_head[127:120] <= 8'h01;
            i_head[119:112] <= {6'b0, i_format};
            i_head[111:96]  <= {4'b0, 12'(N_BURST)};
            i_head[95:80]   <= 16'h0000;
            i_head[80]      <= i_inter;
            i_head[81]      <= i_flm;
            i_head[82]      <= i_hdown;
            i_head[83]      <= i_vdown;
            i_head[84]      <= i_mode[3];
            i_head[87:85]   <= i_count;
            i_head[79:64]   <= {4'b0, 12'(i_hrsize)};
            i_head[63:48]   <= {4'b0, 12'(i_vrsize)};
            i_head[47:32]   <= 16'(N_BURST * i_hburst);
            i_head[31:16]   <= {4'b0, 12'(i_ohsize)};
            i_head[15:0]    <= {4'b0, 12'(i_ovsize)};

            //--- Sample inputs ---
            i_ppix <= '{r: i_r, g: i_g, b: i_b};
            i_pvs  <= i_vs;
            i_pfl  <= i_fl;
            i_pde  <= i_de;
            i_pce  <= i_ce;

            //--------------------------------------------------------------
            if (i_pce) begin
                i_vs_pre <= i_pvs;
                i_de_pre <= i_pde;
                i_fl_pre <= i_pfl;

                //--- Interlace detection ---
                if (!INTER)
                    i_intercnt <= 2'd0;
                else if (i_pfl != i_fl_pre)
                    i_intercnt <= 2'd3;
                else if (i_pvs && !i_vs_pre && i_intercnt > 0)
                    i_intercnt <= i_intercnt - 1;

                i_inter <= (i_intercnt > 0);

                //--- Start-of-frame ---
                if (i_pvs && !i_vs_pre)
                    i_sof <= 1'b1;

                if (i_pde && !i_de_pre)
                    i_flm <= i_pfl;

                if (i_pde && i_sof) begin
                    i_sof  <= 1'b0;
                    i_vcpt <= 12'd0;
                    if (i_inter && !i_flm && !i_half && INTER) begin
                        i_line <= 1'b1;
                        i_wfl[o_ibuf1] <= 1'b0;
                        i_adrsi <= 32'(N_BURST * i_hburst) +
                                   32'(N_BURST * HEADER);
                    end else begin
                        i_line <= 1'b0;
                        i_wfl[o_ibuf0] <= 1'b1;
                        i_adrsi <= 32'(N_BURST * HEADER);
                    end
                end

                i_ven <= (i_hcpt >= i_hmin && i_hcpt <= i_hmax &&
                          i_vcpt >= i_vmin && i_vcpt <= i_vmax);

                i_endframe0 <= i_vs && (!i_inter || i_flm || i_bob_deint);
                i_endframe1 <= i_vs && (!i_inter || !i_flm || i_bob_deint);
                i_vss       <= (i_vcpt >= i_vmin && i_vcpt <= i_vmax);

                //--- Horizontal/vertical counters ---
                if (i_pde && !i_de_pre) begin
                    i_vimax <= i_vcpt;
                    i_hcpt  <= 12'd0;
                end else begin
                    i_hcpt <= (i_hcpt + 1) & 12'hFFF;
                end

                if (!i_pde && i_de_pre)
                    i_himax <= i_hcpt;

                //--- Auto/manual window ---
                if (i_iauto) begin
                    i_hmin <= 12'd0;
                    i_hmax <= i_himax;
                    i_vmin <= 12'd0;
                    if (i_pvs && !i_vs_pre && (!i_inter || !i_pfl))
                        i_vmax <= i_vimax;
                end else begin
                    i_hmin <= himin;
                    i_hmax <= himax;
                    i_vmin <= vimin;
                    if (i_pvs && !i_vs_pre && (!i_inter || !i_pfl))
                        i_vmax <= vimax;
                end

                if (i_pvs && !i_vs_pre && (!i_inter || !i_pfl))
                    i_vdmax <= i_vimax;
                i_hdmax <= i_himax;

                //--- Burst count per line ---
                if (i_format == 2'b00 || i_format == 2'b11)
                    i_hburst <= 5'((i_hrsize * 2 + N_BURST - 1) / N_BURST);
                else if (i_format == 2'b01)
                    i_hburst <= 5'((i_hrsize * 3 + N_BURST - 1) / N_BURST);
                else
                    i_hburst <= 5'((i_hrsize * 4 + N_BURST - 1) / N_BURST);

                //--- Capture async parameters ---
                i_mode   <= mode;
                i_format <= format;
                i_bil    <= (i_mode[2:0] != 3'b000 && !DOWNSCALE_NN);
                i_hdown  <= (i_hsize > i_ohsize && DOWNSCALE);
                i_vdown  <= (i_vsize > i_ovsize && DOWNSCALE);

                //--- Size computation ---
                i_hsize   <= (12'(4096) + i_hmax - i_hmin + 1) & 12'hFFF;
                i_vmaxmin <= (12'(4096) + i_vmax - i_vmin + 1) & 12'hFFF;

                if (!i_inter) begin
                    i_vsize <= i_vmaxmin;
                    i_half  <= 1'b0;
                end else if (i_ovsize < 2 * i_vmaxmin) begin
                    i_vsize <= i_vmaxmin;
                    i_half  <= 1'b1;
                end else begin
                    i_vsize <= 12'(2 * i_vmaxmin);
                    i_half  <= 1'b0;
                end

                i_ohsize <= o_hsize; // <ASYNC>
                i_ovsize <= o_vsize; // <ASYNC>

                //--- Downscale vertical accumulator ---
                i_divstart <= 1'b0;
                if (i_de_delay == 16) begin
                    if ((i_vacc + 2 * i_ovsize) < 2 * i_vsize) begin
                        i_vacc <= 13'((i_vacc + 2 * i_ovsize) % 8192);
                        i_vnp  <= 1'b0;
                    end else begin
                        i_vacc <= 13'((i_vacc + 2 * i_ovsize - 2 * i_vsize + 8192) % 8192);
                        i_vnp  <= 1'b1;
                    end
                    i_divstart <= 1'b1;
                    if (i_vcpt == i_vmin) begin
                        i_vacc <= 13'((i_vsize - i_ovsize + 8192) % 8192);
                        i_vnp  <= 1'b1;
                    end
                end
                if (!i_vdown) i_vnp <= 1'b1;

                //--- Downscale horizontal accumulator ---
                if (i_ven) begin
                    if (i_hacc + 2 * i_ohsize < 2 * i_hsize) begin
                        i_hacc <= 13'((i_hacc + 2 * i_ohsize) % 8192);
                        i_hnp  <= 1'b0;
                    end else begin
                        i_hacc <= 13'((i_hacc + 2 * i_ohsize - 2 * i_hsize + 8192) % 8192);
                        i_hnp  <= 1'b1;
                    end
                end
                if (!i_hdown) i_hnp <= 1'b1;

                //--- Downscale interpolation pipeline ---
                i_hpixp <= i_ppix;
                i_hpix0 <= i_hpixp;
                i_hpix1 <= i_hpix0;
                i_hpix2 <= i_hpix1;
                i_hpix3 <= i_hpix2;
                i_hpix4 <= i_hpix3;
                i_hnp1 <= i_hnp; i_hnp2 <= i_hnp1; i_hnp3 <= i_hnp2; i_hnp4 <= i_hnp3;
                i_ven1 <= i_ven; i_ven2 <= i_ven1; i_ven3 <= i_ven2; i_ven4 <= i_ven3;
                i_ven5 <= i_ven4; i_ven6 <= i_ven5;

                //--- C1: Pipelined divider stage 1 ---
                dir_v = 12'h000;
                div_v = 17'(i_hacc * 16);
                div_v = div_v - 17'(i_hsize * 16);
                dir_v[11] = !div_v[16];
                if (!div_v[16]) div_v = div_v - 17'(i_hsize * 8);
                else            div_v = div_v + 17'(i_hsize * 8);
                dir_v[10] = !div_v[16];
                i_div <= div_v;
                i_dir <= dir_v;

                //--- C2: Pipelined divider stage 2 ---
                div_v = i_div;
                dir_v = i_dir;
                if (!div_v[16]) div_v = div_v - 17'(i_hsize * 4);
                else            div_v = div_v + 17'(i_hsize * 4);
                dir_v[9] = !div_v[16];
                if (!div_v[16]) div_v = div_v - 17'(i_hsize * 2);
                else            div_v = div_v + 17'(i_hsize * 2);
                dir_v[8] = !div_v[16];
                i_h_frac <= dir_v;

                //--- C4: Horizontal bilinear (downscale) ---
                if (!i_bil) begin
                    frac_v = near_frac(i_h_frac);
                    i_h_bil_t <= near_calc(frac_v, i_hpix2, i_hpix2, i_hpix3, i_hpix3);
                end else begin
                    frac_v = bil_frac(i_h_frac);
                    i_h_bil_t <= bil_calc(frac_v, i_hpix2, i_hpix2, i_hpix3, i_hpix3);
                end

                i_hpix.r <= bound_bil(i_h_bil_t.r);
                i_hpix.g <= bound_bil(i_h_bil_t.g);
                i_hpix.b <= bound_bil(i_h_bil_t.b);
                if (!i_hdown) i_hpix <= i_hpix4;

                //--- C5: Vertical bilinear (downscale) ---
                if (!i_bil) begin
                    frac_v = near_frac(i_v_frac);
                    bil_t_v = near_calc(frac_v, i_hpix, i_hpix, i_ldrm, i_ldrm);
                end else begin
                    frac_v = bil_frac(i_v_frac);
                    bil_t_v = bil_calc(frac_v, i_hpix, i_hpix, i_ldrm, i_ldrm);
                end
                i_pix.r <= bound_bil(bil_t_v.r);
                i_pix.g <= bound_bil(bil_t_v.g);
                i_pix.b <= bound_bil(bil_t_v.b);
                if (!i_vdown) i_pix <= i_hpix;

                //--- Pack pixels into shift register and data word ---
                if ((i_hnp4 && i_ven6) || i_pushend) begin
                    i_shift <= shift_ishift(i_shift, i_pix, i_format);
                    i_dw    <= shift_ipack(i_dw, i_acpt, i_shift, i_pix, i_format);
                    if (shift_inext(i_acpt, i_format) && i_vnp) begin
                        i_push    <= 1'b1;
                        i_pushend <= 1'b0;
                    end
                    i_acpt <= (i_acpt + 1) & 4'hF;
                end

                if (i_ven6 && !i_ven5 && i_vnp)
                    i_pushend <= 1'b1;

                i_pushend2 <= i_pushend;
                if (i_pushend2 && !i_pushend)
                    i_eol <= 1'b1;

                //--- DE delay counter ---
                if (!i_pde && i_de_pre)
                    i_de_delay <= 5'd0;
                else if (i_de_delay < 18)
                    i_de_delay <= i_de_delay + 1;

                if (i_de_delay == 16) begin
                    i_lwad <= '0;
                    i_lrad <= '0;
                    i_vcpt <= i_vcpt + 1;
                    i_hacc <= 13'((i_hsize - i_ohsize + 8192) % 8192);
                    i_hbcpt <= 5'd0;
                end
                if (i_de_delay == 17) begin
                    i_acpt <= 4'd0;
                    i_wad  <= BLEN*2 - 1;
                end

                //--- Push header at VS ---
                if (!i_pvs && i_vs_pre)
                    i_pushhead <= HEADER;

            end // if (i_pce)

            //--- Push pixels to downscaling line buffer ---
            i_lwr <= i_hnp4 && i_ven5 && i_pce;
            if (i_lwr)
                i_lwad <= (i_lwad + 1) % OHRESH;
            i_ldw <= i_hpix;
            if (i_hnp3 && i_ven4 && i_pce)
                i_lrad <= (i_lrad + 1) % OHRESH;

            //--- Write image header ---
            i_pushhead2 <= i_pushhead;
            i_pushhead3 <= i_pushhead2;
            if (i_pushhead && !i_freeze) begin
                i_dw    <= i_head[127:128-N_DW];
                i_count <= i_count + 1;
                i_wr    <= 1'b1;
                i_wad   <= '0;
                if (N_DW == 128) begin
                    i_alt  <= 1'b0;
                    i_wreq <= !i_freeze;
                    i_adrs <= 32'd0;
                end
            end
            if (i_pushhead2 && !i_freeze && N_DW == 64) begin
                i_dw   <= i_head[N_DW-1:0];
                i_wr   <= 1'b1;
                i_wad  <= 1;
                i_wreq <= !i_freeze;
                i_alt  <= 1'b0;
                i_adrs <= 32'd0;
            end
            if (i_pushhead3)
                i_wad <= BLEN - 1;

            //--- Push pixels to DPRAM ---
            if (i_push && !i_freeze) begin
                i_wr  <= 1'b1;
                i_wad <= (i_wad + 1) % (BLEN * 2);
                if ((i_wad + 1) % BLEN == BLEN - 1 && i_hbcpt < i_hburst) begin
                    i_hbcpt <= (i_hbcpt + 1) & 5'h1F;
                    i_wreq  <= !i_freeze;
                    i_alt   <= ((i_wad + 1) / BLEN != 0);
                    i_adrs  <= i_adrsi;
                    i_adrsi <= i_adrsi + N_BURST;
                end
            end

            //--- End of line ---
            if (i_eol && !i_freeze) begin
                if ((i_wad % BLEN) != BLEN - 1 && i_hbcpt < i_hburst) begin
                    i_hbcpt <= (i_hbcpt + 1) & 5'h1F;
                    i_wreq  <= !i_freeze;
                    i_alt   <= (i_wad / BLEN != 0);
                    i_adrs  <= i_adrsi;
                    if (i_inter && !i_half)
                        i_adrsi <= i_adrsi + N_BURST * (i_hburst + 1);
                    else
                        i_adrsi <= i_adrsi + N_BURST;
                end else begin
                    if (i_inter && !i_half)
                        i_adrsi <= i_adrsi + N_BURST * i_hburst;
                end
            end

            //--- Delayed write request ---
            if (i_wreq) begin
                i_wadrs_mem <= i_adrs;
                i_walt_mem  <= i_alt;
                i_wline_mem <= i_line;
                i_wreq_mem  <= 1'b1;
            end
            if (i_wreq_mem && i_wdelay == 5) begin
                i_write    <= ~i_write;
                i_wadrs    <= i_wadrs_mem;
                i_walt     <= i_walt_mem;
                i_wline    <= i_wline_mem;
                i_wdelay   <= 3'd0;
                i_wreq_mem <= 1'b0;
            end else if (i_wdelay < 5) begin
                i_wdelay <= i_wdelay + 1;
            end
        end
    end

    //==========================================================================
    // IDividers — Input Vertical Divider (i_clk)
    // Vfrac = IVacc / IVsize  12/12 → 12
    //==========================================================================
    always_ff @(posedge i_clk or negedge i_reset_na) begin
        if (!i_reset_na) begin
            // synthesis off
            i_v_frac <= 12'h000;
            // synthesis on
        end else begin
            i_vdivi <= 13'(2 * i_vsize);
            i_vdivr <= 25'(i_vacc * 4096);

            if (i_divstart) begin
                i_divcpt <= 6'd0;
                i_divrun <= 1'b1;
            end else if (i_divrun) begin
                if (i_divcpt == 6) begin
                    i_divrun <= 1'b0;
                    i_v_frac <= {i_vdivr[4:0], !i_vdivr[24], 6'b000000};
                end else begin
                    i_divcpt <= i_divcpt + 1;
                end
                if (!i_vdivr[24])
                    i_vdivr[24:12] <= i_vdivr[23:11] - i_vdivi;
                else
                    i_vdivr[24:12] <= i_vdivr[23:11] + i_vdivi;
                i_vdivr[11:0] <= {i_vdivr[10:0], !i_vdivr[24]};
            end
        end
    end

    //==========================================================================
    // DPRAM Input — Double buffer for RAM bursts
    //==========================================================================
    always_ff @(posedge i_clk) begin
        if (i_wr)
            i_dpram[i_wad] <= i_dw;
    end

    always_ff @(posedge avl_clk) begin
        avl_dr <= i_dpram[avl_rad_c];
    end

    //==========================================================================
    // DownLine — Line buffer for downscaling with interpolation
    //==========================================================================
    generate if (DOWNSCALE) begin : g_downline
        always_ff @(posedge i_clk) begin
            if (i_lwr)
                i_mem[i_lwad % IHRES] <= i_ldw;
            if (i_pce)
                i_ldrm <= i_mem[i_lrad % IHRES];
        end
    end endgenerate

    //==========================================================================
    // Avaloir — Avalon Bus Interface (avl_clk)
    //==========================================================================
    always_ff @(posedge avl_clk or negedge avl_reset_na) begin
        if (!avl_reset_na) begin
            avl_state       <= sIDLE;
            avl_write_sr    <= 1'b0;
            avl_read_sr     <= 1'b0;
            avl_readdataack <= 1'b0;
            avl_readack     <= 1'b0;
            avl_write_sync  <= 1'b0;
            avl_write_sync2 <= 1'b0;
            avl_read_sync   <= 1'b0;
            avl_read_sync2  <= 1'b0;
            avl_o_vs_sync   <= 1'b0;
            avl_o_vs        <= 1'b0;
        end else begin
            logic [31:0] adr_v;

            //--- CDC: Input write toggle ---
            avl_write_sync  <= i_write;       // <ASYNC>
            avl_write_sync2 <= avl_write_sync;
            avl_write_pulse <= avl_write_sync ^ avl_write_sync2;
            if (avl_write_pulse) begin
                avl_wadrs <= i_wadrs & (RAMSIZE - 1); // <ASYNC>
                avl_wline <= i_wline;                   // <ASYNC>
                avl_walt  <= i_walt;                    // <ASYNC>
            end

            //--- CDC: Output read toggle ---
            avl_read_sync  <= o_read;         // <ASYNC>
            avl_read_sync2 <= avl_read_sync;
            avl_read_pulse <= avl_read_sync ^ avl_read_sync2;
            avl_radrs      <= o_adrs;         // <ASYNC>
            avl_rline      <= o_rline;        // <ASYNC>

            //--- Triple-buffer offset calc ---
            avl_o_vs_sync <= o_vsv[0];        // <ASYNC>
            avl_o_vs      <= avl_o_vs_sync;

            avl_fb_ena <= o_fb_ena;           // <ASYNC>
            if (!avl_fb_ena) begin
                if (HEADER) begin
                    avl_o_offset0 <= buf_offset(o_obuf0, RAMBASE, RAMSIZE) + N_BURST;
                    avl_o_offset1 <= buf_offset(o_obuf1, RAMBASE, RAMSIZE) + N_BURST;
                end else begin
                    avl_o_offset0 <= buf_offset(o_obuf0, RAMBASE, RAMSIZE);
                    avl_o_offset1 <= buf_offset(o_obuf1, RAMBASE, RAMSIZE);
                end
            end else if (!avl_o_vs_sync && avl_o_vs) begin
                avl_o_offset0 <= o_fb_base;
                avl_o_offset1 <= o_fb_base;
            end

            avl_i_offset0 <= buf_offset(o_ibuf0, RAMBASE, RAMSIZE);
            avl_i_offset1 <= buf_offset(o_ibuf1, RAMBASE, RAMSIZE);

            //--- Data swap ---
            avl_dw <= swap_bytes(avl_readdata);

            avl_read_i  <= 1'b0;
            avl_write_i <= 1'b0;
            avl_write_sr <= (avl_write_sr | avl_write_pulse) & ~avl_write_clr;
            avl_read_sr  <= (avl_read_sr  | avl_read_pulse)  & ~avl_read_clr;
            avl_write_clr <= 1'b0;
            avl_read_clr  <= 1'b0;

            avl_rad <= avl_rad_c;

            //--- FSM ---
            case (avl_state)
                sIDLE: begin
                    if (avl_write_sr) begin
                        avl_state     <= sWRITE;
                        avl_write_clr <= 1'b1;
                        avl_rad       <= avl_walt ? BLEN : 0;
                        // Convert byte address to word address by shifting right NB_LA bits
                        if (!avl_wline)
                            avl_address <= ((avl_wadrs + avl_i_offset0) >> NB_LA);
                        else
                            avl_address <= ((avl_wadrs + avl_i_offset1) >> NB_LA);
                    end else if (avl_read_sr) begin
                        avl_state    <= sREAD;
                        avl_read_clr <= 1'b1;
                    end
                end

                sWRITE: begin
                    avl_write_i <= 1'b1;
                    if (avl_write_i && !avl_waitrequest) begin
                        if ((avl_rad % BLEN) == BLEN - 1) begin
                            avl_write_i <= 1'b0;
                            avl_state   <= sIDLE;
                        end
                    end
                end

                sREAD: begin
                    if (!avl_rline) adr_v = avl_radrs + avl_o_offset0;
                    else            adr_v = avl_radrs + avl_o_offset1;
                    // Convert byte address to word address
                    avl_address <= (adr_v >> NB_LA);
                    avl_read_i  <= 1'b1;
                    if (avl_read_i && !avl_waitrequest) begin
                        avl_state  <= sIDLE;
                        avl_read_i <= 1'b0;
                        avl_readack <= ~avl_readack;
                    end
                end

                default: avl_state <= sIDLE;
            endcase

            //--- Pipelined data read ---
            avl_wr <= 1'b0;
            if (avl_readdatavalid) begin
                avl_wr  <= 1'b1;
                avl_wad <= (avl_wad + 1) % (2 * BLEN);
                if ((avl_wad % BLEN) == BLEN - 2)
                    avl_readdataack <= ~avl_readdataack;
            end

            if (!avl_o_vs_sync && avl_o_vs)
                avl_wad <= 2 * BLEN - 1;
        end
    end

    //--- Avalon concurrent assignments ---
    assign avl_read       = avl_read_i;
    assign avl_write      = avl_write_i;
    assign avl_writedata  = swap_bytes(avl_dr);
    assign avl_burstcount = BLEN[7:0];
    assign avl_byteenable = {(N_DW/8){1'b1}};

    assign avl_rad_c = (avl_write_i && !avl_waitrequest) ? ((avl_rad + 1) % (2 * BLEN)) : avl_rad;

    //==========================================================================
    // DPRAM Output — Double buffer for RAM bursts
    //==========================================================================
    always_ff @(posedge avl_clk) begin
        if (avl_wr)
            o_dpram[avl_wad] <= avl_dw;
    end

    always_ff @(posedge o_clk) begin
        o_dr <= o_dpram[o_ad3];
    end

    //==========================================================================
    // ODivider — Output Vertical Divider (o_clk)
    // Vfrac = Vacc / Vsize
    //==========================================================================
    always_ff @(posedge o_clk or negedge o_reset_na) begin
        if (!o_reset_na) begin
            // synthesis off
            o_vfrac <= 12'h000;
            // synthesis on
        end else begin
            o_vdivi <= 13'(2 * o_vsize);
            o_vdivr <= 25'(o_vacc * 4096);

            if (o_divstart) begin
                o_divcpt <= 6'd0;
                o_divrun <= 1'b1;
            end else if (o_divrun) begin
                if (o_divcpt == 12) begin
                    o_divrun <= 1'b0;
                    o_vfrac  <= {o_vdivr[10:0], !o_vdivr[24]};
                end else begin
                    o_divcpt <= o_divcpt + 1;
                end
                if (!o_vdivr[24])
                    o_vdivr[24:12] <= o_vdivr[23:11] - o_vdivi;
                else
                    o_vdivr[24:12] <= o_vdivr[23:11] + o_vdivi;
                o_vdivr[11:0] <= {o_vdivr[10:0], !o_vdivr[24]};
            end
        end
    end

    //==========================================================================
    // Scalaire — Output Scaler State Machine (o_clk)
    //==========================================================================
    always_ff @(posedge o_clk or negedge o_reset_na) begin
        if (!o_reset_na) begin
            o_copy     <= sWAIT;
            o_state    <= sDISP;
            o_read_pre <= 1'b0;
            o_readlev  <= 2'd0;
            o_copylev  <= 2'd0;
            o_hsp      <= 1'b0;
            o_readack_sync      <= 1'b0;
            o_readack_sync2     <= 1'b0;
            o_readdataack_sync  <= 1'b0;
            o_readdataack_sync2 <= 1'b0;
            o_fload             <= 2'd0;
            o_hsv               <= '0;
            o_vsv               <= '0;
            o_dev               <= '0;
            o_pev               <= '1;  // Initialize to 1 to avoid border override
            o_end               <= '0;
        end else begin
            logic lev_inc_v, lev_dec_v;
            logic prim_v, last_v, bib_v;
            logic [N_DW+15:0] shift_v;
            type_pix hpix_v;
            logic hcarry_v, vcarry_v;
            int dif_v;
            int off_v;

            //--- Latch async parameters ---
            o_mode    <= mode;
            o_format  <= {4'b0001, format};
            o_run     <= run;
            o_htotal  <= htotal;  o_hsstart <= hsstart; o_hsend  <= hsend;
            o_hdisp   <= hdisp;   o_hmin_r  <= hmin;    o_hmax_r <= hmax;
            o_vtotal  <= vtotal;  o_vsstart <= vsstart; o_vsend  <= vsend;
            o_vdisp   <= vdisp;   o_vmin    <= vmin;    o_vmax   <= vmax;
            o_hsize   <= o_hmax_r - o_hmin_r + 1;
            o_vsize   <= o_vmax - o_vmin + 1;
            o_vrr_r   <= vrr;
            o_vrrmax  <= vrrmax;

            //--- Triple buffering ---
            o_isync  <= 1'b0;
            o_isync2 <= o_isync;
            o_freeze <= freeze;
            o_bob_deint <= bob_deint;
            o_iwfl   <= i_wfl;
            o_inter  <= i_inter;          // <ASYNC>

            // Input buffer rotation
            o_iendframe0  <= i_endframe0; // <ASYNC>
            o_iendframe02 <= o_iendframe0;
            if (o_iendframe0 && !o_iendframe02) begin
                o_ibuf0  <= buf_next(o_ibuf0, o_obuf0, o_freeze);
                o_bufup0 <= 1'b1;
                o_isync  <= 1'b1;
            end
            o_iendframe1  <= i_endframe1; // <ASYNC>
            o_iendframe12 <= o_iendframe1;
            if (o_iendframe1 && !o_iendframe12) begin
                o_ibuf1  <= buf_next(o_ibuf1, o_obuf1, o_freeze);
                o_bufup1 <= 1'b1;
                o_isync  <= 1'b1;
            end

            // Output buffer rotation at VS falling edge
            if (o_vsv[1] && !o_vsv[0] && o_bufup0) begin
                o_obuf0  <= buf_next(o_obuf0, o_ibuf0, o_freeze);
                o_bufup0 <= 1'b0;
            end
            if (o_vsv[1] && !o_vsv[0] && o_bufup1) begin
                o_obuf1  <= buf_next(o_obuf1, o_ibuf1, o_freeze);
                o_bufup1 <= 1'b0;
                o_ihsize <= i_hrsize;     // <ASYNC>
                o_ivsize <= i_vrsize;     // <ASYNC>
                o_hdown  <= i_hdown;      // <ASYNC>
                o_vdown  <= i_vdown;      // <ASYNC>
                if (o_newres > 0) o_newres <= o_newres - 1;
            end

            if (swblack && !o_fb_ena && (o_ihsize != i_hrsize || o_ivsize != i_vrsize))
                o_newres <= 2'd3;

            // Simultaneous input+output buffer change
            if (o_vsv[1] && !o_vsv[0] && o_iendframe0 && !o_iendframe02) begin
                o_bufup0 <= 1'b0;
                o_obuf0  <= o_ibuf0;
            end
            if (o_vsv[1] && !o_vsv[0] && o_iendframe1 && !o_iendframe12) begin
                o_bufup1 <= 1'b0;
                o_obuf1  <= o_ibuf1;
            end

            // Non-interlaced: same buffer
            if (!o_inter) begin
                o_ibuf1 <= o_ibuf0;
                o_obuf1 <= o_obuf0;
            end
            // Triple buffer disabled
            if (!o_mode[3]) begin
                o_obuf0 <= 2'd0; o_obuf1 <= 2'd0;
                o_ibuf0 <= 2'd0; o_ibuf1 <= 2'd0;
            end

            //--- Framebuffer mode ---
            if (o_fb_ena) begin
                o_ihsize <= o_fb_hsize;
                o_ivsize <= o_fb_vsize;
                o_format <= o_fb_format;
                o_hdown  <= 1'b0;
                o_vdown  <= 1'b0;
            end

            case (o_format[2:0])
                3'b011:  o_ihsize_temp <= o_ihsize;
                3'b100:  o_ihsize_temp <= o_ihsize * 2;
                3'b110:  o_ihsize_temp <= o_ihsize * 4;
                default: o_ihsize_temp <= o_ihsize * 3;
            endcase
            o_ihsize_temp2 <= o_ihsize_temp + N_BURST - 1;
            o_hburst       <= 5'(o_ihsize_temp2 / N_BURST);

            if (o_fb_ena && o_fb_stride != 0)
                o_stride <= o_fb_stride;
            else begin
                o_stride <= o_ihsize_temp2[13:0];
                o_stride[NB_BURST-1:0] <= '0;
            end

            //--- Mode selection ---
            o_hmode <= o_mode;
            if (o_hdown && DOWNSCALE) o_hmode[2:0] <= 3'b000;
            o_vmode <= o_mode;
            if (o_vdown && DOWNSCALE) o_vmode[2:0] <= 3'b000;

            //--- CDC: read acknowledgements ---
            o_readack_sync  <= avl_readack;       // <ASYNC>
            o_readack_sync2 <= o_readack_sync;
            o_readack       <= o_readack_sync ^ o_readack_sync2;

            o_readdataack_sync  <= avl_readdataack; // <ASYNC>
            o_readdataack_sync2 <= o_readdataack_sync;
            o_readdataack       <= o_readdataack_sync ^ o_readdataack_sync2;

            //----------------------------------------------------------
            lev_inc_v = 1'b0;
            lev_dec_v = 1'b0;

            // Force preload 2 lines at top of screen
            if (o_hsv[0] && !o_hsv[1]) begin
                if (o_vcpt_pre3 == o_vmin) begin
                    o_fload <= 2'd2;
                    o_bibu  <= 1'b0;
                end
                o_hsp <= 1'b1;
            end

            o_vpe      <= (o_vcpt_pre < o_vmax && o_vcpt_pre >= o_vmin);
            o_divstart <= 1'b0;
            o_adrsa    <= 1'b0;
            o_adrsb    <= o_adrsa;

            o_vacc_ini <= 13'((o_vsize - o_ivsize + 8192) % 8192);
            o_hacc_ini <= 13'((o_hsize + o_ihsize + 8192) % 8192);

            //--- Main state machine ---
            case (o_state)
                sDISP: begin
                    if (o_hsp) begin
                        o_state <= sHSYNC;
                        o_hsp   <= 1'b0;
                    end
                    o_prim    <= 1'b1;
                    o_vcarrym <= 1'b0;
                end

                sHSYNC: begin
                    dif_v = (o_vacc_next - 2 * o_vsize + 16384) % 16384;
                    if (o_prim) begin
                        o_vacc <= (dif_v >= 8192) ? o_vacc_next : 13'(dif_v);
                    end
                    if (dif_v >= 8192) begin
                        o_vacc_next <= 13'((o_vacc_next + 2 * o_ivsize) % 8192);
                        vcarry_v = 1'b0;
                    end else begin
                        o_vacc_next <= 13'(dif_v);
                        vcarry_v = 1'b1;
                    end
                    if (o_vcpt_pre2 == o_vmin) begin
                        o_vacc      <= o_vacc_ini;
                        o_vacc_next <= o_vacc_ini + 2 * o_ivsize;
                        o_vacpt     <= 12'h001;
                        o_vacptl    <= 2'b01;
                        vcarry_v = 1'b0;
                    end
                    if (vcarry_v) o_vacpt <= o_vacpt + 1;
                    if (vcarry_v && o_prim) o_vacptl <= o_vacptl + 1;
                    o_vcarrym <= o_vcarrym | vcarry_v;
                    o_prim    <= 1'b0;
                    o_hbcpt   <= 5'd0;
                    o_divstart <= !vcarry_v;
                    if (!vcarry_v || o_fload > 0) begin
                        if ((o_vpe && o_vcarrym) || o_fload > 0)
                            o_state <= sREAD_O;
                        else
                            o_state <= sDISP;
                    end
                end

                sREAD_O: begin
                    if (o_readlev < 2 && o_adrsb) begin
                        lev_inc_v  = 1'b1;
                        o_read_pre <= ~o_read_pre;
                        o_state    <= sWAITREAD;
                        o_bibu     <= ~o_bibu;
                    end
                    prim_v = (o_hbcpt == 0);
                    last_v = (o_hbcpt == o_hburst - 1);
                    bib_v  = o_bibu;
                    off_v  = o_fb_ena ? pixoffset(o_adrs + o_fb_base[NB_LA-1:0], o_fb_format) : 0;
                    o_adrsa <= 1'b1;
                end

                sWAITREAD: begin
                    if (o_readack) begin
                        o_hbcpt <= o_hbcpt + 1;
                        if (o_hbcpt < o_hburst - 1)
                            o_state <= sREAD_O;
                        else begin
                            o_state <= sDISP;
                            if (o_fload >= 1) o_fload <= o_fload - 1;
                        end
                    end
                end

                default: o_state <= sDISP;
            endcase

            o_read  <= o_read_pre & o_run;
            o_rline <= o_vacpt[0];

            //--- Bob deinterlace address ---
            if (o_inter && o_bob_deint) begin
                if (!o_iwfl[o_obuf0]) begin
                    if (o_vacpt == 0 || o_rline)
                        o_adrs_pre <= o_vacpt * o_stride;
                    else
                        o_adrs_pre <= (o_vacpt - 1) * o_stride;
                end else begin
                    o_adrs_pre <= {o_vacpt[11:1], 1'b0} * o_stride;
                end
            end else begin
                o_adrs_pre <= o_vacpt * o_stride;
            end

            if (o_adrsa) begin
                if (o_fload == 2) begin
                    o_adrs <= 32'(o_hbcpt * N_BURST);
                    o_alt  <= 4'b1111;
                end else if (o_fload == 1) begin
                    o_adrs <= 32'(o_hbcpt * N_BURST) + {18'b0, o_stride};
                    o_alt  <= 4'b0100;
                end else begin
                    o_adrs <= 32'(o_adrs_pre + o_hbcpt * N_BURST);
                    o_alt  <= altx(o_vacptl + 1);
                end
            end

            //----------------------------------------------------------
            // Copy from buffered memory to pixel lines
            //----------------------------------------------------------
            o_sh       <= 1'b0;
            o_dcpt_clr <= 1'b0;
            o_dcpt_inc <= 1'b0;

            case (o_copy)
                sWAIT: begin
                    o_copyv[0] <= 1'b0;
                    if (o_copylev > 0 && !o_copyv[0]) begin
                        o_copy <= sCOPY;
                        if (o_off[0] > 0 && o_primv[0])
                            o_copy <= sSHIFT;
                        o_altx <= o_alt;
                    end
                    o_adturn <= 1'b0;
                    o_pshift <= o_off[0] - 1;
                    if (o_primv[0]) begin
                        o_ihsizem   <= o_ihsize + o_off[0] - 2;
                        o_hacc      <= o_hacc_ini;
                        o_hacc_next <= o_hacc_ini + 2 * o_ihsize;
                        o_hacpt     <= 12'd0;
                        o_dcpt_clr  <= 1'b1;
                        o_dshi      <= 2'd2;
                        o_acpt      <= 4'd0;
                        o_first     <= 1'b1;
                        o_last      <= 1'b0;
                    end
                    o_ad <= o_bibv[0] ? BLEN : 0;
                end

                sSHIFT: begin
                    o_hacpt <= o_hacpt + 1;
                    o_sh    <= 1'b1;
                    o_acpt  <= (o_acpt + 1) & 4'hF;
                    if (shift_onext(o_acpt, o_format))
                        o_ad <= (o_ad + 1) % (2 * BLEN);
                    o_pshift <= o_pshift - 1;
                    if (o_pshift == 0)
                        o_copy <= sCOPY;
                end

                sCOPY: begin
                    if (o_dshi == 0) begin
                        dif_v = (o_hacc_next - 2 * o_hsize + 8 * OHRESH) % (8 * OHRESH);
                        if (dif_v >= 4 * OHRESH) begin
                            o_hacc      <= o_hacc_next;
                            o_hacc_next <= o_hacc_next + 2 * o_ihsize;
                            hcarry_v = 1'b0;
                        end else begin
                            o_hacc      <= 13'(dif_v);
                            o_hacc_next <= 13'((dif_v + 2 * o_ihsize + 4 * OHRESH) % (4 * OHRESH));
                            hcarry_v = 1'b1;
                        end
                        o_dcpt_inc <= 1'b1;
                    end else begin
                        o_dshi   <= o_dshi - 1;
                        hcarry_v = 1'b0;
                    end
                    if (o_dshi <= 1) o_copyv[0] <= 1'b1;
                    if (hcarry_v) begin
                        o_hacpt <= o_hacpt + 1;
                        o_last  <= (o_hacpt >= o_ihsizem);
                    end
                    if (hcarry_v || o_dshi > 0) begin
                        o_sh   <= 1'b1;
                        o_acpt <= (o_acpt + 1) & 4'hF;
                        o_last1 <= o_last;
                        o_last2 <= o_last1;
                        if (shift_onext(o_acpt, o_format))
                            o_ad <= (o_ad + 1) % (2 * BLEN);
                        if (o_adturn && shift_onext((o_acpt + 1) & 4'hF, o_format) &&
                            (((o_ad % BLEN == 0) && !o_lastv[0]) || o_last2)) begin
                            o_copy <= sWAIT;
                            lev_dec_v = 1'b1;
                        end
                        if (o_ad % BLEN == 4) o_adturn <= 1'b1;
                    end
                end

                default: o_copy <= sWAIT;
            endcase

            // Pipeline delays
            o_acpt1 <= o_acpt; o_acpt2 <= o_acpt1; o_acpt3 <= o_acpt2; o_acpt4 <= o_acpt3;
            o_ad1   <= o_ad;   o_ad2   <= o_ad1;   o_ad3   <= o_ad2;
            o_sh1   <= o_sh;   o_sh2   <= o_sh1;   o_sh3   <= o_sh2;   o_sh4   <= o_sh3;
            o_lastt1 <= o_last; o_lastt2 <= o_lastt1; o_lastt3 <= o_lastt2; o_lastt4 <= o_lastt3;

            //--- Pixel extraction from shift register ---
            if (o_sh3) begin
                shift_v = shift_opack(o_acpt4, o_shift, o_dr, o_format);
                o_shift <= shift_v;
                o_hpixs <= shift_opix(shift_v, o_format);
            end

            if (o_sh4) begin
                hpix_v = o_hpixs;
                if (o_format[4]) // Swap B <-> R
                    hpix_v = '{r: o_hpixs.b, g: o_hpixs.g, b: o_hpixs.r};
                if (o_format[2:0] == 3'b011) // 8bpp indexed
                    hpix_v = '{r: o_fb_pal_dr[23:16], g: o_fb_pal_dr[15:8], b: o_fb_pal_dr[7:0]};
                if (o_newres > 0)
                    hpix_v = '{r: 8'd0, g: 8'd0, b: 8'd0};

                o_hpix0 <= hpix_v;
                o_hpix1 <= o_hpix0;
                o_hpix2 <= o_hpix1;
                o_hpix3 <= o_hpix2;

                if (o_first) begin
                    o_hpix1 <= hpix_v;
                    o_hpix2 <= hpix_v;
                    o_first <= 1'b0;
                end
                if (o_lastt4)
                    o_hpix0 <= o_hpix0; // Keep last pixel
            end

            //--- Level tracking ---
            if (!lev_dec_v && lev_inc_v)      o_readlev <= o_readlev + 1;
            else if (lev_dec_v && !lev_inc_v) o_readlev <= o_readlev - 1;

            if (lev_dec_v && !o_readdataack)      o_copylev <= o_copylev - 1;
            else if (!lev_dec_v && o_readdataack)  o_copylev <= o_copylev + 1;

            //--- FIFOs ---
            if (lev_dec_v) begin
                o_primv[0:1] <= o_primv[1:2];
                o_lastv[0:1] <= o_lastv[1:2];
                o_bibv[0:1]  <= o_bibv[1:2];
                o_off[0:1]   <= o_off[1:2];
            end
            if (lev_inc_v) begin
                if (o_readlev == 0 || (o_readlev == 1 && lev_dec_v)) begin
                    o_primv[0] <= prim_v; o_lastv[0] <= last_v;
                    o_bibv[0]  <= bib_v;  o_off[0]   <= off_v[3:0];
                end else if ((o_readlev == 1 && !lev_dec_v) || (o_readlev == 2 && lev_dec_v)) begin
                    o_primv[1] <= prim_v; o_lastv[1] <= last_v;
                    o_bibv[1]  <= bib_v;  o_off[1]   <= off_v[3:0];
                end
                o_primv[2] <= prim_v; o_lastv[2] <= last_v;
                o_bibv[2]  <= bib_v;  o_off[2]   <= off_v[3:0];
            end
        end
    end

    //==========================================================================
    // PolyFetch — Polyphase Coefficient Pipeline (o_clk)
    //==========================================================================
    always_ff @(posedge o_clk) begin
        logic [FRAC-1:0] hfrac3_v, vfrac_v;
        hfrac3_v = o_hfrac[3][11:12-FRAC];
        vfrac_v  = o_vfrac[11:12-FRAC];

        o_v_poly_use_adaptive <= (o_vmode[2:0] != 3'b000) && o_v_poly_adaptive;
        o_h_poly_use_adaptive <= (o_hmode[2:0] != 3'b000) && o_h_poly_adaptive;
        o_v_poly_addr <= vfrac_v;

        // C3 / HC3 / VC4
        o_v_poly_phase_a <= (o_vmode[2:0] != 3'b000) ?
            poly_unpack(o_v_poly_mem[o_v_poly_addr]) : poly_nn(vfrac_v);
        o_h_poly_phase_a <= (o_hmode[2:0] != 3'b000) ?
            poly_unpack(o_h_poly_mem[hfrac3_v]) : poly_nn(hfrac3_v);

        if (o_v_poly_use_adaptive) begin
            o_poly_lum     <= poly_lum(o_v_lum_pix);
            o_a_poly_addr  <= o_v_poly_addr;
        end else if (o_h_poly_use_adaptive) begin
            o_poly_lum     <= poly_lum(o_h_lum_pix);
            o_a_poly_addr  <= hfrac3_v;
        end

        // C4 / HC4 / VC5
        o_poly_phase_b <= poly_unpack(o_a_poly_mem[o_a_poly_addr]);
        if (o_v_poly_use_adaptive)      o_poly_phase_a <= o_v_poly_phase_a;
        else if (o_h_poly_use_adaptive) o_poly_phase_a <= o_h_poly_phase_a;

        o_h_poly_phase_a2 <= o_h_poly_phase_a;
        o_v_poly_phase_a2 <= o_v_poly_phase_a;
        o_poly_lum1       <= o_poly_lum;

        // C5 / HC5 / VC6
        o_poly_lerp_ta <= $signed(10'(256) - 10'({2'b0, o_poly_lum1}));
        o_poly_lerp_tb <= $signed(10'({2'b0, o_poly_lum1}));
        o_poly_phase_b2 <= o_poly_phase_b;
        o_poly_phase_a2 <= o_poly_phase_a;
        o_h_poly_phase_a3 <= o_h_poly_phase_a2;
        o_v_poly_phase_a3 <= o_v_poly_phase_a2;

        // C6 / HC6 / VC7
        o_poly_phase <= poly_lerp(o_poly_phase_a2, o_poly_phase_b2, o_poly_lerp_ta, o_poly_lerp_tb);
        o_h_poly_phase_a4 <= o_h_poly_phase_a3;
        o_v_poly_phase_a4 <= o_v_poly_phase_a3;

        // C7 / HC7 / VC8
        o_h_poly_phase_a5 <= o_h_poly_phase_a4;
        o_v_poly_phase_a5 <= o_v_poly_phase_a4;
        o_poly_phase1     <= o_poly_phase;

        // C8 / HC8 / VC9
        o_v_poly_phase <= poly_cvt(o_v_poly_phase_a5);
        o_h_poly_phase <= poly_cvt(o_h_poly_phase_a5);
        if (o_v_poly_use_adaptive)      o_v_poly_phase <= o_poly_phase1;
        else if (o_h_poly_use_adaptive) o_h_poly_phase <= o_poly_phase1;
    end

    //==========================================================================
    // Palette — Framebuffer 8bpp palette lookup
    //==========================================================================
    generate if (PALETTE) begin : g_pal1
        always_ff @(posedge pal1_clk) begin
            if (pal1_wr) pal1_mem[pal1_a] <= pal1_dw;
            pal1_dr <= pal1_mem[pal1_a];
        end
        assign pal_idx = shift_opack(o_acpt4, o_shift, o_dr, o_format)[N_DW+15:N_DW+8];
        always_ff @(posedge o_clk) begin
            pal_idx_lsb    <= pal_idx[0];
            o_fb_pal_dr_x2 <= pal1_mem[pal_idx[7:1]];
        end
    end endgenerate

    generate if (PALETTE && PALETTE2) begin : g_pal2
        always_ff @(posedge pal2_clk) begin
            if (pal2_wr) pal2_mem[pal2_a] <= pal2_dw;
            pal2_dr <= pal2_mem[pal2_a];
        end
        always_ff @(posedge o_clk) begin
            o_fb_pal_dr2 <= pal2_mem[pal_idx];
        end
        assign o_fb_pal_dr = pal_n ? o_fb_pal_dr2 :
                             (pal_idx_lsb ? o_fb_pal_dr_x2[47:24] : o_fb_pal_dr_x2[23:0]);
    end endgenerate

    generate if (PALETTE && !PALETTE2) begin : g_pal1not2
        assign o_fb_pal_dr = pal_idx_lsb ? o_fb_pal_dr_x2[47:24] : o_fb_pal_dr_x2[23:0];
    end endgenerate

    generate if (!PALETTE) begin : g_nopal
        assign o_fb_pal_dr = 24'h000000;
    end endgenerate

    //==========================================================================
    // Polikarpov — Polyphase Coefficient ROM Loading (poly_clk)
    //==========================================================================
    always_ff @(posedge poly_clk) begin
        if (poly_wr)
            poly_tdw[10*(3-poly_a[1:0]) +: 10] <= poly_dw;

        poly_wr_mode[0] <= poly_wr && !poly_a[FRAC+2];
        poly_wr_mode[1] <= poly_wr &&  poly_a[FRAC+2];
        poly_wr_mode[2] <= poly_wr &&  poly_a[FRAC+3] && ADAPTIVE;
        poly_a2          <= poly_a[FRAC+1:2];

        case (poly_wr_mode)
            3'b001: begin o_h_poly_mem[poly_a2] <= poly_tdw; o_h_poly_adaptive <= 1'b0; end
            3'b010: begin o_v_poly_mem[poly_a2] <= poly_tdw; o_v_poly_adaptive <= 1'b0; end
            3'b101: begin o_a_poly_mem[poly_a2] <= poly_tdw; o_h_poly_adaptive <= 1'b1; end
            3'b110: begin o_a_poly_mem[poly_a2] <= poly_tdw; o_v_poly_adaptive <= 1'b1; end
            default: ;
        endcase
    end

    //==========================================================================
    // HSCAL — Horizontal Scaler (o_clk)
    //==========================================================================
    always_ff @(posedge o_clk) begin
        logic [20:0] div_v;
        logic [11:0] dir_v;

        //--- Pipelined 8-bit non-restoring divider ---
        // Cycle 1
        dir_v = 12'h000;
        div_v = 21'(o_hacc * 256);
        div_v = div_v - 21'(o_hsize * 256);
        dir_v[11] = !div_v[20];
        if (!div_v[20]) div_v = div_v - 21'(o_hsize * 128);
        else            div_v = div_v + 21'(o_hsize * 128);
        dir_v[10] = !div_v[20];
        o_div[0] <= div_v;
        o_dir[0] <= dir_v;

        // Cycle 2
        div_v = o_div[0];
        dir_v = o_dir[0];
        if (!div_v[20]) div_v = div_v - 21'(o_hsize * 64);
        else            div_v = div_v + 21'(o_hsize * 64);
        dir_v[9] = !div_v[20];
        if (!div_v[20]) div_v = div_v - 21'(o_hsize * 32);
        else            div_v = div_v + 21'(o_hsize * 32);
        dir_v[8] = !div_v[20];
        o_div[1] <= div_v;
        o_dir[1] <= dir_v;

        // Cycle 3
        div_v = o_div[1];
        dir_v = o_dir[1];
        if (FRAC > 4) begin
            if (!div_v[20]) div_v = div_v - 21'(o_hsize * 16);
            else            div_v = div_v + 21'(o_hsize * 16);
            dir_v[7] = !div_v[20];
            if (!div_v[20]) div_v = div_v - 21'(o_hsize * 8);
            else            div_v = div_v + 21'(o_hsize * 8);
            dir_v[6] = !div_v[20];
        end
        o_div[2] <= div_v;
        o_dir[2] <= dir_v;

        // Cycle 4 (FRAC>6)
        div_v = o_div[2];
        dir_v = o_dir[2];
        if (FRAC > 6) begin
            if (!div_v[20]) div_v = div_v - 21'(o_hsize * 4);
            else            div_v = div_v + 21'(o_hsize * 4);
            dir_v[5] = !div_v[20];
            if (!div_v[20]) div_v = div_v - 21'(o_hsize * 2);
            else            div_v = div_v + 21'(o_hsize * 2);
            dir_v[4] = !div_v[20];
        end

        //--- Fraction pipeline ---
        o_hfrac[1] <= dir_v;
        for (int i = 2; i <= 9; i++) o_hfrac[i] <= o_hfrac[i-1];

        //--- Copy pipeline ---
        o_copyv[1:14]    <= o_copyv[0:13];
        o_dcptv_clr[1]   <= o_dcpt_clr;
        o_dcptv_clr[2:12] <= o_dcptv_clr[1:11];
        o_dcptv_inc[1]   <= o_dcpt_inc;
        o_dcptv_inc[2:12] <= o_dcptv_inc[1:11];

        if (o_dcptv_clr[12])      o_dcptv[13] <= 12'd0;
        else if (o_dcptv_inc[12]) o_dcptv[13] <= (o_dcptv[13] + 1) % OHRESH;
        o_dcptv[14] <= o_dcptv[13];
        if (o_dcptv[13] >= o_hsize) o_copyv[14] <= 1'b0;

        // C2: pixel quad
        o_hpixq[2] <= '{o_hpix3, o_hpix2, o_hpix1, o_hpix0};
        for (int i = 3; i <= 8; i++) o_hpixq[i] <= o_hpixq[i-1];

        //--- Bilinear / Sharp Bilinear ---
        // C7: Pre-calc sharp bilinear
        o_h_sbil_t <= sbil_frac1(o_hfrac[6]);

        // C8: Select frac
        o_h_bil_frac <= '0;
        if (o_hmode[0]) begin // Bilinear
            if (MASK[MASK_BILINEAR]) o_h_bil_frac <= bil_frac(o_hfrac[7]);
        end else begin // Sharp Bilinear
            if (MASK[MASK_SHARP_BILINEAR]) o_h_bil_frac <= sbil_frac2(o_hfrac[7], o_h_sbil_t);
        end

        // C9: Bilinear calc
        o_h_bil_t <= bil_calc(o_h_bil_frac,
            o_hpixq[8][0], o_hpixq[8][1], o_hpixq[8][2], o_hpixq[8][3]);

        // C10: Bilinear result
        o_h_bil_pix.r <= bound_bil(o_h_bil_t.r);
        o_h_bil_pix.g <= bound_bil(o_h_bil_t.g);
        o_h_bil_pix.b <= bound_bil(o_h_bil_t.b);

        //--- Bicubic ---
        // C8: ABCD coefficients + T1
        o_h_bic_abcd1 <= bic_calc0(o_hfrac[7],
            o_hpixq[6][0], o_hpixq[6][1], o_hpixq[6][2], o_hpixq[6][3]);
        o_h_bic_tt1   <= bic_calc1(o_hfrac[7],
            bic_calc0(o_hfrac[7], o_hpixq[6][0], o_hpixq[6][1], o_hpixq[6][2], o_hpixq[6][3]));
        // C9: T2
        o_h_bic_abcd2 <= o_h_bic_abcd1;
        o_h_bic_tt2   <= bic_calc2(o_hfrac[8], o_h_bic_tt1, o_h_bic_abcd1);
        // C10: Final
        o_h_bic_pix   <= bic_calc3(o_hfrac[9], o_h_bic_tt2, o_h_bic_abcd2);

        //--- Polyphase ---
        // C2: Lum pixel select
        if (!o_hfrac[2][11]) o_h_lum_pix <= o_hpix2;
        else                 o_h_lum_pix <= o_hpix1;
        // C3-C8 in PolyFetch
        // C9: Apply
        o_h_poly_t <= poly_calc(o_h_poly_phase,
            o_hpixq[8][0], o_hpixq[8][1], o_hpixq[8][2], o_hpixq[8][3]);
        // C10: Sum and bound
        o_h_poly_pix <= poly_final(o_h_poly_t);

        //--- C11: Select interpolator → write to line buffer ---
        o_wadl <= o_dcptv[14];
        o_wr   <= o_altx & {4{o_copyv[14]}};
        o_ldw  <= '{r: 8'h00, g: 8'h00, b: 8'h00};

        case (o_hmode[2:0])
            3'b000: if (MASK[MASK_NEAREST])                                      o_ldw <= o_h_poly_pix;
            3'b001,
            3'b010: if (MASK[MASK_BILINEAR] || MASK[MASK_SHARP_BILINEAR])        o_ldw <= o_h_bil_pix;
            3'b011: if (MASK[MASK_BICUBIC])                                      o_ldw <= o_h_bic_pix;
            default: if (MASK[MASK_POLY])                                        o_ldw <= o_h_poly_pix;
        endcase
    end

    //==========================================================================
    // OLBUF — 4×OHRES Line Buffers (o_clk)
    //==========================================================================
    always_ff @(posedge o_clk) begin
        //--- Writes ---
        if (o_wr[0] && o_wadl < OHRESL) o_line0[o_wadl % OHRESL] <= o_ldw;
        if (o_wr[1] && o_wadl < OHRESL) o_line1[o_wadl % OHRESL] <= o_ldw;
        if (o_wr[2] && o_wadl < OHRESL) o_line2[o_wadl % OHRESL] <= o_ldw;
        if (o_wr[3] && o_wadl < OHRESL) o_line3[o_wadl % OHRESL] <= o_ldw;
        if (OHRES == 2304 || OHRES == 2560) begin
            if (o_wr[0] && o_wadl >= OHRESL) o_linf0[o_wadl % OHRESM] <= o_ldw;
            if (o_wr[1] && o_wadl >= OHRESL) o_linf1[o_wadl % OHRESM] <= o_ldw;
            if (o_wr[2] && o_wadl >= OHRESL) o_linf2[o_wadl % OHRESM] <= o_ldw;
            if (o_wr[3] && o_wadl >= OHRESL) o_linf3[o_wadl % OHRESM] <= o_ldw;
        end

        //--- Reads ---
        o_ldr0 <= o_line0[o_radl0 % OHRESL];
        o_ldr1 <= o_line1[o_radl1 % OHRESL];
        o_ldr2 <= o_line2[o_radl2 % OHRESL];
        o_ldr3 <= o_line3[o_radl3 % OHRESL];
        if (OHRES == 2304 || OHRES == 2560) begin
            o_ler0 <= o_linf0[o_radl0 % OHRESM];
            o_ler1 <= o_linf1[o_radl1 % OHRESM];
            o_ler2 <= o_linf2[o_radl2 % OHRESM];
            o_ler3 <= o_linf3[o_radl3 % OHRESM];
        end
        o_lex0 <= (o_radl0 >= OHRESL);
        o_lex1 <= (o_radl1 >= OHRESL);
        o_lex2 <= (o_radl2 >= OHRESL);
        o_lex3 <= (o_radl3 >= OHRESL);
    end

    //==========================================================================
    // OSWEEP — Output Video Sweep / Sync Generation (o_clk)
    //==========================================================================
    always_ff @(posedge o_clk) begin
        if (o_ce) begin
            // H/V counters
            if (o_hcpt + 1 < o_htotal) begin
                o_hcpt <= (o_hcpt + 1) & 12'hFFF;
            end else begin
                o_hcpt <= 12'd0;
                if (o_vcpt_sync != 12'hFFF)
                    o_vcpt_sync <= o_vcpt_sync + 1;

                if (o_vcpt_pre3 + 1 >= o_vtotal) begin
                    o_vcpt_pre3 <= 12'd0;
                end else if (o_vrr_sync2) begin
                    o_vcpt_pre3 <= o_vsstart;
                    o_sync      <= 1'b0;
                end else begin
                    o_vcpt_pre3 <= (o_vcpt_pre3 + 1) & 12'hFFF;
                end

                o_vcpt_pre2 <= o_vcpt_pre3;
                o_vcpt_pre  <= o_vcpt_pre2;
                o_vcpt      <= o_vcpt_pre;
            end

            // Sync/DE/blanking generation
            o_end[0] <= (o_vcpt >= o_vdisp);
            o_dev[0] <= (o_hcpt < o_hdisp && o_vcpt < o_vdisp);
            o_pev[0] <= (o_hcpt >= o_hmin_r && o_hcpt <= o_hmax_r &&
                         o_vcpt >= o_vmin    && o_vcpt <= o_vmax);
            o_hsv[0] <= (o_hcpt >= o_hsstart && o_hcpt < o_hsend);
            o_vsv[0] <= ((o_vcpt == o_vsstart && o_hcpt >= o_hsstart) ||
                         (o_vcpt >  o_vsstart && o_vcpt <  o_vsend) ||
                         (o_vcpt == o_vsend   && o_hcpt <  o_hsstart));

            o_vss <= (o_vcpt_pre2 >= o_vmin && o_vcpt_pre2 <= o_vmax);

            // Pipeline shifts
            o_hsv[1:11] <= o_hsv[0:10];
            o_vsv[1:11] <= o_vsv[0:10];
            o_dev[1:11] <= o_dev[0:10];
            o_pev[1:11] <= o_pev[0:10];
            o_end[1:11] <= o_end[0:10];

            if (!o_run) begin
                o_hsv[2] <= 1'b0; o_vsv[2] <= 1'b0;
                o_dev[2] <= 1'b0; o_pev[2] <= 1'b0; o_end[2] <= 1'b0;
            end
        end

        // VRR support
        o_vcpt_sync2 <= o_vcpt_sync;
        o_vrr_min    <= (o_vcpt_sync2 < o_vtotal);
        o_vrr_min2   <= o_vrr_min;
        o_vrr_max    <= (o_vcpt_sync2 < o_vrrmax);
        o_vrr_max2   <= o_vrr_max;

        if (o_isync2) begin
            o_vcpt_sync <= 12'd0;
            o_sync_max  <= o_vrr_max2;
            if (o_vrr_min2) o_sync <= 1'b1;
        end

        o_vcpt2    <= o_vcpt_pre3;
        o_vrr_sync <= (o_vrr_r && (o_sync || o_sync_max) && o_vcpt2 >= o_vdisp && o_vcpt2 < o_vsstart);
        o_vrr_sync2 <= o_vrr_sync;
    end

    //==========================================================================
    // VSCAL — Vertical Scaler (o_clk)
    //==========================================================================
    always_ff @(posedge o_clk) begin
        if (o_ce) begin
            type_pix pixq_v [0:3];
            type_pix vlumpix_v;
            int r1_v, r2_v;
            logic fracnn_v;
            type_pix o_l0_v, o_l1_v, o_l2_v, o_l3_v;

            o_v_hmin_adj <= o_hmin_r + 5;
            fracnn_v = o_vfrac[11];
            r1_v = (o_hcpt - o_v_hmin_adj + OHRESH) % OHRESH;
            r2_v = (o_hcpt - o_hmin_r      + OHRESH) % OHRESH;

            //--- CYCLE 1: Read mem ---
            o_radl0 <= r1_v;
            o_radl1 <= r1_v;
            o_radl2 <= r1_v;
            o_radl3 <= r1_v;
            if (!fracnn_v) begin
                case (o_vacptl)
                    2'b10:   o_radl1 <= r2_v;
                    2'b11:   o_radl2 <= r2_v;
                    2'b00:   o_radl3 <= r2_v;
                    default: o_radl0 <= r2_v;
                endcase
            end else begin
                case (o_vacptl)
                    2'b10:   o_radl2 <= r2_v;
                    2'b11:   o_radl3 <= r2_v;
                    2'b00:   o_radl0 <= r2_v;
                    default: o_radl1 <= r2_v;
                endcase
            end

            //--- CYCLE 2: Line reordering ---
            o_l0_v = o_lex0 ? o_ler0 : o_ldr0;
            o_l1_v = o_lex1 ? o_ler1 : o_ldr1;
            o_l2_v = o_lex2 ? o_ler2 : o_ldr2;
            o_l3_v = o_lex3 ? o_ler3 : o_ldr3;

            case (o_vacptl)
                2'b10:   pixq_v = '{o_l0_v, o_l1_v, o_l2_v, o_l3_v};
                2'b11:   pixq_v = '{o_l1_v, o_l2_v, o_l3_v, o_l0_v};
                2'b00:   pixq_v = '{o_l2_v, o_l3_v, o_l0_v, o_l1_v};
                default: pixq_v = '{o_l3_v, o_l0_v, o_l1_v, o_l2_v};
            endcase

            if (!fracnn_v) begin
                o_vpix_outer <= '{pixq_v[0], pixq_v[2], pixq_v[3]};
                o_vpix_inner[0] <= pixq_v[1];
            end else begin
                o_vpix_outer <= '{pixq_v[0], pixq_v[1], pixq_v[3]};
                o_vpix_inner[0] <= pixq_v[2];
            end

            //--- CYCLE 3-7 ---
            for (int i = 1; i <= 5; i++) o_vpix_inner[i] <= o_vpix_inner[i-1];

            //--- CYCLE 8: Edge handling ---
            if (o_vacpt > o_ivsize) begin
                if (!fracnn_v)
                    o_vpixq_pre <= '{o_vpix_outer[0], o_vpix_inner[5], o_vpix_inner[5], o_vpix_inner[5]};
                else
                    o_vpixq_pre <= '{o_vpix_outer[0], o_vpix_outer[1], o_vpix_outer[1], o_vpix_outer[1]};
            end else if (o_vacpt == o_ivsize) begin
                if (!fracnn_v)
                    o_vpixq_pre <= '{o_vpix_outer[0], o_vpix_inner[5], o_vpix_outer[1], o_vpix_outer[1]};
                else
                    o_vpixq_pre <= '{o_vpix_outer[0], o_vpix_outer[1], o_vpix_inner[5], o_vpix_inner[5]};
            end else begin
                if (!fracnn_v)
                    o_vpixq_pre <= '{o_vpix_outer[0], o_vpix_inner[5], o_vpix_outer[1], o_vpix_outer[2]};
                else
                    o_vpixq_pre <= '{o_vpix_outer[0], o_vpix_outer[1], o_vpix_inner[5], o_vpix_outer[2]};
            end

            //--- CYCLE 9 ---
            o_vpixq <= o_vpixq_pre;

            //--- Bilinear / Sharp Bilinear ---
            o_v_sbil_t <= sbil_frac1(o_vfrac);
            o_v_bil_frac <= '0;
            if (o_vmode[0]) begin
                if (MASK[MASK_BILINEAR]) o_v_bil_frac <= bil_frac(o_vfrac);
            end else begin
                if (MASK[MASK_SHARP_BILINEAR]) o_v_bil_frac <= sbil_frac2(o_vfrac, o_v_sbil_t);
            end

            // C10
            o_v_bil_t <= bil_calc(o_v_bil_frac, o_vpixq[0], o_vpixq[1], o_vpixq[2], o_vpixq[3]);

            // C11
            o_v_bil_pix.r <= bound_bil(o_v_bil_t.r);
            o_v_bil_pix.g <= bound_bil(o_v_bil_t.g);
            o_v_bil_pix.b <= bound_bil(o_v_bil_t.b);

            //--- Bicubic ---
            o_v_bic_abcd1 <= bic_calc0(o_vfrac, o_vpixq[0], o_vpixq[1], o_vpixq[2], o_vpixq[3]);
            o_v_bic_tt1   <= bic_calc1(o_vfrac,
                bic_calc0(o_vfrac, o_vpixq[0], o_vpixq[1], o_vpixq[2], o_vpixq[3]));
            o_v_bic_abcd2 <= o_v_bic_abcd1;
            o_v_bic_tt2   <= bic_calc2(o_vfrac, o_v_bic_tt1, o_v_bic_abcd1);
            o_v_bic_pix   <= bic_calc3(o_vfrac, o_v_bic_tt2, o_v_bic_abcd2);

            //--- Polyphase ---
            o_v_lum_pix <= o_vpix_inner[0]; // C3
            o_v_poly_t  <= poly_calc(o_v_poly_phase,
                o_vpixq[0], o_vpixq[1], o_vpixq[2], o_vpixq[3]); // C10
            o_v_poly_pix <= poly_final(o_v_poly_t); // C11

            //--- CYCLE 12: Final output ---
            o_hs  <= o_hsv[11];
            o_vs  <= o_vsv[11];
            o_de  <= o_dev[11];
            o_vbl <= o_end[11];
            o_r   <= 8'h00;
            o_g   <= 8'h00;
            o_b   <= 8'h00;
            o_brd <= !o_pev[11];

            case (o_vmode[2:0])
                3'b000: if (MASK[MASK_NEAREST]) begin
                    o_r <= o_v_poly_pix.r; o_g <= o_v_poly_pix.g; o_b <= o_v_poly_pix.b;
                end
                3'b001, 3'b010: if (MASK[MASK_BILINEAR] || MASK[MASK_SHARP_BILINEAR]) begin
                    o_r <= o_v_bil_pix.r; o_g <= o_v_bil_pix.g; o_b <= o_v_bil_pix.b;
                end
                3'b011: if (MASK[MASK_BICUBIC]) begin
                    o_r <= o_v_bic_pix.r; o_g <= o_v_bic_pix.g; o_b <= o_v_bic_pix.b;
                end
                default: if (MASK[MASK_POLY]) begin
                    o_r <= o_v_poly_pix.r; o_g <= o_v_poly_pix.g; o_b <= o_v_poly_pix.b;
                end
            endcase

            if (!o_pev[11]) begin
                o_r <= o_border[23:16];
                o_g <= o_border[15:8];
                o_b <= o_border[7:0];
            end
        end
    end

    //==========================================================================
    // Low-Lag Syntoniser Interface
    //==========================================================================
    assign o_lltune = {8'd0,
                       o_clk,    // bit 7
                       i_clk,    // bit 6
                       i_pce,    // bit 5
                       o_vss,    // bit 4
                       i_flm,    // bit 3
                       i_inter,  // bit 2
                       i_pde,    // bit 1
                       i_vss};   // bit 0

endmodule

`default_nettype wire

