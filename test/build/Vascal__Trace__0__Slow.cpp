// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vascal__Syms.h"


VL_ATTR_COLD void Vascal___024root__trace_init_dtype____0(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____1(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____2(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____3(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____4(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____5(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____6(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____7(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____8(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____9(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____10(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____11(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____12(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____13(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vascal___024root__trace_init_dtype____14(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_sub__TOP__0(Vascal___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_sub__TOP__0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$rootio", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+901,0,"i_r",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+902,0,"i_g",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+903,0,"i_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+904,0,"i_hs",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+905,0,"i_vs",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+906,0,"i_fl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+907,0,"i_de",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+908,0,"i_ce",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+909,0,"i_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+910,0,"o_r",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+911,0,"o_g",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+912,0,"o_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+913,0,"o_hs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+914,0,"o_vs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+915,0,"o_de",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+916,0,"o_vbl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+917,0,"o_brd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+918,0,"o_ce",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+919,0,"o_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+920,0,"o_border",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BIT(tracep,c+921,0,"o_fb_ena",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+922,0,"o_fb_hsize",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+923,0,"o_fb_vsize",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+924,0,"o_fb_format",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 5,0);
    VL_TRACE_DECL_BUS(tracep,c+925,0,"o_fb_base",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+926,0,"o_fb_stride",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 13,0);
    VL_TRACE_DECL_BIT(tracep,c+927,0,"pal1_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+928,0,"pal1_dw",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 47,0);
    VL_TRACE_DECL_QUAD(tracep,c+930,0,"pal1_dr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 47,0);
    VL_TRACE_DECL_BUS(tracep,c+932,0,"pal1_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BIT(tracep,c+933,0,"pal1_wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+934,0,"pal_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+935,0,"pal2_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+936,0,"pal2_dw",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+937,0,"pal2_dr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+938,0,"pal2_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+939,0,"pal2_wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+940,0,"o_lltune",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+941,0,"iauto",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+942,0,"himin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+943,0,"himax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+944,0,"vimin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+945,0,"vimax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+946,0,"i_hdmax",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+947,0,"i_vdmax",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+948,0,"run",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+949,0,"freeze",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+950,0,"mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+951,0,"bob_deint",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+952,0,"htotal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+953,0,"hsstart",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+954,0,"hsend",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+955,0,"hdisp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+956,0,"hmin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+957,0,"hmax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+958,0,"vtotal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+959,0,"vsstart",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+960,0,"vsend",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+961,0,"vdisp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+962,0,"vmin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+963,0,"vmax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+964,0,"vrr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+965,0,"vrrmax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+966,0,"swblack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+967,0,"format",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+968,0,"poly_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+969,0,"poly_dw",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 9,0);
    VL_TRACE_DECL_BUS(tracep,c+970,0,"poly_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+971,0,"poly_wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+972,0,"avl_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+973,0,"avl_waitrequest",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_WIDE(tracep,c+974,0,"avl_readdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+978,0,"avl_readdatavalid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+979,0,"avl_burstcount",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_WIDE(tracep,c+980,0,"avl_writedata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BUS(tracep,c+984,0,"avl_address",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"avl_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"avl_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+985,0,"avl_byteenable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+986,0,"reset_na",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "ascal", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+998,0,"MASK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+999,0,"RAMBASE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1000,0,"RAMSIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+1001,0,"INTER",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+1001,0,"HEADER",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+1001,0,"DOWNSCALE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+1001,0,"BYTESWAP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+1001,0,"PALETTE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+1001,0,"PALETTE2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+1001,0,"ADAPTIVE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BIT(tracep,c+1002,0,"DOWNSCALE_NN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::BIT);
    VL_TRACE_DECL_BUS(tracep,c+1003,0,"FRAC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1004,0,"OHRES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1005,0,"IHRES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1006,0,"N_DW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1007,0,"N_AW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1008,0,"N_BURST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+901,0,"i_r",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+902,0,"i_g",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+903,0,"i_b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+904,0,"i_hs",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+905,0,"i_vs",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+906,0,"i_fl",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+907,0,"i_de",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+908,0,"i_ce",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+909,0,"i_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+910,0,"o_r",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+911,0,"o_g",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+912,0,"o_b",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+913,0,"o_hs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+914,0,"o_vs",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+915,0,"o_de",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+916,0,"o_vbl",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+917,0,"o_brd",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+918,0,"o_ce",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+919,0,"o_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+920,0,"o_border",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BIT(tracep,c+921,0,"o_fb_ena",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+922,0,"o_fb_hsize",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+923,0,"o_fb_vsize",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+924,0,"o_fb_format",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 5,0);
    VL_TRACE_DECL_BUS(tracep,c+925,0,"o_fb_base",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+926,0,"o_fb_stride",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 13,0);
    VL_TRACE_DECL_BIT(tracep,c+927,0,"pal1_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+928,0,"pal1_dw",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 47,0);
    VL_TRACE_DECL_QUAD(tracep,c+930,0,"pal1_dr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 47,0);
    VL_TRACE_DECL_BUS(tracep,c+932,0,"pal1_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 6,0);
    VL_TRACE_DECL_BIT(tracep,c+933,0,"pal1_wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+934,0,"pal_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+935,0,"pal2_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+936,0,"pal2_dw",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+937,0,"pal2_dr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+938,0,"pal2_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+939,0,"pal2_wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+940,0,"o_lltune",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+941,0,"iauto",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+942,0,"himin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+943,0,"himax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+944,0,"vimin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+945,0,"vimax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+946,0,"i_hdmax",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+947,0,"i_vdmax",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+948,0,"run",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+949,0,"freeze",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+950,0,"mode",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+951,0,"bob_deint",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+952,0,"htotal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+953,0,"hsstart",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+954,0,"hsend",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+955,0,"hdisp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+956,0,"hmin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+957,0,"hmax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+958,0,"vtotal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+959,0,"vsstart",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+960,0,"vsend",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+961,0,"vdisp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+962,0,"vmin",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+963,0,"vmax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+964,0,"vrr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+965,0,"vrrmax",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+966,0,"swblack",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+967,0,"format",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+968,0,"poly_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+969,0,"poly_dw",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 9,0);
    VL_TRACE_DECL_BUS(tracep,c+970,0,"poly_a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+971,0,"poly_wr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+972,0,"avl_clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+973,0,"avl_waitrequest",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_WIDE(tracep,c+974,0,"avl_readdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+978,0,"avl_readdatavalid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+979,0,"avl_burstcount",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_WIDE(tracep,c+980,0,"avl_writedata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BUS(tracep,c+984,0,"avl_address",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"avl_write",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"avl_read",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+985,0,"avl_byteenable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+986,0,"reset_na",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+1009,0,"NB_BURST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1003,0,"NB_LA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1010,0,"BLEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1011,0,"MASK_NEAREST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1012,0,"MASK_BILINEAR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1013,0,"MASK_SHARP_BILINEAR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1014,0,"MASK_BICUBIC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1003,0,"MASK_POLY",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1015,0,"OHRESH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1005,0,"OHRESL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1008,0,"OHRESM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+987,0,"i_reset_na",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+647,0,"i_pvs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+648,0,"i_pfl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+649,0,"i_pde",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+988,0,"i_pce",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+650,0,"i_ppix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BIT(tracep,c+651,0,"i_freeze",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+652,0,"i_bob_deint",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+653,0,"i_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+654,0,"i_hsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+655,0,"i_hmin",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+656,0,"i_hmax",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+657,0,"i_hcpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+658,0,"i_hrsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+659,0,"i_vrsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+660,0,"i_himax",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+661,0,"i_vimax",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+662,0,"i_vsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+663,0,"i_vmaxmin",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+664,0,"i_vmin",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+665,0,"i_vmax",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+666,0,"i_vcpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+667,0,"i_iauto",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+668,0,"i_mode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+669,0,"i_format",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+670,0,"i_ven",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+671,0,"i_sof",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+672,0,"i_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+673,0,"i_divstart",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+674,0,"i_divrun",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+675,0,"i_de_pre",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+676,0,"i_vs_pre",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+677,0,"i_fl_pre",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+678,0,"i_de_delay",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+679,0,"i_intercnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+680,0,"i_inter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+681,0,"i_half",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+682,0,"i_flm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+683,0,"i_wfl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+684,0,"i_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+685,0,"i_wreq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+686,0,"i_alt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+687,0,"i_line",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+688,0,"i_wline",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+689,0,"i_wline_mem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+690,0,"i_walt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+691,0,"i_walt_mem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+692,0,"i_wreq_mem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+693,0,"i_wdelay",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+694,0,"i_push",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+695,0,"i_pushend",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+696,0,"i_pushend2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+697,0,"i_eol",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+698,0,"i_pushhead",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+699,0,"i_pushhead2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+700,0,"i_pushhead3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+701,0,"i_hburst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+702,0,"i_hbcpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_WIDE(tracep,c+703,0,"i_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 119,0);
    VL_TRACE_DECL_WIDE(tracep,c+707,0,"i_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BUS(tracep,c+711,0,"i_acpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);

    Vascal___024root__trace_init_dtype____0(vlSelf, tracep, "i_dpram", 0, c+32, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BIT(tracep,c+712,0,"i_endframe0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+713,0,"i_endframe1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+714,0,"i_vss",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+715,0,"i_wad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_WIDE(tracep,c+716,0,"i_dw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BUS(tracep,c+720,0,"i_adrs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+721,0,"i_adrsi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+722,0,"i_wadrs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+723,0,"i_wadrs_mem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+724,0,"i_hnp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+725,0,"i_vnp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+726,0,"i_ohsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+727,0,"i_ovsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+728,0,"i_vdivi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BUS(tracep,c+729,0,"i_vdivr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 24,0);
    VL_TRACE_DECL_BUS(tracep,c+730,0,"i_div",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 16,0);
    VL_TRACE_DECL_BUS(tracep,c+731,0,"i_dir",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+732,0,"i_h_frac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+733,0,"i_v_frac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+734,0,"i_hacc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BUS(tracep,c+735,0,"i_vacc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BIT(tracep,c+736,0,"i_hdown",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+737,0,"i_vdown",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+738,0,"i_divcpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 5,0);
    VL_TRACE_DECL_BUS(tracep,c+739,0,"i_lwad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+989,0,"i_lrad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+740,0,"i_lwr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+741,0,"i_bil",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+742,0,"i_ldw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+990,0,"i_ldrm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+743,0,"i_hpixp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+744,0,"i_hpix0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+745,0,"i_hpix1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+746,0,"i_hpix2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+747,0,"i_hpix3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+748,0,"i_hpix4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+749,0,"i_hpix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+750,0,"i_pix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BIT(tracep,c+751,0,"i_hnp1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+752,0,"i_hnp2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+753,0,"i_hnp3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+754,0,"i_hnp4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+755,0,"i_ven1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+756,0,"i_ven2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+757,0,"i_ven3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+758,0,"i_ven4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+759,0,"i_ven5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+760,0,"i_ven6",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+761,0,"i_h_bil_t",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 38,0);
    VL_TRACE_DECL_BIT(tracep,c+991,0,"avl_reset_na",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"avl_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"avl_write_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"avl_write_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,0,"avl_write_sync2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,0,"avl_read_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+6,0,"avl_read_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"avl_read_sync2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+8,0,"avl_read_pulse",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"avl_write_pulse",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"avl_read_sr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+11,0,"avl_write_sr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+12,0,"avl_read_clr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"avl_write_clr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"avl_rad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+992,0,"avl_rad_c",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+384,0,"avl_wad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+15,0,"avl_walt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"avl_wline",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+17,0,"avl_rline",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_WIDE(tracep,c+385,0,"avl_dw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_WIDE(tracep,c+28,0,"avl_dr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_BIT(tracep,c+389,0,"avl_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+993,0,"avl_readdataack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+994,0,"avl_readack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+18,0,"avl_radrs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+19,0,"avl_wadrs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+20,0,"avl_i_offset0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+21,0,"avl_o_offset0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+22,0,"avl_i_offset1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+23,0,"avl_o_offset1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+24,0,"avl_o_vs_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+25,0,"avl_o_vs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+26,0,"avl_fb_ena",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+995,0,"o_reset_na",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+390,0,"o_run",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+391,0,"o_freeze",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+392,0,"o_bob_deint",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+393,0,"o_iwfl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BUS(tracep,c+394,0,"o_mode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+395,0,"o_hmode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+396,0,"o_vmode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+397,0,"o_format",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 5,0);
    VL_TRACE_DECL_BUS(tracep,c+996,0,"o_fb_pal_dr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+634,0,"o_fb_pal_dr2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_QUAD(tracep,c+635,0,"o_fb_pal_dr_x2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 47,0);
    VL_TRACE_DECL_BUS(tracep,c+997,0,"pal_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BIT(tracep,c+637,0,"pal_idx_lsb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+398,0,"o_htotal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+399,0,"o_hsstart",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+400,0,"o_hsend",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+401,0,"o_hmin_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+402,0,"o_hmax_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+403,0,"o_hdisp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+160,0,"o_v_hmin_adj",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+768,0,"o_hsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+769,0,"o_vsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+404,0,"o_vtotal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+405,0,"o_vsstart",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+406,0,"o_vsend",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+407,0,"o_vrr_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+408,0,"o_isync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+409,0,"o_isync2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+161,0,"o_vrr_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+162,0,"o_vrr_sync2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+163,0,"o_vrr_min",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+164,0,"o_vrr_min2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+165,0,"o_vrr_max",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+166,0,"o_vrr_max2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+167,0,"o_vcpt_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+168,0,"o_vcpt_sync2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+410,0,"o_vrrmax",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BIT(tracep,c+169,0,"o_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+170,0,"o_sync_max",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+411,0,"o_vmin",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+412,0,"o_vmax",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+413,0,"o_vdisp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+414,0,"o_divcpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 5,0);
    VL_TRACE_DECL_BIT(tracep,c+415,0,"o_iendframe0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+416,0,"o_iendframe02",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+417,0,"o_iendframe1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+418,0,"o_iendframe12",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+419,0,"o_bufup0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+420,0,"o_bufup1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+421,0,"o_inter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+770,0,"o_ibuf0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+771,0,"o_ibuf1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+422,0,"o_obuf0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+423,0,"o_obuf1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+424,0,"o_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+425,0,"o_copy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+426,0,"o_pshift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+427,0,"o_readack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+428,0,"o_readack_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+429,0,"o_readack_sync2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+430,0,"o_readdataack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+431,0,"o_readdataack_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+432,0,"o_readdataack_sync2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+433,0,"o_copyv",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,14);
    VL_TRACE_DECL_BUS(tracep,c+434,0,"o_adrs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+435,0,"o_adrs_pre",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+436,0,"o_stride",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 13,0);
    VL_TRACE_DECL_BIT(tracep,c+437,0,"o_adrsa",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+438,0,"o_adrsb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+439,0,"o_rline",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+440,0,"o_ad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+441,0,"o_ad1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+442,0,"o_ad2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+772,0,"o_ad3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+443,0,"o_adturn",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_WIDE(tracep,c+638,0,"o_dr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 127,0);
    VL_TRACE_DECL_WIDE(tracep,c+444,0,"o_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 143,0);
    VL_TRACE_DECL_BIT(tracep,c+449,0,"o_sh",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+450,0,"o_sh1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+451,0,"o_sh2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+452,0,"o_sh3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+453,0,"o_sh4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);

    Vascal___024root__trace_init_dtype____1(vlSelf, tracep, "o_dpram", 0, c+773, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BUS(tracep,c+171,0,"o_wadl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+172,0,"o_radl0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+173,0,"o_radl1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+174,0,"o_radl2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+175,0,"o_radl3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+176,0,"o_ldr0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+177,0,"o_ldr1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+178,0,"o_ldr2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+179,0,"o_ldr3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+180,0,"o_ldw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+181,0,"o_ler0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+182,0,"o_ler1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+183,0,"o_ler2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+184,0,"o_ler3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BIT(tracep,c+185,0,"o_lex0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+186,0,"o_lex1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+187,0,"o_lex2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+188,0,"o_lex3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+189,0,"o_wr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+190,0,"o_hcpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+191,0,"o_vcpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+642,0,"o_vcpt_pre",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+643,0,"o_vcpt_pre2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+644,0,"o_vcpt_pre3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+192,0,"o_vcpt2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+454,0,"o_ihsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+455,0,"o_ihsizem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+456,0,"o_ivsize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+457,0,"o_ihsize_temp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 14,0);
    VL_TRACE_DECL_BUS(tracep,c+458,0,"o_ihsize_temp2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 14,0);
    VL_TRACE_DECL_BUS(tracep,c+459,0,"o_vfrac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);

    Vascal___024root__trace_init_dtype____2(vlSelf, tracep, "o_hfrac", 0, c+193, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BUS(tracep,c+460,0,"o_hacc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BUS(tracep,c+461,0,"o_hacc_ini",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BUS(tracep,c+462,0,"o_hacc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BUS(tracep,c+463,0,"o_vacc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BUS(tracep,c+464,0,"o_vacc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BUS(tracep,c+465,0,"o_vacc_ini",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BUS(tracep,c+645,0,"o_hsv",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,11);
    VL_TRACE_DECL_BUS(tracep,c+646,0,"o_vsv",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,11);
    VL_TRACE_DECL_BUS(tracep,c+203,0,"o_dev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,11);
    VL_TRACE_DECL_BUS(tracep,c+204,0,"o_pev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,11);
    VL_TRACE_DECL_BUS(tracep,c+205,0,"o_end",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,11);
    VL_TRACE_DECL_BIT(tracep,c+466,0,"o_hsp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+206,0,"o_vss",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+467,0,"o_vcarrym",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+468,0,"o_prim",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+469,0,"o_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+470,0,"o_read_pre",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+471,0,"o_readlev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+472,0,"o_copylev",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+473,0,"o_hburst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+474,0,"o_hbcpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+475,0,"o_fload",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+476,0,"o_acpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+477,0,"o_acpt1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+478,0,"o_acpt2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+479,0,"o_acpt3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+480,0,"o_acpt4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+481,0,"o_dshi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+482,0,"o_first",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+483,0,"o_last",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+484,0,"o_last1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+485,0,"o_last2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+486,0,"o_lastt1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+487,0,"o_lastt2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+488,0,"o_lastt3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+489,0,"o_lastt4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+490,0,"o_alt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+491,0,"o_altx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+492,0,"o_hdown",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+493,0,"o_vdown",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+494,0,"o_primv",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,2);
    VL_TRACE_DECL_BUS(tracep,c+495,0,"o_lastv",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,2);
    VL_TRACE_DECL_BUS(tracep,c+496,0,"o_bibv",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,2);

    Vascal___024root__trace_init_dtype____3(vlSelf, tracep, "o_off", 0, c+497, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BIT(tracep,c+500,0,"o_bibu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);

    Vascal___024root__trace_init_dtype____4(vlSelf, tracep, "o_dcptv", 0, c+207, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BIT(tracep,c+501,0,"o_dcpt_clr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+502,0,"o_dcpt_inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+209,0,"o_dcptv_clr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,12);
    VL_TRACE_DECL_BUS(tracep,c+210,0,"o_dcptv_inc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,12);
    VL_TRACE_DECL_BUS(tracep,c+503,0,"o_hpixs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+504,0,"o_hpix0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+505,0,"o_hpix1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+506,0,"o_hpix2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+507,0,"o_hpix3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);

    Vascal___024root__trace_init_dtype____5(vlSelf, tracep, "o_hpixq", 0, c+211, VerilatedTraceSigDirection::NONE);

    Vascal___024root__trace_init_dtype____6(vlSelf, tracep, "o_vpixq", 0, c+239, VerilatedTraceSigDirection::NONE);

    Vascal___024root__trace_init_dtype____7(vlSelf, tracep, "o_vpixq_pre", 0, c+243, VerilatedTraceSigDirection::NONE);

    Vascal___024root__trace_init_dtype____8(vlSelf, tracep, "o_vpix_outer", 0, c+247, VerilatedTraceSigDirection::NONE);

    Vascal___024root__trace_init_dtype____9(vlSelf, tracep, "o_vpix_inner", 0, c+250, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BIT(tracep,c+508,0,"o_vpe",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);

    Vascal___024root__trace_init_dtype____10(vlSelf, tracep, "o_div", 0, c+257, VerilatedTraceSigDirection::NONE);

    Vascal___024root__trace_init_dtype____11(vlSelf, tracep, "o_dir", 0, c+260, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BUS(tracep,c+509,0,"o_vdivi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 12,0);
    VL_TRACE_DECL_BUS(tracep,c+510,0,"o_vdivr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 24,0);
    VL_TRACE_DECL_BIT(tracep,c+511,0,"o_divstart",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+512,0,"o_divrun",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+513,0,"o_hacpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+514,0,"o_vacpt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+515,0,"o_vacptl",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+516,0,"o_newres",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+1016,0,"o_h_near_frac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+1017,0,"o_v_near_frac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+263,0,"o_h_bil_frac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+264,0,"o_v_bil_frac",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+265,0,"o_h_bil_pix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+266,0,"o_v_bil_pix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_QUAD(tracep,c+267,0,"o_h_bil_t",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 38,0);
    VL_TRACE_DECL_QUAD(tracep,c+269,0,"o_v_bil_t",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 38,0);
    VL_TRACE_DECL_QUAD(tracep,c+1018,0,"o_h_near_t",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 38,0);
    VL_TRACE_DECL_QUAD(tracep,c+1020,0,"o_v_near_t",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 38,0);
    VL_TRACE_DECL_BUS(tracep,c+271,0,"o_h_sbil_t",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+272,0,"o_v_sbil_t",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+273,0,"o_h_bic_pix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+274,0,"o_v_bic_pix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_WIDE(tracep,c+275,0,"o_h_bic_abcd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 146,0);
    VL_TRACE_DECL_WIDE(tracep,c+280,0,"o_h_bic_abcd2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 146,0);
    VL_TRACE_DECL_WIDE(tracep,c+285,0,"o_v_bic_abcd1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 146,0);
    VL_TRACE_DECL_WIDE(tracep,c+290,0,"o_v_bic_abcd2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 146,0);
    VL_TRACE_DECL_WIDE(tracep,c+295,0,"o_h_bic_tt1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 95,0);
    VL_TRACE_DECL_WIDE(tracep,c+298,0,"o_v_bic_tt1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 95,0);
    VL_TRACE_DECL_QUAD(tracep,c+301,0,"o_h_bic_tt2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 59,0);
    VL_TRACE_DECL_QUAD(tracep,c+303,0,"o_v_bic_tt2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 59,0);

    Vascal___024root__trace_init_dtype____12(vlSelf, tracep, "o_h_poly_mem", 0, c+532, VerilatedTraceSigDirection::NONE);

    Vascal___024root__trace_init_dtype____13(vlSelf, tracep, "o_v_poly_mem", 0, c+564, VerilatedTraceSigDirection::NONE);

    Vascal___024root__trace_init_dtype____14(vlSelf, tracep, "o_a_poly_mem", 0, c+596, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BUS(tracep,c+305,0,"o_a_poly_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+306,0,"o_v_poly_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_QUAD(tracep,c+307,0,"o_h_poly_phase_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+309,0,"o_h_poly_phase_a2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+311,0,"o_h_poly_phase_a3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+313,0,"o_h_poly_phase_a4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+315,0,"o_h_poly_phase_a5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+317,0,"o_v_poly_phase_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+319,0,"o_v_poly_phase_a2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+321,0,"o_v_poly_phase_a3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+323,0,"o_v_poly_phase_a4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+325,0,"o_v_poly_phase_a5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+327,0,"o_poly_phase_a",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+329,0,"o_poly_phase_a2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+1022,0,"o_poly_phase_a3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+331,0,"o_poly_phase_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+333,0,"o_poly_phase_b2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_QUAD(tracep,c+1024,0,"o_poly_phase_b3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_WIDE(tracep,c+335,0,"o_v_poly_phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 71,0);
    VL_TRACE_DECL_WIDE(tracep,c+1026,0,"o_v_poly_phase2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 71,0);
    VL_TRACE_DECL_WIDE(tracep,c+338,0,"o_h_poly_phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 71,0);
    VL_TRACE_DECL_WIDE(tracep,c+341,0,"o_poly_phase",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 71,0);
    VL_TRACE_DECL_WIDE(tracep,c+344,0,"o_poly_phase1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 71,0);
    VL_TRACE_DECL_BUS(tracep,c+347,0,"o_v_poly_pix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+348,0,"o_h_poly_pix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+349,0,"o_h_lum_pix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+350,0,"o_v_lum_pix",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+351,0,"o_poly_lum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+352,0,"o_poly_lum1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+353,0,"o_poly_lerp_ta",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 9,0);
    VL_TRACE_DECL_BUS(tracep,c+354,0,"o_poly_lerp_tb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 9,0);
    VL_TRACE_DECL_WIDE(tracep,c+355,0,"o_h_poly_t",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 161,0);
    VL_TRACE_DECL_WIDE(tracep,c+1029,0,"o_h_poly_t2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 161,0);
    VL_TRACE_DECL_WIDE(tracep,c+361,0,"o_v_poly_t",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 161,0);
    VL_TRACE_DECL_BIT(tracep,c+628,0,"o_v_poly_adaptive",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+629,0,"o_h_poly_adaptive",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+367,0,"o_v_poly_use_adaptive",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+368,0,"o_h_poly_use_adaptive",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+630,0,"poly_wr_mode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_QUAD(tracep,c+631,0,"poly_tdw",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 39,0);
    VL_TRACE_DECL_BUS(tracep,c+633,0,"poly_a2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+763,0,"frac_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+764,0,"div_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 16,0);
    VL_TRACE_DECL_BUS(tracep,c+765,0,"dir_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_QUAD(tracep,c+766,0,"bil_t_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 38,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+27,0,"adr_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+517,0,"lev_inc_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+518,0,"lev_dec_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+519,0,"prim_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+520,0,"last_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+521,0,"bib_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_WIDE(tracep,c+522,0,"shift_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 143,0);
    VL_TRACE_DECL_BUS(tracep,c+527,0,"hpix_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BIT(tracep,c+528,0,"hcarry_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+529,0,"vcarry_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+530,0,"dif_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+531,0,"off_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+369,0,"hfrac3_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+370,0,"vfrac_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+371,0,"div_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 20,0);
    VL_TRACE_DECL_BUS(tracep,c+372,0,"dir_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "unnamedblk9", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_PUSH_PREFIX(tracep, "pixq_v", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+373,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+374,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+375,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+376,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"vlumpix_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+377,0,"r1_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+378,0,"r2_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+379,0,"fracnn_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+380,0,"o_l0_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+381,0,"o_l1_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+382,0,"o_l2_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+383,0,"o_l3_v",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____0(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____0(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____0(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____0(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 31);
    for (int i = 0; i < 32; ++i) {
        VL_TRACE_DECL_WIDE_ARRAY(tracep,c+0+i*4,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 127,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____1(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____1(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____1\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____1(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____1(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____1\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 31);
    for (int i = 0; i < 32; ++i) {
        VL_TRACE_DECL_WIDE_ARRAY(tracep,c+0+i*4,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 127,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____2(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____2(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____2\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____2(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____2(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____2\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 9);
    for (int i = 0; i < 10; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 11,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____3(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____3(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____3\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____3(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____3(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____3\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 2);
    for (int i = 0; i < 3; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 3,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____4(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____4(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____4\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____4(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____4(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____4\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 13, 14);
    for (int i = 0; i < 2; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 13), 11,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____5(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____5(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____5\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____5(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____5(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____5\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 2, 8);
    VL_TRACE_PUSH_PREFIX(tracep, "[2]", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+1,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[3]", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+4,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+5,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+6,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+7,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[4]", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+8,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+9,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+10,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+11,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[5]", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+12,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+13,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+14,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+15,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[6]", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+16,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+17,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+18,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+19,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[7]", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+20,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+21,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+22,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+23,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[8]", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+24,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+25,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+26,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+27,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____6(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____6(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____6\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____6(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____6(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____6\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+1,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____7(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____7(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____7\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____7(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____7(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____7\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+1,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____8(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____8(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____8\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____8(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____8(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____8\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 2);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+1,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____9(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____9(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____9\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____9(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____9(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____9\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 6);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+1,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+4,fidx,"[4]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+5,fidx,"[5]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+6,fidx,"[6]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____10(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____10(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____10\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____10(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____10(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____10\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 2);
    for (int i = 0; i < 3; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 20,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____11(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____11(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____11\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____11(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____11(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____11\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 2);
    for (int i = 0; i < 3; ++i) {
        VL_TRACE_DECL_BUS_ARRAY(tracep,c+0+i*1,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 11,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____12(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____12(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____12\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____12(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____12(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____12\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 15);
    for (int i = 0; i < 16; ++i) {
        VL_TRACE_DECL_QUAD_ARRAY(tracep,c+0+i*2,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 39,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____13(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____13(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____13\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____13(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____13(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____13\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 15);
    for (int i = 0; i < 16; ++i) {
        VL_TRACE_DECL_QUAD_ARRAY(tracep,c+0+i*2,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 39,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____14(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____14(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____14\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____14(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____14(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____14\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 15);
    for (int i = 0; i < 16; ++i) {
        VL_TRACE_DECL_QUAD_ARRAY(tracep,c+0+i*2,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 39,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____15(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vascal___024root__trace_init_dtype____15(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype____15\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_dtype_sub____15(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vascal___024root__trace_init_dtype_sub____15(Vascal___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_dtype_sub____15\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 3);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"[0]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+1,fidx,"[1]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"[2]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"[3]",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 23,0);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_init_top(Vascal___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_init_top\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vascal___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vascal___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vascal___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vascal___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vascal___024root__trace_register(Vascal___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_register\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vascal___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vascal___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vascal___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vascal___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vascal___024root__trace_const_0_sub_0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vascal___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_const_0\n"); );
    // Body
    Vascal___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vascal___024root*>(voidSelf);
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vascal___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vascal___024root__trace_const_0_sub_0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_const_0_sub_0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullCData(oldp+998,(0xffU),8);
    bufp->fullIData(oldp+999,(0U),32);
    bufp->fullIData(oldp+1000,(0x00800000U),32);
    bufp->fullBit(oldp+1001,(1U));
    bufp->fullBit(oldp+1002,(0U));
    bufp->fullIData(oldp+1003,(4U),32);
    bufp->fullIData(oldp+1004,(0x00000900U),32);
    bufp->fullIData(oldp+1005,(0x00000800U),32);
    bufp->fullIData(oldp+1006,(0x00000080U),32);
    bufp->fullIData(oldp+1007,(0x00000020U),32);
    bufp->fullIData(oldp+1008,(0x00000100U),32);
    bufp->fullIData(oldp+1009,(8U),32);
    bufp->fullIData(oldp+1010,(0x00000010U),32);
    bufp->fullIData(oldp+1011,(0U),32);
    bufp->fullIData(oldp+1012,(1U),32);
    bufp->fullIData(oldp+1013,(2U),32);
    bufp->fullIData(oldp+1014,(3U),32);
    bufp->fullIData(oldp+1015,(0x00001000U),32);
    bufp->fullCData(oldp+1016,(vlSelfRef.ascal__DOT__o_h_near_frac),4);
    bufp->fullCData(oldp+1017,(vlSelfRef.ascal__DOT__o_v_near_frac),4);
    bufp->fullQData(oldp+1018,(vlSelfRef.ascal__DOT__o_h_near_t),39);
    bufp->fullQData(oldp+1020,(vlSelfRef.ascal__DOT__o_v_near_t),39);
    bufp->fullQData(oldp+1022,(vlSelfRef.ascal__DOT__o_poly_phase_a3),40);
    bufp->fullQData(oldp+1024,(vlSelfRef.ascal__DOT__o_poly_phase_b3),40);
    bufp->fullWData(oldp+1026,(vlSelfRef.ascal__DOT__o_v_poly_phase2),72);
    bufp->fullWData(oldp+1029,(vlSelfRef.ascal__DOT__o_h_poly_t2),162);
}

VL_ATTR_COLD void Vascal___024root__trace_full_0_sub_0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vascal___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_0\n"); );
    // Body
    Vascal___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vascal___024root*>(voidSelf);
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vascal___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 32>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____1(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 10>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____2(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 2>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____3(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlUnpacked<IData/*23:0*/, 4>, 7>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____4(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 4>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____5(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 4>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____6(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 3>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____7(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 7>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____8(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*20:0*/, 3>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____9(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 3>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____10(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 3>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____11(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____12(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____13(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar);
VL_ATTR_COLD void Vascal___024root__trace_full_dtype____14(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 32>& __VdtypeVar);

VL_ATTR_COLD void Vascal___024root__trace_full_0_sub_0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_0_sub_0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__vlumpix_v),24);
    bufp->fullBit(oldp+1,(vlSelfRef.ascal__DOT__avl_write_i));
    bufp->fullBit(oldp+2,(vlSelfRef.ascal__DOT__avl_read_i));
    bufp->fullCData(oldp+3,(vlSelfRef.ascal__DOT__avl_state),2);
    bufp->fullBit(oldp+4,(vlSelfRef.ascal__DOT__avl_write_sync));
    bufp->fullBit(oldp+5,(vlSelfRef.ascal__DOT__avl_write_sync2));
    bufp->fullBit(oldp+6,(vlSelfRef.ascal__DOT__avl_read_sync));
    bufp->fullBit(oldp+7,(vlSelfRef.ascal__DOT__avl_read_sync2));
    bufp->fullBit(oldp+8,(vlSelfRef.ascal__DOT__avl_read_pulse));
    bufp->fullBit(oldp+9,(vlSelfRef.ascal__DOT__avl_write_pulse));
    bufp->fullBit(oldp+10,(vlSelfRef.ascal__DOT__avl_read_sr));
    bufp->fullBit(oldp+11,(vlSelfRef.ascal__DOT__avl_write_sr));
    bufp->fullBit(oldp+12,(vlSelfRef.ascal__DOT__avl_read_clr));
    bufp->fullBit(oldp+13,(vlSelfRef.ascal__DOT__avl_write_clr));
    bufp->fullCData(oldp+14,(vlSelfRef.ascal__DOT__avl_rad),5);
    bufp->fullBit(oldp+15,(vlSelfRef.ascal__DOT__avl_walt));
    bufp->fullBit(oldp+16,(vlSelfRef.ascal__DOT__avl_wline));
    bufp->fullBit(oldp+17,(vlSelfRef.ascal__DOT__avl_rline));
    bufp->fullIData(oldp+18,(vlSelfRef.ascal__DOT__avl_radrs),32);
    bufp->fullIData(oldp+19,(vlSelfRef.ascal__DOT__avl_wadrs),32);
    bufp->fullIData(oldp+20,(vlSelfRef.ascal__DOT__avl_i_offset0),32);
    bufp->fullIData(oldp+21,(vlSelfRef.ascal__DOT__avl_o_offset0),32);
    bufp->fullIData(oldp+22,(vlSelfRef.ascal__DOT__avl_i_offset1),32);
    bufp->fullIData(oldp+23,(vlSelfRef.ascal__DOT__avl_o_offset1),32);
    bufp->fullBit(oldp+24,(vlSelfRef.ascal__DOT__avl_o_vs_sync));
    bufp->fullBit(oldp+25,(vlSelfRef.ascal__DOT__avl_o_vs));
    bufp->fullBit(oldp+26,(vlSelfRef.ascal__DOT__avl_fb_ena));
    bufp->fullIData(oldp+27,(vlSelfRef.ascal__DOT__unnamedblk3__DOT__adr_v),32);
    bufp->fullWData(oldp+28,(vlSelfRef.ascal__DOT__avl_dr),128);
    Vascal___024root__trace_full_dtype____0(vlSelf, bufp, 32, vlSelfRef.ascal__DOT__i_dpram);
    bufp->fullSData(oldp+160,(vlSelfRef.ascal__DOT__o_v_hmin_adj),12);
    bufp->fullBit(oldp+161,(vlSelfRef.ascal__DOT__o_vrr_sync));
    bufp->fullBit(oldp+162,(vlSelfRef.ascal__DOT__o_vrr_sync2));
    bufp->fullBit(oldp+163,(vlSelfRef.ascal__DOT__o_vrr_min));
    bufp->fullBit(oldp+164,(vlSelfRef.ascal__DOT__o_vrr_min2));
    bufp->fullBit(oldp+165,(vlSelfRef.ascal__DOT__o_vrr_max));
    bufp->fullBit(oldp+166,(vlSelfRef.ascal__DOT__o_vrr_max2));
    bufp->fullSData(oldp+167,(vlSelfRef.ascal__DOT__o_vcpt_sync),12);
    bufp->fullSData(oldp+168,(vlSelfRef.ascal__DOT__o_vcpt_sync2),12);
    bufp->fullBit(oldp+169,(vlSelfRef.ascal__DOT__o_sync));
    bufp->fullBit(oldp+170,(vlSelfRef.ascal__DOT__o_sync_max));
    bufp->fullSData(oldp+171,(vlSelfRef.ascal__DOT__o_wadl),12);
    bufp->fullSData(oldp+172,(vlSelfRef.ascal__DOT__o_radl0),12);
    bufp->fullSData(oldp+173,(vlSelfRef.ascal__DOT__o_radl1),12);
    bufp->fullSData(oldp+174,(vlSelfRef.ascal__DOT__o_radl2),12);
    bufp->fullSData(oldp+175,(vlSelfRef.ascal__DOT__o_radl3),12);
    bufp->fullIData(oldp+176,(vlSelfRef.ascal__DOT__o_ldr0),24);
    bufp->fullIData(oldp+177,(vlSelfRef.ascal__DOT__o_ldr1),24);
    bufp->fullIData(oldp+178,(vlSelfRef.ascal__DOT__o_ldr2),24);
    bufp->fullIData(oldp+179,(vlSelfRef.ascal__DOT__o_ldr3),24);
    bufp->fullIData(oldp+180,(vlSelfRef.ascal__DOT__o_ldw),24);
    bufp->fullIData(oldp+181,(vlSelfRef.ascal__DOT__o_ler0),24);
    bufp->fullIData(oldp+182,(vlSelfRef.ascal__DOT__o_ler1),24);
    bufp->fullIData(oldp+183,(vlSelfRef.ascal__DOT__o_ler2),24);
    bufp->fullIData(oldp+184,(vlSelfRef.ascal__DOT__o_ler3),24);
    bufp->fullBit(oldp+185,(vlSelfRef.ascal__DOT__o_lex0));
    bufp->fullBit(oldp+186,(vlSelfRef.ascal__DOT__o_lex1));
    bufp->fullBit(oldp+187,(vlSelfRef.ascal__DOT__o_lex2));
    bufp->fullBit(oldp+188,(vlSelfRef.ascal__DOT__o_lex3));
    bufp->fullCData(oldp+189,(vlSelfRef.ascal__DOT__o_wr),4);
    bufp->fullSData(oldp+190,(vlSelfRef.ascal__DOT__o_hcpt),12);
    bufp->fullSData(oldp+191,(vlSelfRef.ascal__DOT__o_vcpt),12);
    bufp->fullSData(oldp+192,(vlSelfRef.ascal__DOT__o_vcpt2),12);
    Vascal___024root__trace_full_dtype____1(vlSelf, bufp, 193, vlSelfRef.ascal__DOT__o_hfrac);
    bufp->fullSData(oldp+203,(vlSelfRef.ascal__DOT__o_dev),12);
    bufp->fullSData(oldp+204,(vlSelfRef.ascal__DOT__o_pev),12);
    bufp->fullSData(oldp+205,(vlSelfRef.ascal__DOT__o_end),12);
    bufp->fullBit(oldp+206,(vlSelfRef.ascal__DOT__o_vss));
    Vascal___024root__trace_full_dtype____2(vlSelf, bufp, 207, vlSelfRef.ascal__DOT__o_dcptv);
    bufp->fullSData(oldp+209,(vlSelfRef.ascal__DOT__o_dcptv_clr),12);
    bufp->fullSData(oldp+210,(vlSelfRef.ascal__DOT__o_dcptv_inc),12);
    Vascal___024root__trace_full_dtype____3(vlSelf, bufp, 211, vlSelfRef.ascal__DOT__o_hpixq);
    Vascal___024root__trace_full_dtype____4(vlSelf, bufp, 239, vlSelfRef.ascal__DOT__o_vpixq);
    Vascal___024root__trace_full_dtype____5(vlSelf, bufp, 243, vlSelfRef.ascal__DOT__o_vpixq_pre);
    Vascal___024root__trace_full_dtype____6(vlSelf, bufp, 247, vlSelfRef.ascal__DOT__o_vpix_outer);
    Vascal___024root__trace_full_dtype____7(vlSelf, bufp, 250, vlSelfRef.ascal__DOT__o_vpix_inner);
    Vascal___024root__trace_full_dtype____8(vlSelf, bufp, 257, vlSelfRef.ascal__DOT__o_div);
    Vascal___024root__trace_full_dtype____9(vlSelf, bufp, 260, vlSelfRef.ascal__DOT__o_dir);
    bufp->fullCData(oldp+263,(vlSelfRef.ascal__DOT__o_h_bil_frac),4);
    bufp->fullCData(oldp+264,(vlSelfRef.ascal__DOT__o_v_bil_frac),4);
    bufp->fullIData(oldp+265,(vlSelfRef.ascal__DOT__o_h_bil_pix),24);
    bufp->fullIData(oldp+266,((((IData)(vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__) 
                                << 0x00000010U) | (
                                                   ((IData)(vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__) 
                                                    << 8U) 
                                                   | (IData)(vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__)))),24);
    bufp->fullQData(oldp+267,(vlSelfRef.ascal__DOT__o_h_bil_t),39);
    bufp->fullQData(oldp+269,(vlSelfRef.ascal__DOT__o_v_bil_t),39);
    bufp->fullCData(oldp+271,(vlSelfRef.ascal__DOT__o_h_sbil_t),8);
    bufp->fullCData(oldp+272,(vlSelfRef.ascal__DOT__o_v_sbil_t),8);
    bufp->fullIData(oldp+273,(vlSelfRef.ascal__DOT__o_h_bic_pix),24);
    bufp->fullIData(oldp+274,(vlSelfRef.ascal__DOT__o_v_bic_pix),24);
    bufp->fullWData(oldp+275,(vlSelfRef.ascal__DOT__o_h_bic_abcd1),147);
    bufp->fullWData(oldp+280,(vlSelfRef.ascal__DOT__o_h_bic_abcd2),147);
    bufp->fullWData(oldp+285,(vlSelfRef.ascal__DOT__o_v_bic_abcd1),147);
    bufp->fullWData(oldp+290,(vlSelfRef.ascal__DOT__o_v_bic_abcd2),147);
    bufp->fullWData(oldp+295,(vlSelfRef.ascal__DOT__o_h_bic_tt1),96);
    bufp->fullWData(oldp+298,(vlSelfRef.ascal__DOT__o_v_bic_tt1),96);
    bufp->fullQData(oldp+301,(vlSelfRef.ascal__DOT__o_h_bic_tt2),60);
    bufp->fullQData(oldp+303,(vlSelfRef.ascal__DOT__o_v_bic_tt2),60);
    bufp->fullCData(oldp+305,(vlSelfRef.ascal__DOT__o_a_poly_addr),4);
    bufp->fullCData(oldp+306,(vlSelfRef.ascal__DOT__o_v_poly_addr),4);
    bufp->fullQData(oldp+307,(vlSelfRef.ascal__DOT__o_h_poly_phase_a),40);
    bufp->fullQData(oldp+309,(vlSelfRef.ascal__DOT__o_h_poly_phase_a2),40);
    bufp->fullQData(oldp+311,(vlSelfRef.ascal__DOT__o_h_poly_phase_a3),40);
    bufp->fullQData(oldp+313,(vlSelfRef.ascal__DOT__o_h_poly_phase_a4),40);
    bufp->fullQData(oldp+315,(vlSelfRef.ascal__DOT__o_h_poly_phase_a5),40);
    bufp->fullQData(oldp+317,(vlSelfRef.ascal__DOT__o_v_poly_phase_a),40);
    bufp->fullQData(oldp+319,(vlSelfRef.ascal__DOT__o_v_poly_phase_a2),40);
    bufp->fullQData(oldp+321,(vlSelfRef.ascal__DOT__o_v_poly_phase_a3),40);
    bufp->fullQData(oldp+323,(vlSelfRef.ascal__DOT__o_v_poly_phase_a4),40);
    bufp->fullQData(oldp+325,(vlSelfRef.ascal__DOT__o_v_poly_phase_a5),40);
    bufp->fullQData(oldp+327,(vlSelfRef.ascal__DOT__o_poly_phase_a),40);
    bufp->fullQData(oldp+329,(vlSelfRef.ascal__DOT__o_poly_phase_a2),40);
    bufp->fullQData(oldp+331,(vlSelfRef.ascal__DOT__o_poly_phase_b),40);
    bufp->fullQData(oldp+333,(vlSelfRef.ascal__DOT__o_poly_phase_b2),40);
    bufp->fullWData(oldp+335,(vlSelfRef.ascal__DOT__o_v_poly_phase),72);
    bufp->fullWData(oldp+338,(vlSelfRef.ascal__DOT__o_h_poly_phase),72);
    bufp->fullWData(oldp+341,(vlSelfRef.ascal__DOT__o_poly_phase),72);
    bufp->fullWData(oldp+344,(vlSelfRef.ascal__DOT__o_poly_phase1),72);
    bufp->fullIData(oldp+347,(vlSelfRef.ascal__DOT__o_v_poly_pix),24);
    bufp->fullIData(oldp+348,(vlSelfRef.ascal__DOT__o_h_poly_pix),24);
    bufp->fullIData(oldp+349,(vlSelfRef.ascal__DOT__o_h_lum_pix),24);
    bufp->fullIData(oldp+350,(vlSelfRef.ascal__DOT__o_v_lum_pix),24);
    bufp->fullCData(oldp+351,(vlSelfRef.ascal__DOT__o_poly_lum),8);
    bufp->fullCData(oldp+352,(vlSelfRef.ascal__DOT__o_poly_lum1),8);
    bufp->fullSData(oldp+353,(vlSelfRef.ascal__DOT__o_poly_lerp_ta),10);
    bufp->fullSData(oldp+354,(vlSelfRef.ascal__DOT__o_poly_lerp_tb),10);
    bufp->fullWData(oldp+355,(vlSelfRef.ascal__DOT__o_h_poly_t),162);
    bufp->fullWData(oldp+361,(vlSelfRef.ascal__DOT__o_v_poly_t),162);
    bufp->fullBit(oldp+367,(vlSelfRef.ascal__DOT__o_v_poly_use_adaptive));
    bufp->fullBit(oldp+368,(vlSelfRef.ascal__DOT__o_h_poly_use_adaptive));
    bufp->fullCData(oldp+369,(vlSelfRef.ascal__DOT__unnamedblk5__DOT__hfrac3_v),4);
    bufp->fullCData(oldp+370,(vlSelfRef.ascal__DOT__unnamedblk5__DOT__vfrac_v),4);
    bufp->fullIData(oldp+371,(vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v),21);
    bufp->fullSData(oldp+372,(vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v),12);
    bufp->fullIData(oldp+373,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[0U]),24);
    bufp->fullIData(oldp+374,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[1U]),24);
    bufp->fullIData(oldp+375,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[2U]),24);
    bufp->fullIData(oldp+376,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[3U]),24);
    bufp->fullIData(oldp+377,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__r1_v),32);
    bufp->fullIData(oldp+378,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v),32);
    bufp->fullBit(oldp+379,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__fracnn_v));
    bufp->fullIData(oldp+380,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l0_v),24);
    bufp->fullIData(oldp+381,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l1_v),24);
    bufp->fullIData(oldp+382,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l2_v),24);
    bufp->fullIData(oldp+383,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l3_v),24);
    bufp->fullCData(oldp+384,(vlSelfRef.ascal__DOT__avl_wad),5);
    bufp->fullWData(oldp+385,(vlSelfRef.ascal__DOT__avl_dw),128);
    bufp->fullBit(oldp+389,(vlSelfRef.ascal__DOT__avl_wr));
    bufp->fullBit(oldp+390,(vlSelfRef.ascal__DOT__o_run));
    bufp->fullBit(oldp+391,(vlSelfRef.ascal__DOT__o_freeze));
    bufp->fullBit(oldp+392,(vlSelfRef.ascal__DOT__o_bob_deint));
    bufp->fullCData(oldp+393,(vlSelfRef.ascal__DOT__o_iwfl),3);
    bufp->fullCData(oldp+394,(vlSelfRef.ascal__DOT__o_mode),5);
    bufp->fullCData(oldp+395,(vlSelfRef.ascal__DOT__o_hmode),5);
    bufp->fullCData(oldp+396,(vlSelfRef.ascal__DOT__o_vmode),5);
    bufp->fullCData(oldp+397,(vlSelfRef.ascal__DOT__o_format),6);
    bufp->fullSData(oldp+398,(vlSelfRef.ascal__DOT__o_htotal),12);
    bufp->fullSData(oldp+399,(vlSelfRef.ascal__DOT__o_hsstart),12);
    bufp->fullSData(oldp+400,(vlSelfRef.ascal__DOT__o_hsend),12);
    bufp->fullSData(oldp+401,(vlSelfRef.ascal__DOT__o_hmin_r),12);
    bufp->fullSData(oldp+402,(vlSelfRef.ascal__DOT__o_hmax_r),12);
    bufp->fullSData(oldp+403,(vlSelfRef.ascal__DOT__o_hdisp),12);
    bufp->fullSData(oldp+404,(vlSelfRef.ascal__DOT__o_vtotal),12);
    bufp->fullSData(oldp+405,(vlSelfRef.ascal__DOT__o_vsstart),12);
    bufp->fullSData(oldp+406,(vlSelfRef.ascal__DOT__o_vsend),12);
    bufp->fullBit(oldp+407,(vlSelfRef.ascal__DOT__o_vrr_r));
    bufp->fullBit(oldp+408,(vlSelfRef.ascal__DOT__o_isync));
    bufp->fullBit(oldp+409,(vlSelfRef.ascal__DOT__o_isync2));
    bufp->fullSData(oldp+410,(vlSelfRef.ascal__DOT__o_vrrmax),12);
    bufp->fullSData(oldp+411,(vlSelfRef.ascal__DOT__o_vmin),12);
    bufp->fullSData(oldp+412,(vlSelfRef.ascal__DOT__o_vmax),12);
    bufp->fullSData(oldp+413,(vlSelfRef.ascal__DOT__o_vdisp),12);
    bufp->fullCData(oldp+414,(vlSelfRef.ascal__DOT__o_divcpt),6);
    bufp->fullBit(oldp+415,(vlSelfRef.ascal__DOT__o_iendframe0));
    bufp->fullBit(oldp+416,(vlSelfRef.ascal__DOT__o_iendframe02));
    bufp->fullBit(oldp+417,(vlSelfRef.ascal__DOT__o_iendframe1));
    bufp->fullBit(oldp+418,(vlSelfRef.ascal__DOT__o_iendframe12));
    bufp->fullBit(oldp+419,(vlSelfRef.ascal__DOT__o_bufup0));
    bufp->fullBit(oldp+420,(vlSelfRef.ascal__DOT__o_bufup1));
    bufp->fullBit(oldp+421,(vlSelfRef.ascal__DOT__o_inter));
    bufp->fullCData(oldp+422,(vlSelfRef.ascal__DOT__o_obuf0),2);
    bufp->fullCData(oldp+423,(vlSelfRef.ascal__DOT__o_obuf1),2);
    bufp->fullCData(oldp+424,(vlSelfRef.ascal__DOT__o_state),2);
    bufp->fullCData(oldp+425,(vlSelfRef.ascal__DOT__o_copy),2);
    bufp->fullCData(oldp+426,(vlSelfRef.ascal__DOT__o_pshift),4);
    bufp->fullBit(oldp+427,(vlSelfRef.ascal__DOT__o_readack));
    bufp->fullBit(oldp+428,(vlSelfRef.ascal__DOT__o_readack_sync));
    bufp->fullBit(oldp+429,(vlSelfRef.ascal__DOT__o_readack_sync2));
    bufp->fullBit(oldp+430,(vlSelfRef.ascal__DOT__o_readdataack));
    bufp->fullBit(oldp+431,(vlSelfRef.ascal__DOT__o_readdataack_sync));
    bufp->fullBit(oldp+432,(vlSelfRef.ascal__DOT__o_readdataack_sync2));
    bufp->fullSData(oldp+433,(vlSelfRef.ascal__DOT__o_copyv),15);
    bufp->fullIData(oldp+434,(vlSelfRef.ascal__DOT__o_adrs),32);
    bufp->fullIData(oldp+435,(vlSelfRef.ascal__DOT__o_adrs_pre),24);
    bufp->fullSData(oldp+436,(vlSelfRef.ascal__DOT__o_stride),14);
    bufp->fullBit(oldp+437,(vlSelfRef.ascal__DOT__o_adrsa));
    bufp->fullBit(oldp+438,(vlSelfRef.ascal__DOT__o_adrsb));
    bufp->fullBit(oldp+439,(vlSelfRef.ascal__DOT__o_rline));
    bufp->fullCData(oldp+440,(vlSelfRef.ascal__DOT__o_ad),5);
    bufp->fullCData(oldp+441,(vlSelfRef.ascal__DOT__o_ad1),5);
    bufp->fullCData(oldp+442,(vlSelfRef.ascal__DOT__o_ad2),5);
    bufp->fullBit(oldp+443,(vlSelfRef.ascal__DOT__o_adturn));
    bufp->fullWData(oldp+444,(vlSelfRef.ascal__DOT__o_shift),144);
    bufp->fullBit(oldp+449,(vlSelfRef.ascal__DOT__o_sh));
    bufp->fullBit(oldp+450,(vlSelfRef.ascal__DOT__o_sh1));
    bufp->fullBit(oldp+451,(vlSelfRef.ascal__DOT__o_sh2));
    bufp->fullBit(oldp+452,(vlSelfRef.ascal__DOT__o_sh3));
    bufp->fullBit(oldp+453,(vlSelfRef.ascal__DOT__o_sh4));
    bufp->fullSData(oldp+454,(vlSelfRef.ascal__DOT__o_ihsize),12);
    bufp->fullSData(oldp+455,(vlSelfRef.ascal__DOT__o_ihsizem),12);
    bufp->fullSData(oldp+456,(vlSelfRef.ascal__DOT__o_ivsize),12);
    bufp->fullSData(oldp+457,(vlSelfRef.ascal__DOT__o_ihsize_temp),15);
    bufp->fullSData(oldp+458,(vlSelfRef.ascal__DOT__o_ihsize_temp2),15);
    bufp->fullSData(oldp+459,(vlSelfRef.ascal__DOT__o_vfrac),12);
    bufp->fullSData(oldp+460,(vlSelfRef.ascal__DOT__o_hacc),13);
    bufp->fullSData(oldp+461,(vlSelfRef.ascal__DOT__o_hacc_ini),13);
    bufp->fullSData(oldp+462,(vlSelfRef.ascal__DOT__o_hacc_next),13);
    bufp->fullSData(oldp+463,(vlSelfRef.ascal__DOT__o_vacc),13);
    bufp->fullSData(oldp+464,(vlSelfRef.ascal__DOT__o_vacc_next),13);
    bufp->fullSData(oldp+465,(vlSelfRef.ascal__DOT__o_vacc_ini),13);
    bufp->fullBit(oldp+466,(vlSelfRef.ascal__DOT__o_hsp));
    bufp->fullBit(oldp+467,(vlSelfRef.ascal__DOT__o_vcarrym));
    bufp->fullBit(oldp+468,(vlSelfRef.ascal__DOT__o_prim));
    bufp->fullBit(oldp+469,(vlSelfRef.ascal__DOT__o_read));
    bufp->fullBit(oldp+470,(vlSelfRef.ascal__DOT__o_read_pre));
    bufp->fullCData(oldp+471,(vlSelfRef.ascal__DOT__o_readlev),2);
    bufp->fullCData(oldp+472,(vlSelfRef.ascal__DOT__o_copylev),2);
    bufp->fullCData(oldp+473,(vlSelfRef.ascal__DOT__o_hburst),5);
    bufp->fullCData(oldp+474,(vlSelfRef.ascal__DOT__o_hbcpt),5);
    bufp->fullCData(oldp+475,(vlSelfRef.ascal__DOT__o_fload),2);
    bufp->fullCData(oldp+476,(vlSelfRef.ascal__DOT__o_acpt),4);
    bufp->fullCData(oldp+477,(vlSelfRef.ascal__DOT__o_acpt1),4);
    bufp->fullCData(oldp+478,(vlSelfRef.ascal__DOT__o_acpt2),4);
    bufp->fullCData(oldp+479,(vlSelfRef.ascal__DOT__o_acpt3),4);
    bufp->fullCData(oldp+480,(vlSelfRef.ascal__DOT__o_acpt4),4);
    bufp->fullCData(oldp+481,(vlSelfRef.ascal__DOT__o_dshi),2);
    bufp->fullBit(oldp+482,(vlSelfRef.ascal__DOT__o_first));
    bufp->fullBit(oldp+483,(vlSelfRef.ascal__DOT__o_last));
    bufp->fullBit(oldp+484,(vlSelfRef.ascal__DOT__o_last1));
    bufp->fullBit(oldp+485,(vlSelfRef.ascal__DOT__o_last2));
    bufp->fullBit(oldp+486,(vlSelfRef.ascal__DOT__o_lastt1));
    bufp->fullBit(oldp+487,(vlSelfRef.ascal__DOT__o_lastt2));
    bufp->fullBit(oldp+488,(vlSelfRef.ascal__DOT__o_lastt3));
    bufp->fullBit(oldp+489,(vlSelfRef.ascal__DOT__o_lastt4));
    bufp->fullCData(oldp+490,(vlSelfRef.ascal__DOT__o_alt),4);
    bufp->fullCData(oldp+491,(vlSelfRef.ascal__DOT__o_altx),4);
    bufp->fullBit(oldp+492,(vlSelfRef.ascal__DOT__o_hdown));
    bufp->fullBit(oldp+493,(vlSelfRef.ascal__DOT__o_vdown));
    bufp->fullCData(oldp+494,(vlSelfRef.ascal__DOT__o_primv),3);
    bufp->fullCData(oldp+495,(vlSelfRef.ascal__DOT__o_lastv),3);
    bufp->fullCData(oldp+496,(vlSelfRef.ascal__DOT__o_bibv),3);
    Vascal___024root__trace_full_dtype____10(vlSelf, bufp, 497, vlSelfRef.ascal__DOT__o_off);
    bufp->fullBit(oldp+500,(vlSelfRef.ascal__DOT__o_bibu));
    bufp->fullBit(oldp+501,(vlSelfRef.ascal__DOT__o_dcpt_clr));
    bufp->fullBit(oldp+502,(vlSelfRef.ascal__DOT__o_dcpt_inc));
    bufp->fullIData(oldp+503,(vlSelfRef.ascal__DOT__o_hpixs),24);
    bufp->fullIData(oldp+504,(vlSelfRef.ascal__DOT__o_hpix0),24);
    bufp->fullIData(oldp+505,(vlSelfRef.ascal__DOT__o_hpix1),24);
    bufp->fullIData(oldp+506,(vlSelfRef.ascal__DOT__o_hpix2),24);
    bufp->fullIData(oldp+507,(vlSelfRef.ascal__DOT__o_hpix3),24);
    bufp->fullBit(oldp+508,(vlSelfRef.ascal__DOT__o_vpe));
    bufp->fullSData(oldp+509,(vlSelfRef.ascal__DOT__o_vdivi),13);
    bufp->fullIData(oldp+510,(vlSelfRef.ascal__DOT__o_vdivr),25);
    bufp->fullBit(oldp+511,(vlSelfRef.ascal__DOT__o_divstart));
    bufp->fullBit(oldp+512,(vlSelfRef.ascal__DOT__o_divrun));
    bufp->fullSData(oldp+513,(vlSelfRef.ascal__DOT__o_hacpt),12);
    bufp->fullSData(oldp+514,(vlSelfRef.ascal__DOT__o_vacpt),12);
    bufp->fullCData(oldp+515,(vlSelfRef.ascal__DOT__o_vacptl),2);
    bufp->fullCData(oldp+516,(vlSelfRef.ascal__DOT__o_newres),2);
    bufp->fullBit(oldp+517,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_inc_v));
    bufp->fullBit(oldp+518,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v));
    bufp->fullBit(oldp+519,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__prim_v));
    bufp->fullBit(oldp+520,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__last_v));
    bufp->fullBit(oldp+521,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__bib_v));
    bufp->fullWData(oldp+522,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v),144);
    bufp->fullIData(oldp+527,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__hpix_v),24);
    bufp->fullBit(oldp+528,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__hcarry_v));
    bufp->fullBit(oldp+529,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v));
    bufp->fullIData(oldp+530,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v),32);
    bufp->fullIData(oldp+531,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__off_v),32);
    Vascal___024root__trace_full_dtype____11(vlSelf, bufp, 532, vlSelfRef.ascal__DOT__o_h_poly_mem);
    Vascal___024root__trace_full_dtype____12(vlSelf, bufp, 564, vlSelfRef.ascal__DOT__o_v_poly_mem);
    Vascal___024root__trace_full_dtype____13(vlSelf, bufp, 596, vlSelfRef.ascal__DOT__o_a_poly_mem);
    bufp->fullBit(oldp+628,(vlSelfRef.ascal__DOT__o_v_poly_adaptive));
    bufp->fullBit(oldp+629,(vlSelfRef.ascal__DOT__o_h_poly_adaptive));
    bufp->fullCData(oldp+630,(vlSelfRef.ascal__DOT__poly_wr_mode),3);
    bufp->fullQData(oldp+631,(vlSelfRef.ascal__DOT__poly_tdw),40);
    bufp->fullCData(oldp+633,(vlSelfRef.ascal__DOT__poly_a2),4);
    bufp->fullIData(oldp+634,(vlSelfRef.ascal__DOT__o_fb_pal_dr2),24);
    bufp->fullQData(oldp+635,(vlSelfRef.ascal__DOT__o_fb_pal_dr_x2),48);
    bufp->fullBit(oldp+637,(vlSelfRef.ascal__DOT__pal_idx_lsb));
    bufp->fullWData(oldp+638,(vlSelfRef.ascal__DOT__o_dr),128);
    bufp->fullSData(oldp+642,(vlSelfRef.ascal__DOT__o_vcpt_pre),12);
    bufp->fullSData(oldp+643,(vlSelfRef.ascal__DOT__o_vcpt_pre2),12);
    bufp->fullSData(oldp+644,(vlSelfRef.ascal__DOT__o_vcpt_pre3),12);
    bufp->fullSData(oldp+645,(vlSelfRef.ascal__DOT__o_hsv),12);
    bufp->fullSData(oldp+646,(vlSelfRef.ascal__DOT__o_vsv),12);
    bufp->fullBit(oldp+647,(vlSelfRef.ascal__DOT__i_pvs));
    bufp->fullBit(oldp+648,(vlSelfRef.ascal__DOT__i_pfl));
    bufp->fullBit(oldp+649,(vlSelfRef.ascal__DOT__i_pde));
    bufp->fullIData(oldp+650,(vlSelfRef.ascal__DOT__i_ppix),24);
    bufp->fullBit(oldp+651,(vlSelfRef.ascal__DOT__i_freeze));
    bufp->fullBit(oldp+652,(vlSelfRef.ascal__DOT__i_bob_deint));
    bufp->fullCData(oldp+653,(vlSelfRef.ascal__DOT__i_count),3);
    bufp->fullSData(oldp+654,(vlSelfRef.ascal__DOT__i_hsize),12);
    bufp->fullSData(oldp+655,(vlSelfRef.ascal__DOT__i_hmin),12);
    bufp->fullSData(oldp+656,(vlSelfRef.ascal__DOT__i_hmax),12);
    bufp->fullSData(oldp+657,(vlSelfRef.ascal__DOT__i_hcpt),12);
    bufp->fullSData(oldp+658,(vlSelfRef.ascal__DOT__i_hrsize),12);
    bufp->fullSData(oldp+659,(vlSelfRef.ascal__DOT__i_vrsize),12);
    bufp->fullSData(oldp+660,(vlSelfRef.ascal__DOT__i_himax),12);
    bufp->fullSData(oldp+661,(vlSelfRef.ascal__DOT__i_vimax),12);
    bufp->fullSData(oldp+662,(vlSelfRef.ascal__DOT__i_vsize),12);
    bufp->fullSData(oldp+663,(vlSelfRef.ascal__DOT__i_vmaxmin),12);
    bufp->fullSData(oldp+664,(vlSelfRef.ascal__DOT__i_vmin),12);
    bufp->fullSData(oldp+665,(vlSelfRef.ascal__DOT__i_vmax),12);
    bufp->fullSData(oldp+666,(vlSelfRef.ascal__DOT__i_vcpt),12);
    bufp->fullBit(oldp+667,(vlSelfRef.ascal__DOT__i_iauto));
    bufp->fullCData(oldp+668,(vlSelfRef.ascal__DOT__i_mode),5);
    bufp->fullCData(oldp+669,(vlSelfRef.ascal__DOT__i_format),2);
    bufp->fullBit(oldp+670,(vlSelfRef.ascal__DOT__i_ven));
    bufp->fullBit(oldp+671,(vlSelfRef.ascal__DOT__i_sof));
    bufp->fullBit(oldp+672,(vlSelfRef.ascal__DOT__i_wr));
    bufp->fullBit(oldp+673,(vlSelfRef.ascal__DOT__i_divstart));
    bufp->fullBit(oldp+674,(vlSelfRef.ascal__DOT__i_divrun));
    bufp->fullBit(oldp+675,(vlSelfRef.ascal__DOT__i_de_pre));
    bufp->fullBit(oldp+676,(vlSelfRef.ascal__DOT__i_vs_pre));
    bufp->fullBit(oldp+677,(vlSelfRef.ascal__DOT__i_fl_pre));
    bufp->fullCData(oldp+678,(vlSelfRef.ascal__DOT__i_de_delay),5);
    bufp->fullCData(oldp+679,(vlSelfRef.ascal__DOT__i_intercnt),2);
    bufp->fullBit(oldp+680,(vlSelfRef.ascal__DOT__i_inter));
    bufp->fullBit(oldp+681,(vlSelfRef.ascal__DOT__i_half));
    bufp->fullBit(oldp+682,(vlSelfRef.ascal__DOT__i_flm));
    bufp->fullCData(oldp+683,(vlSelfRef.ascal__DOT__i_wfl),3);
    bufp->fullBit(oldp+684,(vlSelfRef.ascal__DOT__i_write));
    bufp->fullBit(oldp+685,(vlSelfRef.ascal__DOT__i_wreq));
    bufp->fullBit(oldp+686,(vlSelfRef.ascal__DOT__i_alt));
    bufp->fullBit(oldp+687,(vlSelfRef.ascal__DOT__i_line));
    bufp->fullBit(oldp+688,(vlSelfRef.ascal__DOT__i_wline));
    bufp->fullBit(oldp+689,(vlSelfRef.ascal__DOT__i_wline_mem));
    bufp->fullBit(oldp+690,(vlSelfRef.ascal__DOT__i_walt));
    bufp->fullBit(oldp+691,(vlSelfRef.ascal__DOT__i_walt_mem));
    bufp->fullBit(oldp+692,(vlSelfRef.ascal__DOT__i_wreq_mem));
    bufp->fullCData(oldp+693,(vlSelfRef.ascal__DOT__i_wdelay),3);
    bufp->fullBit(oldp+694,(vlSelfRef.ascal__DOT__i_push));
    bufp->fullBit(oldp+695,(vlSelfRef.ascal__DOT__i_pushend));
    bufp->fullBit(oldp+696,(vlSelfRef.ascal__DOT__i_pushend2));
    bufp->fullBit(oldp+697,(vlSelfRef.ascal__DOT__i_eol));
    bufp->fullBit(oldp+698,(vlSelfRef.ascal__DOT__i_pushhead));
    bufp->fullBit(oldp+699,(vlSelfRef.ascal__DOT__i_pushhead2));
    bufp->fullBit(oldp+700,(vlSelfRef.ascal__DOT__i_pushhead3));
    bufp->fullCData(oldp+701,(vlSelfRef.ascal__DOT__i_hburst),5);
    bufp->fullCData(oldp+702,(vlSelfRef.ascal__DOT__i_hbcpt),5);
    bufp->fullWData(oldp+703,(vlSelfRef.ascal__DOT__i_shift),120);
    bufp->fullWData(oldp+707,(vlSelfRef.ascal__DOT__i_head),128);
    bufp->fullCData(oldp+711,(vlSelfRef.ascal__DOT__i_acpt),4);
    bufp->fullBit(oldp+712,(vlSelfRef.ascal__DOT__i_endframe0));
    bufp->fullBit(oldp+713,(vlSelfRef.ascal__DOT__i_endframe1));
    bufp->fullBit(oldp+714,(vlSelfRef.ascal__DOT__i_vss));
    bufp->fullCData(oldp+715,(vlSelfRef.ascal__DOT__i_wad),5);
    bufp->fullWData(oldp+716,(vlSelfRef.ascal__DOT__i_dw),128);
    bufp->fullIData(oldp+720,(vlSelfRef.ascal__DOT__i_adrs),32);
    bufp->fullIData(oldp+721,(vlSelfRef.ascal__DOT__i_adrsi),32);
    bufp->fullIData(oldp+722,(vlSelfRef.ascal__DOT__i_wadrs),32);
    bufp->fullIData(oldp+723,(vlSelfRef.ascal__DOT__i_wadrs_mem),32);
    bufp->fullBit(oldp+724,(vlSelfRef.ascal__DOT__i_hnp));
    bufp->fullBit(oldp+725,(vlSelfRef.ascal__DOT__i_vnp));
    bufp->fullSData(oldp+726,(vlSelfRef.ascal__DOT__i_ohsize),12);
    bufp->fullSData(oldp+727,(vlSelfRef.ascal__DOT__i_ovsize),12);
    bufp->fullSData(oldp+728,(vlSelfRef.ascal__DOT__i_vdivi),13);
    bufp->fullIData(oldp+729,(vlSelfRef.ascal__DOT__i_vdivr),25);
    bufp->fullIData(oldp+730,(vlSelfRef.ascal__DOT__i_div),17);
    bufp->fullSData(oldp+731,(vlSelfRef.ascal__DOT__i_dir),12);
    bufp->fullSData(oldp+732,(vlSelfRef.ascal__DOT__i_h_frac),12);
    bufp->fullSData(oldp+733,(vlSelfRef.ascal__DOT__i_v_frac),12);
    bufp->fullSData(oldp+734,(vlSelfRef.ascal__DOT__i_hacc),13);
    bufp->fullSData(oldp+735,(vlSelfRef.ascal__DOT__i_vacc),13);
    bufp->fullBit(oldp+736,(vlSelfRef.ascal__DOT__i_hdown));
    bufp->fullBit(oldp+737,(vlSelfRef.ascal__DOT__i_vdown));
    bufp->fullCData(oldp+738,(vlSelfRef.ascal__DOT__i_divcpt),6);
    bufp->fullSData(oldp+739,(vlSelfRef.ascal__DOT__i_lwad),12);
    bufp->fullBit(oldp+740,(vlSelfRef.ascal__DOT__i_lwr));
    bufp->fullBit(oldp+741,(vlSelfRef.ascal__DOT__i_bil));
    bufp->fullIData(oldp+742,(vlSelfRef.ascal__DOT__i_ldw),24);
    bufp->fullIData(oldp+743,(vlSelfRef.ascal__DOT__i_hpixp),24);
    bufp->fullIData(oldp+744,(vlSelfRef.ascal__DOT__i_hpix0),24);
    bufp->fullIData(oldp+745,(vlSelfRef.ascal__DOT__i_hpix1),24);
    bufp->fullIData(oldp+746,(vlSelfRef.ascal__DOT__i_hpix2),24);
    bufp->fullIData(oldp+747,(vlSelfRef.ascal__DOT__i_hpix3),24);
    bufp->fullIData(oldp+748,(vlSelfRef.ascal__DOT__i_hpix4),24);
    bufp->fullIData(oldp+749,(vlSelfRef.ascal__DOT__i_hpix),24);
    bufp->fullIData(oldp+750,(vlSelfRef.ascal__DOT__i_pix),24);
    bufp->fullBit(oldp+751,(vlSelfRef.ascal__DOT__i_hnp1));
    bufp->fullBit(oldp+752,(vlSelfRef.ascal__DOT__i_hnp2));
    bufp->fullBit(oldp+753,(vlSelfRef.ascal__DOT__i_hnp3));
    bufp->fullBit(oldp+754,(vlSelfRef.ascal__DOT__i_hnp4));
    bufp->fullBit(oldp+755,(vlSelfRef.ascal__DOT__i_ven1));
    bufp->fullBit(oldp+756,(vlSelfRef.ascal__DOT__i_ven2));
    bufp->fullBit(oldp+757,(vlSelfRef.ascal__DOT__i_ven3));
    bufp->fullBit(oldp+758,(vlSelfRef.ascal__DOT__i_ven4));
    bufp->fullBit(oldp+759,(vlSelfRef.ascal__DOT__i_ven5));
    bufp->fullBit(oldp+760,(vlSelfRef.ascal__DOT__i_ven6));
    bufp->fullQData(oldp+761,(vlSelfRef.ascal__DOT__i_h_bil_t),39);
    bufp->fullCData(oldp+763,(vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v),4);
    bufp->fullIData(oldp+764,(vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v),17);
    bufp->fullSData(oldp+765,(vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v),12);
    bufp->fullQData(oldp+766,(vlSelfRef.ascal__DOT__unnamedblk2__DOT__bil_t_v),39);
    bufp->fullSData(oldp+768,(vlSelfRef.ascal__DOT__o_hsize),12);
    bufp->fullSData(oldp+769,(vlSelfRef.ascal__DOT__o_vsize),12);
    bufp->fullCData(oldp+770,(vlSelfRef.ascal__DOT__o_ibuf0),2);
    bufp->fullCData(oldp+771,(vlSelfRef.ascal__DOT__o_ibuf1),2);
    bufp->fullCData(oldp+772,(vlSelfRef.ascal__DOT__o_ad3),5);
    Vascal___024root__trace_full_dtype____14(vlSelf, bufp, 773, vlSelfRef.ascal__DOT__o_dpram);
    bufp->fullCData(oldp+901,(vlSelfRef.i_r),8);
    bufp->fullCData(oldp+902,(vlSelfRef.i_g),8);
    bufp->fullCData(oldp+903,(vlSelfRef.i_b),8);
    bufp->fullBit(oldp+904,(vlSelfRef.i_hs));
    bufp->fullBit(oldp+905,(vlSelfRef.i_vs));
    bufp->fullBit(oldp+906,(vlSelfRef.i_fl));
    bufp->fullBit(oldp+907,(vlSelfRef.i_de));
    bufp->fullBit(oldp+908,(vlSelfRef.i_ce));
    bufp->fullBit(oldp+909,(vlSelfRef.i_clk));
    bufp->fullCData(oldp+910,(vlSelfRef.o_r),8);
    bufp->fullCData(oldp+911,(vlSelfRef.o_g),8);
    bufp->fullCData(oldp+912,(vlSelfRef.o_b),8);
    bufp->fullBit(oldp+913,(vlSelfRef.o_hs));
    bufp->fullBit(oldp+914,(vlSelfRef.o_vs));
    bufp->fullBit(oldp+915,(vlSelfRef.o_de));
    bufp->fullBit(oldp+916,(vlSelfRef.o_vbl));
    bufp->fullBit(oldp+917,(vlSelfRef.o_brd));
    bufp->fullBit(oldp+918,(vlSelfRef.o_ce));
    bufp->fullBit(oldp+919,(vlSelfRef.o_clk));
    bufp->fullIData(oldp+920,(vlSelfRef.o_border),24);
    bufp->fullBit(oldp+921,(vlSelfRef.o_fb_ena));
    bufp->fullSData(oldp+922,(vlSelfRef.o_fb_hsize),12);
    bufp->fullSData(oldp+923,(vlSelfRef.o_fb_vsize),12);
    bufp->fullCData(oldp+924,(vlSelfRef.o_fb_format),6);
    bufp->fullIData(oldp+925,(vlSelfRef.o_fb_base),32);
    bufp->fullSData(oldp+926,(vlSelfRef.o_fb_stride),14);
    bufp->fullBit(oldp+927,(vlSelfRef.pal1_clk));
    bufp->fullQData(oldp+928,(vlSelfRef.pal1_dw),48);
    bufp->fullQData(oldp+930,(vlSelfRef.pal1_dr),48);
    bufp->fullCData(oldp+932,(vlSelfRef.pal1_a),7);
    bufp->fullBit(oldp+933,(vlSelfRef.pal1_wr));
    bufp->fullBit(oldp+934,(vlSelfRef.pal_n));
    bufp->fullBit(oldp+935,(vlSelfRef.pal2_clk));
    bufp->fullIData(oldp+936,(vlSelfRef.pal2_dw),24);
    bufp->fullIData(oldp+937,(vlSelfRef.pal2_dr),24);
    bufp->fullCData(oldp+938,(vlSelfRef.pal2_a),8);
    bufp->fullBit(oldp+939,(vlSelfRef.pal2_wr));
    bufp->fullSData(oldp+940,(vlSelfRef.o_lltune),16);
    bufp->fullBit(oldp+941,(vlSelfRef.iauto));
    bufp->fullSData(oldp+942,(vlSelfRef.himin),12);
    bufp->fullSData(oldp+943,(vlSelfRef.himax),12);
    bufp->fullSData(oldp+944,(vlSelfRef.vimin),12);
    bufp->fullSData(oldp+945,(vlSelfRef.vimax),12);
    bufp->fullSData(oldp+946,(vlSelfRef.i_hdmax),12);
    bufp->fullSData(oldp+947,(vlSelfRef.i_vdmax),12);
    bufp->fullBit(oldp+948,(vlSelfRef.run));
    bufp->fullBit(oldp+949,(vlSelfRef.freeze));
    bufp->fullCData(oldp+950,(vlSelfRef.mode),5);
    bufp->fullBit(oldp+951,(vlSelfRef.bob_deint));
    bufp->fullSData(oldp+952,(vlSelfRef.htotal),12);
    bufp->fullSData(oldp+953,(vlSelfRef.hsstart),12);
    bufp->fullSData(oldp+954,(vlSelfRef.hsend),12);
    bufp->fullSData(oldp+955,(vlSelfRef.hdisp),12);
    bufp->fullSData(oldp+956,(vlSelfRef.hmin),12);
    bufp->fullSData(oldp+957,(vlSelfRef.hmax),12);
    bufp->fullSData(oldp+958,(vlSelfRef.vtotal),12);
    bufp->fullSData(oldp+959,(vlSelfRef.vsstart),12);
    bufp->fullSData(oldp+960,(vlSelfRef.vsend),12);
    bufp->fullSData(oldp+961,(vlSelfRef.vdisp),12);
    bufp->fullSData(oldp+962,(vlSelfRef.vmin),12);
    bufp->fullSData(oldp+963,(vlSelfRef.vmax),12);
    bufp->fullBit(oldp+964,(vlSelfRef.vrr));
    bufp->fullSData(oldp+965,(vlSelfRef.vrrmax),12);
    bufp->fullBit(oldp+966,(vlSelfRef.swblack));
    bufp->fullCData(oldp+967,(vlSelfRef.format),2);
    bufp->fullBit(oldp+968,(vlSelfRef.poly_clk));
    bufp->fullSData(oldp+969,(vlSelfRef.poly_dw),10);
    bufp->fullCData(oldp+970,(vlSelfRef.poly_a),8);
    bufp->fullBit(oldp+971,(vlSelfRef.poly_wr));
    bufp->fullBit(oldp+972,(vlSelfRef.avl_clk));
    bufp->fullBit(oldp+973,(vlSelfRef.avl_waitrequest));
    bufp->fullWData(oldp+974,(vlSelfRef.avl_readdata),128);
    bufp->fullBit(oldp+978,(vlSelfRef.avl_readdatavalid));
    bufp->fullCData(oldp+979,(vlSelfRef.avl_burstcount),8);
    bufp->fullWData(oldp+980,(vlSelfRef.avl_writedata),128);
    bufp->fullIData(oldp+984,(vlSelfRef.avl_address),32);
    bufp->fullSData(oldp+985,(vlSelfRef.avl_byteenable),16);
    bufp->fullBit(oldp+986,(vlSelfRef.reset_na));
    bufp->fullBit(oldp+987,(vlSelfRef.ascal__DOT__i_reset_na));
    bufp->fullBit(oldp+988,(vlSelfRef.ascal__DOT__i_pce));
    bufp->fullSData(oldp+989,(vlSelfRef.ascal__DOT__i_lrad),12);
    bufp->fullIData(oldp+990,(vlSelfRef.ascal__DOT__i_ldrm),24);
    bufp->fullBit(oldp+991,(vlSelfRef.ascal__DOT__avl_reset_na));
    bufp->fullCData(oldp+992,(vlSelfRef.ascal__DOT__avl_rad_c),5);
    bufp->fullBit(oldp+993,(vlSelfRef.ascal__DOT__avl_readdataack));
    bufp->fullBit(oldp+994,(vlSelfRef.ascal__DOT__avl_readack));
    bufp->fullBit(oldp+995,(vlSelfRef.ascal__DOT__o_reset_na));
    bufp->fullIData(oldp+996,((0x00ffffffU & ((IData)(vlSelfRef.pal_n)
                                               ? vlSelfRef.ascal__DOT__o_fb_pal_dr2
                                               : ((IData)(vlSelfRef.ascal__DOT__pal_idx_lsb)
                                                   ? (IData)(
                                                             (vlSelfRef.ascal__DOT__o_fb_pal_dr_x2 
                                                              >> 0x00000018U))
                                                   : (IData)(vlSelfRef.ascal__DOT__o_fb_pal_dr_x2))))),24);
    bufp->fullCData(oldp+997,(vlSelfRef.ascal__DOT__pal_idx),8);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullWData(oldp+0,(__VdtypeVar[0]),128);
    bufp->fullWData(oldp+4,(__VdtypeVar[1]),128);
    bufp->fullWData(oldp+8,(__VdtypeVar[2]),128);
    bufp->fullWData(oldp+12,(__VdtypeVar[3]),128);
    bufp->fullWData(oldp+16,(__VdtypeVar[4]),128);
    bufp->fullWData(oldp+20,(__VdtypeVar[5]),128);
    bufp->fullWData(oldp+24,(__VdtypeVar[6]),128);
    bufp->fullWData(oldp+28,(__VdtypeVar[7]),128);
    bufp->fullWData(oldp+32,(__VdtypeVar[8]),128);
    bufp->fullWData(oldp+36,(__VdtypeVar[9]),128);
    bufp->fullWData(oldp+40,(__VdtypeVar[10]),128);
    bufp->fullWData(oldp+44,(__VdtypeVar[11]),128);
    bufp->fullWData(oldp+48,(__VdtypeVar[12]),128);
    bufp->fullWData(oldp+52,(__VdtypeVar[13]),128);
    bufp->fullWData(oldp+56,(__VdtypeVar[14]),128);
    bufp->fullWData(oldp+60,(__VdtypeVar[15]),128);
    bufp->fullWData(oldp+64,(__VdtypeVar[16]),128);
    bufp->fullWData(oldp+68,(__VdtypeVar[17]),128);
    bufp->fullWData(oldp+72,(__VdtypeVar[18]),128);
    bufp->fullWData(oldp+76,(__VdtypeVar[19]),128);
    bufp->fullWData(oldp+80,(__VdtypeVar[20]),128);
    bufp->fullWData(oldp+84,(__VdtypeVar[21]),128);
    bufp->fullWData(oldp+88,(__VdtypeVar[22]),128);
    bufp->fullWData(oldp+92,(__VdtypeVar[23]),128);
    bufp->fullWData(oldp+96,(__VdtypeVar[24]),128);
    bufp->fullWData(oldp+100,(__VdtypeVar[25]),128);
    bufp->fullWData(oldp+104,(__VdtypeVar[26]),128);
    bufp->fullWData(oldp+108,(__VdtypeVar[27]),128);
    bufp->fullWData(oldp+112,(__VdtypeVar[28]),128);
    bufp->fullWData(oldp+116,(__VdtypeVar[29]),128);
    bufp->fullWData(oldp+120,(__VdtypeVar[30]),128);
    bufp->fullWData(oldp+124,(__VdtypeVar[31]),128);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____1(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 10>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____1\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullSData(oldp+0,(__VdtypeVar[0]),12);
    bufp->fullSData(oldp+1,(__VdtypeVar[1]),12);
    bufp->fullSData(oldp+2,(__VdtypeVar[2]),12);
    bufp->fullSData(oldp+3,(__VdtypeVar[3]),12);
    bufp->fullSData(oldp+4,(__VdtypeVar[4]),12);
    bufp->fullSData(oldp+5,(__VdtypeVar[5]),12);
    bufp->fullSData(oldp+6,(__VdtypeVar[6]),12);
    bufp->fullSData(oldp+7,(__VdtypeVar[7]),12);
    bufp->fullSData(oldp+8,(__VdtypeVar[8]),12);
    bufp->fullSData(oldp+9,(__VdtypeVar[9]),12);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____2(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____2\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullSData(oldp+0,(__VdtypeVar[0]),12);
    bufp->fullSData(oldp+1,(__VdtypeVar[1]),12);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____3(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlUnpacked<IData/*23:0*/, 4>, 7>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____3\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[0U][0U]),24);
    bufp->fullIData(oldp+1,(__VdtypeVar[0U][1U]),24);
    bufp->fullIData(oldp+2,(__VdtypeVar[0U][2U]),24);
    bufp->fullIData(oldp+3,(__VdtypeVar[0U][3U]),24);
    bufp->fullIData(oldp+4,(__VdtypeVar[1U][0U]),24);
    bufp->fullIData(oldp+5,(__VdtypeVar[1U][1U]),24);
    bufp->fullIData(oldp+6,(__VdtypeVar[1U][2U]),24);
    bufp->fullIData(oldp+7,(__VdtypeVar[1U][3U]),24);
    bufp->fullIData(oldp+8,(__VdtypeVar[2U][0U]),24);
    bufp->fullIData(oldp+9,(__VdtypeVar[2U][1U]),24);
    bufp->fullIData(oldp+10,(__VdtypeVar[2U][2U]),24);
    bufp->fullIData(oldp+11,(__VdtypeVar[2U][3U]),24);
    bufp->fullIData(oldp+12,(__VdtypeVar[3U][0U]),24);
    bufp->fullIData(oldp+13,(__VdtypeVar[3U][1U]),24);
    bufp->fullIData(oldp+14,(__VdtypeVar[3U][2U]),24);
    bufp->fullIData(oldp+15,(__VdtypeVar[3U][3U]),24);
    bufp->fullIData(oldp+16,(__VdtypeVar[4U][0U]),24);
    bufp->fullIData(oldp+17,(__VdtypeVar[4U][1U]),24);
    bufp->fullIData(oldp+18,(__VdtypeVar[4U][2U]),24);
    bufp->fullIData(oldp+19,(__VdtypeVar[4U][3U]),24);
    bufp->fullIData(oldp+20,(__VdtypeVar[5U][0U]),24);
    bufp->fullIData(oldp+21,(__VdtypeVar[5U][1U]),24);
    bufp->fullIData(oldp+22,(__VdtypeVar[5U][2U]),24);
    bufp->fullIData(oldp+23,(__VdtypeVar[5U][3U]),24);
    bufp->fullIData(oldp+24,(__VdtypeVar[6U][0U]),24);
    bufp->fullIData(oldp+25,(__VdtypeVar[6U][1U]),24);
    bufp->fullIData(oldp+26,(__VdtypeVar[6U][2U]),24);
    bufp->fullIData(oldp+27,(__VdtypeVar[6U][3U]),24);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____4(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 4>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____4\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[0U]),24);
    bufp->fullIData(oldp+1,(__VdtypeVar[1U]),24);
    bufp->fullIData(oldp+2,(__VdtypeVar[2U]),24);
    bufp->fullIData(oldp+3,(__VdtypeVar[3U]),24);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____5(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 4>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____5\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[0U]),24);
    bufp->fullIData(oldp+1,(__VdtypeVar[1U]),24);
    bufp->fullIData(oldp+2,(__VdtypeVar[2U]),24);
    bufp->fullIData(oldp+3,(__VdtypeVar[3U]),24);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____6(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____6\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[0U]),24);
    bufp->fullIData(oldp+1,(__VdtypeVar[1U]),24);
    bufp->fullIData(oldp+2,(__VdtypeVar[2U]),24);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____7(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 7>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____7\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[0U]),24);
    bufp->fullIData(oldp+1,(__VdtypeVar[1U]),24);
    bufp->fullIData(oldp+2,(__VdtypeVar[2U]),24);
    bufp->fullIData(oldp+3,(__VdtypeVar[3U]),24);
    bufp->fullIData(oldp+4,(__VdtypeVar[4U]),24);
    bufp->fullIData(oldp+5,(__VdtypeVar[5U]),24);
    bufp->fullIData(oldp+6,(__VdtypeVar[6U]),24);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____8(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*20:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____8\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(__VdtypeVar[0]),21);
    bufp->fullIData(oldp+1,(__VdtypeVar[1]),21);
    bufp->fullIData(oldp+2,(__VdtypeVar[2]),21);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____9(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____9\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullSData(oldp+0,(__VdtypeVar[0]),12);
    bufp->fullSData(oldp+1,(__VdtypeVar[1]),12);
    bufp->fullSData(oldp+2,(__VdtypeVar[2]),12);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____10(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____10\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullCData(oldp+0,(__VdtypeVar[0]),4);
    bufp->fullCData(oldp+1,(__VdtypeVar[1]),4);
    bufp->fullCData(oldp+2,(__VdtypeVar[2]),4);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____11(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____11\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullQData(oldp+0,(__VdtypeVar[0]),40);
    bufp->fullQData(oldp+2,(__VdtypeVar[1]),40);
    bufp->fullQData(oldp+4,(__VdtypeVar[2]),40);
    bufp->fullQData(oldp+6,(__VdtypeVar[3]),40);
    bufp->fullQData(oldp+8,(__VdtypeVar[4]),40);
    bufp->fullQData(oldp+10,(__VdtypeVar[5]),40);
    bufp->fullQData(oldp+12,(__VdtypeVar[6]),40);
    bufp->fullQData(oldp+14,(__VdtypeVar[7]),40);
    bufp->fullQData(oldp+16,(__VdtypeVar[8]),40);
    bufp->fullQData(oldp+18,(__VdtypeVar[9]),40);
    bufp->fullQData(oldp+20,(__VdtypeVar[10]),40);
    bufp->fullQData(oldp+22,(__VdtypeVar[11]),40);
    bufp->fullQData(oldp+24,(__VdtypeVar[12]),40);
    bufp->fullQData(oldp+26,(__VdtypeVar[13]),40);
    bufp->fullQData(oldp+28,(__VdtypeVar[14]),40);
    bufp->fullQData(oldp+30,(__VdtypeVar[15]),40);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____12(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____12\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullQData(oldp+0,(__VdtypeVar[0]),40);
    bufp->fullQData(oldp+2,(__VdtypeVar[1]),40);
    bufp->fullQData(oldp+4,(__VdtypeVar[2]),40);
    bufp->fullQData(oldp+6,(__VdtypeVar[3]),40);
    bufp->fullQData(oldp+8,(__VdtypeVar[4]),40);
    bufp->fullQData(oldp+10,(__VdtypeVar[5]),40);
    bufp->fullQData(oldp+12,(__VdtypeVar[6]),40);
    bufp->fullQData(oldp+14,(__VdtypeVar[7]),40);
    bufp->fullQData(oldp+16,(__VdtypeVar[8]),40);
    bufp->fullQData(oldp+18,(__VdtypeVar[9]),40);
    bufp->fullQData(oldp+20,(__VdtypeVar[10]),40);
    bufp->fullQData(oldp+22,(__VdtypeVar[11]),40);
    bufp->fullQData(oldp+24,(__VdtypeVar[12]),40);
    bufp->fullQData(oldp+26,(__VdtypeVar[13]),40);
    bufp->fullQData(oldp+28,(__VdtypeVar[14]),40);
    bufp->fullQData(oldp+30,(__VdtypeVar[15]),40);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____13(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____13\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullQData(oldp+0,(__VdtypeVar[0]),40);
    bufp->fullQData(oldp+2,(__VdtypeVar[1]),40);
    bufp->fullQData(oldp+4,(__VdtypeVar[2]),40);
    bufp->fullQData(oldp+6,(__VdtypeVar[3]),40);
    bufp->fullQData(oldp+8,(__VdtypeVar[4]),40);
    bufp->fullQData(oldp+10,(__VdtypeVar[5]),40);
    bufp->fullQData(oldp+12,(__VdtypeVar[6]),40);
    bufp->fullQData(oldp+14,(__VdtypeVar[7]),40);
    bufp->fullQData(oldp+16,(__VdtypeVar[8]),40);
    bufp->fullQData(oldp+18,(__VdtypeVar[9]),40);
    bufp->fullQData(oldp+20,(__VdtypeVar[10]),40);
    bufp->fullQData(oldp+22,(__VdtypeVar[11]),40);
    bufp->fullQData(oldp+24,(__VdtypeVar[12]),40);
    bufp->fullQData(oldp+26,(__VdtypeVar[13]),40);
    bufp->fullQData(oldp+28,(__VdtypeVar[14]),40);
    bufp->fullQData(oldp+30,(__VdtypeVar[15]),40);
}

VL_ATTR_COLD void Vascal___024root__trace_full_dtype____14(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_full_dtype____14\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullWData(oldp+0,(__VdtypeVar[0]),128);
    bufp->fullWData(oldp+4,(__VdtypeVar[1]),128);
    bufp->fullWData(oldp+8,(__VdtypeVar[2]),128);
    bufp->fullWData(oldp+12,(__VdtypeVar[3]),128);
    bufp->fullWData(oldp+16,(__VdtypeVar[4]),128);
    bufp->fullWData(oldp+20,(__VdtypeVar[5]),128);
    bufp->fullWData(oldp+24,(__VdtypeVar[6]),128);
    bufp->fullWData(oldp+28,(__VdtypeVar[7]),128);
    bufp->fullWData(oldp+32,(__VdtypeVar[8]),128);
    bufp->fullWData(oldp+36,(__VdtypeVar[9]),128);
    bufp->fullWData(oldp+40,(__VdtypeVar[10]),128);
    bufp->fullWData(oldp+44,(__VdtypeVar[11]),128);
    bufp->fullWData(oldp+48,(__VdtypeVar[12]),128);
    bufp->fullWData(oldp+52,(__VdtypeVar[13]),128);
    bufp->fullWData(oldp+56,(__VdtypeVar[14]),128);
    bufp->fullWData(oldp+60,(__VdtypeVar[15]),128);
    bufp->fullWData(oldp+64,(__VdtypeVar[16]),128);
    bufp->fullWData(oldp+68,(__VdtypeVar[17]),128);
    bufp->fullWData(oldp+72,(__VdtypeVar[18]),128);
    bufp->fullWData(oldp+76,(__VdtypeVar[19]),128);
    bufp->fullWData(oldp+80,(__VdtypeVar[20]),128);
    bufp->fullWData(oldp+84,(__VdtypeVar[21]),128);
    bufp->fullWData(oldp+88,(__VdtypeVar[22]),128);
    bufp->fullWData(oldp+92,(__VdtypeVar[23]),128);
    bufp->fullWData(oldp+96,(__VdtypeVar[24]),128);
    bufp->fullWData(oldp+100,(__VdtypeVar[25]),128);
    bufp->fullWData(oldp+104,(__VdtypeVar[26]),128);
    bufp->fullWData(oldp+108,(__VdtypeVar[27]),128);
    bufp->fullWData(oldp+112,(__VdtypeVar[28]),128);
    bufp->fullWData(oldp+116,(__VdtypeVar[29]),128);
    bufp->fullWData(oldp+120,(__VdtypeVar[30]),128);
    bufp->fullWData(oldp+124,(__VdtypeVar[31]),128);
}
