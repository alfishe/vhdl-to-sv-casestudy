// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vascal.h for the primary calling header

#include "Vascal__pch.h"

void Vascal___024root___eval_triggers_vec__ico(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_triggers_vec__ico\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
}

bool Vascal___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vascal___024root___ico_sequent__TOP__0(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___ico_sequent__TOP__0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ascal__DOT__avl_rad_c = (0x0000001fU 
                                       & (((~ (IData)(vlSelfRef.avl_waitrequest)) 
                                           & (IData)(vlSelfRef.ascal__DOT__avl_write_i))
                                           ? ((IData)(1U) 
                                              + (IData)(vlSelfRef.ascal__DOT__avl_rad))
                                           : (IData)(vlSelfRef.ascal__DOT__avl_rad)));
    vlSelfRef.o_lltune = ((((((IData)(vlSelfRef.o_clk) 
                              << 3U) | ((IData)(vlSelfRef.i_clk) 
                                        << 2U)) | (
                                                   ((IData)(vlSelfRef.ascal__DOT__i_pce) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.ascal__DOT__o_vss))) 
                           << 4U) | ((((IData)(vlSelfRef.ascal__DOT__i_flm) 
                                       << 3U) | ((IData)(vlSelfRef.ascal__DOT__i_inter) 
                                                 << 2U)) 
                                     | (((IData)(vlSelfRef.ascal__DOT__i_pde) 
                                         << 1U) | (IData)(vlSelfRef.ascal__DOT__i_vss))));
}

void Vascal___024root___eval_ico(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_ico\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
        Vascal___024root___ico_sequent__TOP__0(vlSelf);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vascal___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vascal___024root___eval_phase__ico(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_phase__ico\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    Vascal___024root___eval_triggers_vec__ico(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vascal___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vascal___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        Vascal___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vascal___024root___eval_triggers_vec__act(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_triggers_vec__act\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    (((((IData)(vlSelfRef.poly_clk) 
                                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__poly_clk__0))) 
                                                       << 9U) 
                                                      | (((IData)(vlSelfRef.pal2_clk) 
                                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pal2_clk__0))) 
                                                         << 8U)) 
                                                     | (((((((IData)(vlSelfRef.pal1_clk) 
                                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__pal1_clk__0))) 
                                                            << 3U) 
                                                           | (((~ (IData)(vlSelfRef.ascal__DOT__o_reset_na)) 
                                                               & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ascal__DOT__o_reset_na__0)) 
                                                              << 2U)) 
                                                          | ((((~ (IData)(vlSelfRef.ascal__DOT__avl_reset_na)) 
                                                               & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ascal__DOT__avl_reset_na__0)) 
                                                              << 1U) 
                                                             | ((~ (IData)(vlSelfRef.ascal__DOT__i_reset_na)) 
                                                                & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ascal__DOT__i_reset_na__0)))) 
                                                         << 4U) 
                                                        | (((((IData)(vlSelfRef.avl_clk) 
                                                              & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__avl_clk__0))) 
                                                             << 3U) 
                                                            | (((IData)(vlSelfRef.o_clk) 
                                                                & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__o_clk__0))) 
                                                               << 2U)) 
                                                           | ((((~ (IData)(vlSelfRef.reset_na)) 
                                                                & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reset_na__0)) 
                                                               << 1U) 
                                                              | ((IData)(vlSelfRef.i_clk) 
                                                                 & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__i_clk__0)))))))));
    vlSelfRef.__Vtrigprevexpr___TOP__i_clk__0 = vlSelfRef.i_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__reset_na__0 = vlSelfRef.reset_na;
    vlSelfRef.__Vtrigprevexpr___TOP__o_clk__0 = vlSelfRef.o_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__avl_clk__0 = vlSelfRef.avl_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__ascal__DOT__i_reset_na__0 
        = vlSelfRef.ascal__DOT__i_reset_na;
    vlSelfRef.__Vtrigprevexpr___TOP__ascal__DOT__avl_reset_na__0 
        = vlSelfRef.ascal__DOT__avl_reset_na;
    vlSelfRef.__Vtrigprevexpr___TOP__ascal__DOT__o_reset_na__0 
        = vlSelfRef.ascal__DOT__o_reset_na;
    vlSelfRef.__Vtrigprevexpr___TOP__pal1_clk__0 = vlSelfRef.pal1_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__pal2_clk__0 = vlSelfRef.pal2_clk;
    vlSelfRef.__Vtrigprevexpr___TOP__poly_clk__0 = vlSelfRef.poly_clk;
}

bool Vascal___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vascal___024root___nba_sequent__TOP__0(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__ascal__DOT__pal1_mem__v0 = 0U;
    if (vlSelfRef.pal1_wr) {
        vlSelfRef.__VdlyVal__ascal__DOT__pal1_mem__v0 
            = vlSelfRef.pal1_dw;
        vlSelfRef.__VdlyDim0__ascal__DOT__pal1_mem__v0 
            = vlSelfRef.pal1_a;
        vlSelfRef.__VdlySet__ascal__DOT__pal1_mem__v0 = 1U;
    }
    vlSelfRef.pal1_dr = vlSelfRef.ascal__DOT__pal1_mem
        [vlSelfRef.pal1_a];
}

void Vascal___024root___nba_sequent__TOP__1(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__1\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__ascal__DOT__pal2_mem__v0 = 0U;
    if (vlSelfRef.pal2_wr) {
        vlSelfRef.__VdlyVal__ascal__DOT__pal2_mem__v0 
            = vlSelfRef.pal2_dw;
        vlSelfRef.__VdlyDim0__ascal__DOT__pal2_mem__v0 
            = vlSelfRef.pal2_a;
        vlSelfRef.__VdlySet__ascal__DOT__pal2_mem__v0 = 1U;
    }
    vlSelfRef.pal2_dr = vlSelfRef.ascal__DOT__pal2_mem
        [vlSelfRef.pal2_a];
}

void Vascal___024root___nba_sequent__TOP__2(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__2\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__ascal__DOT__i_vdivr = vlSelfRef.ascal__DOT__i_vdivr;
    vlSelfRef.__Vdly__ascal__DOT__i_divcpt = vlSelfRef.ascal__DOT__i_divcpt;
    vlSelfRef.__Vdly__ascal__DOT__i_divrun = vlSelfRef.ascal__DOT__i_divrun;
    vlSelfRef.__Vdly__ascal__DOT__i_push = vlSelfRef.ascal__DOT__i_push;
    vlSelfRef.__Vdly__ascal__DOT__i_pushhead = vlSelfRef.ascal__DOT__i_pushhead;
    vlSelfRef.__Vdly__ascal__DOT__i_eol = vlSelfRef.ascal__DOT__i_eol;
    vlSelfRef.__Vdly__ascal__DOT__i_freeze = vlSelfRef.ascal__DOT__i_freeze;
    vlSelfRef.__Vdly__ascal__DOT__i_bob_deint = vlSelfRef.ascal__DOT__i_bob_deint;
    vlSelfRef.__Vdly__ascal__DOT__i_iauto = vlSelfRef.ascal__DOT__i_iauto;
    vlSelfRef.__Vdly__ascal__DOT__i_wreq = vlSelfRef.ascal__DOT__i_wreq;
    vlSelfRef.__Vdly__ascal__DOT__i_head[0U] = vlSelfRef.ascal__DOT__i_head[0U];
    vlSelfRef.__Vdly__ascal__DOT__i_head[1U] = vlSelfRef.ascal__DOT__i_head[1U];
    vlSelfRef.__Vdly__ascal__DOT__i_head[2U] = vlSelfRef.ascal__DOT__i_head[2U];
    vlSelfRef.__Vdly__ascal__DOT__i_head[3U] = vlSelfRef.ascal__DOT__i_head[3U];
    vlSelfRef.__Vdly__ascal__DOT__i_ppix = vlSelfRef.ascal__DOT__i_ppix;
    vlSelfRef.__Vdly__ascal__DOT__i_pvs = vlSelfRef.ascal__DOT__i_pvs;
    vlSelfRef.__Vdly__ascal__DOT__i_pfl = vlSelfRef.ascal__DOT__i_pfl;
    vlSelfRef.__Vdly__ascal__DOT__i_vs_pre = vlSelfRef.ascal__DOT__i_vs_pre;
    vlSelfRef.__Vdly__ascal__DOT__i_de_pre = vlSelfRef.ascal__DOT__i_de_pre;
    vlSelfRef.__Vdly__ascal__DOT__i_fl_pre = vlSelfRef.ascal__DOT__i_fl_pre;
    vlSelfRef.__Vdly__ascal__DOT__i_intercnt = vlSelfRef.ascal__DOT__i_intercnt;
    vlSelfRef.__Vdly__ascal__DOT__i_sof = vlSelfRef.ascal__DOT__i_sof;
    vlSelfRef.__Vdly__ascal__DOT__i_vcpt = vlSelfRef.ascal__DOT__i_vcpt;
    vlSelfRef.__Vdly__ascal__DOT__i_line = vlSelfRef.ascal__DOT__i_line;
    vlSelfRef.__Vdly__ascal__DOT__i_adrsi = vlSelfRef.ascal__DOT__i_adrsi;
    vlSelfRef.__Vdly__ascal__DOT__i_ven = vlSelfRef.ascal__DOT__i_ven;
    vlSelfRef.__Vdly__ascal__DOT__i_vimax = vlSelfRef.ascal__DOT__i_vimax;
    vlSelfRef.__Vdly__ascal__DOT__i_hcpt = vlSelfRef.ascal__DOT__i_hcpt;
    vlSelfRef.__Vdly__ascal__DOT__i_himax = vlSelfRef.ascal__DOT__i_himax;
    vlSelfRef.__Vdly__ascal__DOT__i_hmin = vlSelfRef.ascal__DOT__i_hmin;
    vlSelfRef.__Vdly__ascal__DOT__i_hmax = vlSelfRef.ascal__DOT__i_hmax;
    vlSelfRef.__Vdly__ascal__DOT__i_vmin = vlSelfRef.ascal__DOT__i_vmin;
    vlSelfRef.__Vdly__ascal__DOT__i_vmax = vlSelfRef.ascal__DOT__i_vmax;
    vlSelfRef.__Vdly__ascal__DOT__i_hburst = vlSelfRef.ascal__DOT__i_hburst;
    vlSelfRef.__Vdly__ascal__DOT__i_mode = vlSelfRef.ascal__DOT__i_mode;
    vlSelfRef.__Vdly__ascal__DOT__i_format = vlSelfRef.ascal__DOT__i_format;
    vlSelfRef.__Vdly__ascal__DOT__i_bil = vlSelfRef.ascal__DOT__i_bil;
    vlSelfRef.__Vdly__ascal__DOT__i_vmaxmin = vlSelfRef.ascal__DOT__i_vmaxmin;
    vlSelfRef.__Vdly__ascal__DOT__i_half = vlSelfRef.ascal__DOT__i_half;
    vlSelfRef.__Vdly__ascal__DOT__i_divstart = vlSelfRef.ascal__DOT__i_divstart;
    vlSelfRef.__Vdly__ascal__DOT__i_vacc = vlSelfRef.ascal__DOT__i_vacc;
    vlSelfRef.__Vdly__ascal__DOT__i_vnp = vlSelfRef.ascal__DOT__i_vnp;
    vlSelfRef.__Vdly__ascal__DOT__i_hacc = vlSelfRef.ascal__DOT__i_hacc;
    vlSelfRef.__Vdly__ascal__DOT__i_hnp = vlSelfRef.ascal__DOT__i_hnp;
    vlSelfRef.__Vdly__ascal__DOT__i_hpixp = vlSelfRef.ascal__DOT__i_hpixp;
    vlSelfRef.__Vdly__ascal__DOT__i_hpix0 = vlSelfRef.ascal__DOT__i_hpix0;
    vlSelfRef.__Vdly__ascal__DOT__i_hpix1 = vlSelfRef.ascal__DOT__i_hpix1;
    vlSelfRef.__Vdly__ascal__DOT__i_hpix2 = vlSelfRef.ascal__DOT__i_hpix2;
    vlSelfRef.__Vdly__ascal__DOT__i_hpix3 = vlSelfRef.ascal__DOT__i_hpix3;
    vlSelfRef.__Vdly__ascal__DOT__i_hpix4 = vlSelfRef.ascal__DOT__i_hpix4;
    vlSelfRef.__Vdly__ascal__DOT__i_hnp1 = vlSelfRef.ascal__DOT__i_hnp1;
    vlSelfRef.__Vdly__ascal__DOT__i_hnp2 = vlSelfRef.ascal__DOT__i_hnp2;
    vlSelfRef.__Vdly__ascal__DOT__i_hnp3 = vlSelfRef.ascal__DOT__i_hnp3;
    vlSelfRef.__Vdly__ascal__DOT__i_hnp4 = vlSelfRef.ascal__DOT__i_hnp4;
    vlSelfRef.__Vdly__ascal__DOT__i_ven1 = vlSelfRef.ascal__DOT__i_ven1;
    vlSelfRef.__Vdly__ascal__DOT__i_ven2 = vlSelfRef.ascal__DOT__i_ven2;
    vlSelfRef.__Vdly__ascal__DOT__i_ven3 = vlSelfRef.ascal__DOT__i_ven3;
    vlSelfRef.__Vdly__ascal__DOT__i_ven4 = vlSelfRef.ascal__DOT__i_ven4;
    vlSelfRef.__Vdly__ascal__DOT__i_ven5 = vlSelfRef.ascal__DOT__i_ven5;
    vlSelfRef.__Vdly__ascal__DOT__i_ven6 = vlSelfRef.ascal__DOT__i_ven6;
    vlSelfRef.__Vdly__ascal__DOT__i_div = vlSelfRef.ascal__DOT__i_div;
    vlSelfRef.__Vdly__ascal__DOT__i_dir = vlSelfRef.ascal__DOT__i_dir;
    vlSelfRef.__Vdly__ascal__DOT__i_h_frac = vlSelfRef.ascal__DOT__i_h_frac;
    vlSelfRef.__Vdly__ascal__DOT__i_h_bil_t = vlSelfRef.ascal__DOT__i_h_bil_t;
    vlSelfRef.__Vdly__ascal__DOT__i_hpix = vlSelfRef.ascal__DOT__i_hpix;
    vlSelfRef.__Vdly__ascal__DOT__i_pix = vlSelfRef.ascal__DOT__i_pix;
    vlSelfRef.__Vdly__ascal__DOT__i_shift[0U] = vlSelfRef.ascal__DOT__i_shift[0U];
    vlSelfRef.__Vdly__ascal__DOT__i_shift[1U] = vlSelfRef.ascal__DOT__i_shift[1U];
    vlSelfRef.__Vdly__ascal__DOT__i_shift[2U] = vlSelfRef.ascal__DOT__i_shift[2U];
    vlSelfRef.__Vdly__ascal__DOT__i_shift[3U] = vlSelfRef.ascal__DOT__i_shift[3U];
    vlSelfRef.__Vdly__ascal__DOT__i_pushend = vlSelfRef.ascal__DOT__i_pushend;
    vlSelfRef.__Vdly__ascal__DOT__i_pushend2 = vlSelfRef.ascal__DOT__i_pushend2;
    vlSelfRef.__Vdly__ascal__DOT__i_de_delay = vlSelfRef.ascal__DOT__i_de_delay;
    vlSelfRef.__Vdly__ascal__DOT__i_lwad = vlSelfRef.ascal__DOT__i_lwad;
    vlSelfRef.__Vdly__ascal__DOT__i_lrad = vlSelfRef.ascal__DOT__i_lrad;
    vlSelfRef.__Vdly__ascal__DOT__i_hbcpt = vlSelfRef.ascal__DOT__i_hbcpt;
    vlSelfRef.__Vdly__ascal__DOT__i_wad = vlSelfRef.ascal__DOT__i_wad;
    vlSelfRef.__Vdly__ascal__DOT__i_lwr = vlSelfRef.ascal__DOT__i_lwr;
    vlSelfRef.__Vdly__ascal__DOT__i_pushhead2 = vlSelfRef.ascal__DOT__i_pushhead2;
    vlSelfRef.__Vdly__ascal__DOT__i_pushhead3 = vlSelfRef.ascal__DOT__i_pushhead3;
    vlSelfRef.__Vdly__ascal__DOT__i_alt = vlSelfRef.ascal__DOT__i_alt;
    vlSelfRef.__Vdly__ascal__DOT__i_adrs = vlSelfRef.ascal__DOT__i_adrs;
    vlSelfRef.__Vdly__ascal__DOT__i_wadrs_mem = vlSelfRef.ascal__DOT__i_wadrs_mem;
    vlSelfRef.__Vdly__ascal__DOT__i_walt_mem = vlSelfRef.ascal__DOT__i_walt_mem;
    vlSelfRef.__Vdly__ascal__DOT__i_wline_mem = vlSelfRef.ascal__DOT__i_wline_mem;
    vlSelfRef.__Vdly__ascal__DOT__i_wreq_mem = vlSelfRef.ascal__DOT__i_wreq_mem;
    vlSelfRef.__Vdly__ascal__DOT__i_wdelay = vlSelfRef.ascal__DOT__i_wdelay;
    vlSelfRef.__Vdly__ascal__DOT__i_hdown = vlSelfRef.ascal__DOT__i_hdown;
    vlSelfRef.__Vdly__ascal__DOT__i_vdown = vlSelfRef.ascal__DOT__i_vdown;
    vlSelfRef.__Vdly__ascal__DOT__i_hsize = vlSelfRef.ascal__DOT__i_hsize;
    vlSelfRef.__Vdly__ascal__DOT__i_vsize = vlSelfRef.ascal__DOT__i_vsize;
    vlSelfRef.__Vdly__ascal__DOT__i_ohsize = vlSelfRef.ascal__DOT__i_ohsize;
    vlSelfRef.__Vdly__ascal__DOT__i_ovsize = vlSelfRef.ascal__DOT__i_ovsize;
    vlSelfRef.__Vdly__ascal__DOT__i_pde = vlSelfRef.ascal__DOT__i_pde;
    vlSelfRef.__Vdly__ascal__DOT__i_pce = vlSelfRef.ascal__DOT__i_pce;
    vlSelfRef.__Vdly__ascal__DOT__i_inter = vlSelfRef.ascal__DOT__i_inter;
    vlSelfRef.__Vdly__ascal__DOT__i_flm = vlSelfRef.ascal__DOT__i_flm;
}

void Vascal___024root___nba_sequent__TOP__3(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__3\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_offset__17__b;
    __Vfunc_ascal__DOT__buf_offset__17__b = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_offset__18__b;
    __Vfunc_ascal__DOT__buf_offset__18__b = 0;
    IData/*31:0*/ __Vfunc_ascal__DOT__buf_offset__19__Vfuncout;
    __Vfunc_ascal__DOT__buf_offset__19__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_offset__19__b;
    __Vfunc_ascal__DOT__buf_offset__19__b = 0;
    IData/*31:0*/ __Vfunc_ascal__DOT__buf_offset__20__Vfuncout;
    __Vfunc_ascal__DOT__buf_offset__20__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_offset__20__b;
    __Vfunc_ascal__DOT__buf_offset__20__b = 0;
    CData/*0:0*/ __Vdly__ascal__DOT__avl_read_i;
    __Vdly__ascal__DOT__avl_read_i = 0;
    CData/*0:0*/ __Vdly__ascal__DOT__avl_write_i;
    __Vdly__ascal__DOT__avl_write_i = 0;
    CData/*0:0*/ __Vdly__ascal__DOT__avl_write_sr;
    __Vdly__ascal__DOT__avl_write_sr = 0;
    CData/*0:0*/ __Vdly__ascal__DOT__avl_read_sr;
    __Vdly__ascal__DOT__avl_read_sr = 0;
    CData/*4:0*/ __Vdly__ascal__DOT__avl_rad;
    __Vdly__ascal__DOT__avl_rad = 0;
    CData/*1:0*/ __Vdly__ascal__DOT__avl_state;
    __Vdly__ascal__DOT__avl_state = 0;
    // Body
    vlSelfRef.__Vdly__ascal__DOT__avl_wad = vlSelfRef.ascal__DOT__avl_wad;
    vlSelfRef.__Vdly__ascal__DOT__avl_readdataack = vlSelfRef.ascal__DOT__avl_readdataack;
    __Vdly__ascal__DOT__avl_write_sr = vlSelfRef.ascal__DOT__avl_write_sr;
    __Vdly__ascal__DOT__avl_read_sr = vlSelfRef.ascal__DOT__avl_read_sr;
    __Vdly__ascal__DOT__avl_state = vlSelfRef.ascal__DOT__avl_state;
    vlSelfRef.__Vdly__ascal__DOT__avl_readack = vlSelfRef.ascal__DOT__avl_readack;
    __Vdly__ascal__DOT__avl_read_i = vlSelfRef.ascal__DOT__avl_read_i;
    __Vdly__ascal__DOT__avl_rad = vlSelfRef.ascal__DOT__avl_rad;
    __Vdly__ascal__DOT__avl_write_i = vlSelfRef.ascal__DOT__avl_write_i;
    if (vlSelfRef.ascal__DOT__avl_reset_na) {
        __Vdly__ascal__DOT__avl_read_i = 0U;
        __Vdly__ascal__DOT__avl_write_i = 0U;
        __Vdly__ascal__DOT__avl_write_sr = (((IData)(vlSelfRef.ascal__DOT__avl_write_sr) 
                                             | (IData)(vlSelfRef.ascal__DOT__avl_write_pulse)) 
                                            & (~ (IData)(vlSelfRef.ascal__DOT__avl_write_clr)));
        __Vdly__ascal__DOT__avl_read_sr = (((IData)(vlSelfRef.ascal__DOT__avl_read_sr) 
                                            | (IData)(vlSelfRef.ascal__DOT__avl_read_pulse)) 
                                           & (~ (IData)(vlSelfRef.ascal__DOT__avl_read_clr)));
        vlSelfRef.ascal__DOT__avl_write_clr = 0U;
        vlSelfRef.ascal__DOT__avl_read_clr = 0U;
        __Vdly__ascal__DOT__avl_rad = vlSelfRef.ascal__DOT__avl_rad_c;
        if ((0U == (IData)(vlSelfRef.ascal__DOT__avl_state))) {
            if (vlSelfRef.ascal__DOT__avl_write_sr) {
                __Vdly__ascal__DOT__avl_state = 1U;
                vlSelfRef.ascal__DOT__avl_write_clr = 1U;
                __Vdly__ascal__DOT__avl_rad = ((IData)(vlSelfRef.ascal__DOT__avl_walt)
                                                ? 0x00000010U
                                                : 0U);
                vlSelfRef.avl_address = ((IData)(vlSelfRef.ascal__DOT__avl_wline)
                                          ? VL_SHIFTR_III(32,32,32, 
                                                          (vlSelfRef.ascal__DOT__avl_wadrs 
                                                           + vlSelfRef.ascal__DOT__avl_i_offset1), 4U)
                                          : VL_SHIFTR_III(32,32,32, 
                                                          (vlSelfRef.ascal__DOT__avl_wadrs 
                                                           + vlSelfRef.ascal__DOT__avl_i_offset0), 4U));
            } else if (vlSelfRef.ascal__DOT__avl_read_sr) {
                __Vdly__ascal__DOT__avl_state = 2U;
                vlSelfRef.ascal__DOT__avl_read_clr = 1U;
            }
        } else if ((1U == (IData)(vlSelfRef.ascal__DOT__avl_state))) {
            __Vdly__ascal__DOT__avl_write_i = 1U;
            if (((IData)(vlSelfRef.ascal__DOT__avl_write_i) 
                 & (~ (IData)(vlSelfRef.avl_waitrequest)))) {
                if ((0x0000000fU == (0x0000000fU & (IData)(vlSelfRef.ascal__DOT__avl_rad)))) {
                    __Vdly__ascal__DOT__avl_write_i = 0U;
                    __Vdly__ascal__DOT__avl_state = 0U;
                }
            }
        } else if ((2U == (IData)(vlSelfRef.ascal__DOT__avl_state))) {
            vlSelfRef.ascal__DOT__unnamedblk3__DOT__adr_v 
                = ((IData)(vlSelfRef.ascal__DOT__avl_rline)
                    ? (vlSelfRef.ascal__DOT__avl_radrs 
                       + vlSelfRef.ascal__DOT__avl_o_offset1)
                    : (vlSelfRef.ascal__DOT__avl_radrs 
                       + vlSelfRef.ascal__DOT__avl_o_offset0));
            __Vdly__ascal__DOT__avl_read_i = 1U;
            vlSelfRef.avl_address = VL_SHIFTR_III(32,32,32, vlSelfRef.ascal__DOT__unnamedblk3__DOT__adr_v, 4U);
            if (((IData)(vlSelfRef.ascal__DOT__avl_read_i) 
                 & (~ (IData)(vlSelfRef.avl_waitrequest)))) {
                vlSelfRef.__Vdly__ascal__DOT__avl_readack 
                    = (1U & (~ (IData)(vlSelfRef.ascal__DOT__avl_readack)));
                __Vdly__ascal__DOT__avl_state = 0U;
                __Vdly__ascal__DOT__avl_read_i = 0U;
            }
        } else {
            __Vdly__ascal__DOT__avl_state = 0U;
        }
        if (vlSelfRef.ascal__DOT__avl_write_pulse) {
            vlSelfRef.ascal__DOT__avl_wadrs = (0x007fffffU 
                                               & vlSelfRef.ascal__DOT__i_wadrs);
            vlSelfRef.ascal__DOT__avl_wline = vlSelfRef.ascal__DOT__i_wline;
            vlSelfRef.ascal__DOT__avl_walt = vlSelfRef.ascal__DOT__i_walt;
        }
        vlSelfRef.ascal__DOT__avl_rline = vlSelfRef.ascal__DOT__o_rline;
        vlSelfRef.ascal__DOT__avl_radrs = vlSelfRef.ascal__DOT__o_adrs;
        __Vfunc_ascal__DOT__buf_offset__20__b = vlSelfRef.ascal__DOT__o_ibuf1;
        __Vfunc_ascal__DOT__buf_offset__20__Vfuncout 
            = ((1U == (IData)(__Vfunc_ascal__DOT__buf_offset__20__b))
                ? 0x00800000U : ((2U == (IData)(__Vfunc_ascal__DOT__buf_offset__20__b))
                                  ? 0x01000000U : 0U));
        vlSelfRef.ascal__DOT__avl_i_offset1 = __Vfunc_ascal__DOT__buf_offset__20__Vfuncout;
        __Vfunc_ascal__DOT__buf_offset__19__b = vlSelfRef.ascal__DOT__o_ibuf0;
        __Vfunc_ascal__DOT__buf_offset__19__Vfuncout 
            = ((1U == (IData)(__Vfunc_ascal__DOT__buf_offset__19__b))
                ? 0x00800000U : ((2U == (IData)(__Vfunc_ascal__DOT__buf_offset__19__b))
                                  ? 0x01000000U : 0U));
        vlSelfRef.ascal__DOT__avl_i_offset0 = __Vfunc_ascal__DOT__buf_offset__19__Vfuncout;
        vlSelfRef.ascal__DOT__avl_write_pulse = ((IData)(vlSelfRef.ascal__DOT__avl_write_sync) 
                                                 ^ (IData)(vlSelfRef.ascal__DOT__avl_write_sync2));
        vlSelfRef.ascal__DOT__avl_write_sync2 = vlSelfRef.ascal__DOT__avl_write_sync;
        if (vlSelfRef.ascal__DOT__avl_fb_ena) {
            if (((~ (IData)(vlSelfRef.ascal__DOT__avl_o_vs_sync)) 
                 & (IData)(vlSelfRef.ascal__DOT__avl_o_vs))) {
                vlSelfRef.ascal__DOT__avl_o_offset0 
                    = vlSelfRef.o_fb_base;
                vlSelfRef.ascal__DOT__avl_o_offset1 
                    = vlSelfRef.o_fb_base;
            }
        } else {
            __Vfunc_ascal__DOT__buf_offset__17__b = vlSelfRef.ascal__DOT__o_obuf0;
            __Vfunc_ascal__DOT__buf_offset__18__b = vlSelfRef.ascal__DOT__o_obuf1;
            vlSelfRef.ascal__DOT____VlemCall_7__buf_offset 
                = ((1U == (IData)(__Vfunc_ascal__DOT__buf_offset__17__b))
                    ? 0x00800000U : ((2U == (IData)(__Vfunc_ascal__DOT__buf_offset__17__b))
                                      ? 0x01000000U
                                      : 0U));
            vlSelfRef.ascal__DOT____VlemCall_8__buf_offset 
                = ((1U == (IData)(__Vfunc_ascal__DOT__buf_offset__18__b))
                    ? 0x00800000U : ((2U == (IData)(__Vfunc_ascal__DOT__buf_offset__18__b))
                                      ? 0x01000000U
                                      : 0U));
            vlSelfRef.ascal__DOT__avl_o_offset0 = ((IData)(0x00000100U) 
                                                   + vlSelfRef.ascal__DOT____VlemCall_7__buf_offset);
            vlSelfRef.ascal__DOT__avl_o_offset1 = ((IData)(0x00000100U) 
                                                   + vlSelfRef.ascal__DOT____VlemCall_8__buf_offset);
        }
        if (vlSelfRef.avl_readdatavalid) {
            vlSelfRef.__Vdly__ascal__DOT__avl_wad = 
                (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__avl_wad)));
            if ((0x0000000eU == (0x0000000fU & (IData)(vlSelfRef.ascal__DOT__avl_wad)))) {
                vlSelfRef.__Vdly__ascal__DOT__avl_readdataack 
                    = (1U & (~ (IData)(vlSelfRef.ascal__DOT__avl_readdataack)));
            }
        }
        if (((~ (IData)(vlSelfRef.ascal__DOT__avl_o_vs_sync)) 
             & (IData)(vlSelfRef.ascal__DOT__avl_o_vs))) {
            vlSelfRef.__Vdly__ascal__DOT__avl_wad = 0x1fU;
        }
        vlSelfRef.ascal__DOT__avl_o_vs = vlSelfRef.ascal__DOT__avl_o_vs_sync;
        vlSelfRef.ascal__DOT__avl_read_pulse = ((IData)(vlSelfRef.ascal__DOT__avl_read_sync) 
                                                ^ (IData)(vlSelfRef.ascal__DOT__avl_read_sync2));
        vlSelfRef.ascal__DOT__avl_read_sync2 = vlSelfRef.ascal__DOT__avl_read_sync;
        vlSelfRef.ascal__DOT__avl_write_sync = vlSelfRef.ascal__DOT__i_write;
        vlSelfRef.ascal__DOT__avl_fb_ena = vlSelfRef.o_fb_ena;
        vlSelfRef.ascal__DOT__avl_o_vs_sync = (1U & 
                                               ((IData)(vlSelfRef.ascal__DOT__o_vsv) 
                                                >> 0x0bU));
        vlSelfRef.ascal__DOT__avl_read_sync = vlSelfRef.ascal__DOT__o_read;
    } else {
        vlSelfRef.__Vdly__ascal__DOT__avl_readack = 0U;
        __Vdly__ascal__DOT__avl_state = 0U;
        __Vdly__ascal__DOT__avl_write_sr = 0U;
        __Vdly__ascal__DOT__avl_read_sr = 0U;
        vlSelfRef.__Vdly__ascal__DOT__avl_readdataack = 0U;
    }
    vlSelfRef.ascal__DOT__avl_write_sr = __Vdly__ascal__DOT__avl_write_sr;
    vlSelfRef.ascal__DOT__avl_read_sr = __Vdly__ascal__DOT__avl_read_sr;
    vlSelfRef.ascal__DOT__avl_state = __Vdly__ascal__DOT__avl_state;
    vlSelfRef.ascal__DOT__avl_read_i = __Vdly__ascal__DOT__avl_read_i;
    vlSelfRef.ascal__DOT__avl_rad = __Vdly__ascal__DOT__avl_rad;
    vlSelfRef.ascal__DOT__avl_write_i = __Vdly__ascal__DOT__avl_write_i;
    vlSelfRef.avl_read = vlSelfRef.ascal__DOT__avl_read_i;
    vlSelfRef.avl_write = vlSelfRef.ascal__DOT__avl_write_i;
}

void Vascal___024root___nba_sequent__TOP__4(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__4\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__swap_bytes__22__d;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__swap_bytes__22__d);
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__swap_bytes__22__e;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__swap_bytes__22__e);
    // Body
    vlSelfRef.__VdlySet__ascal__DOT__o_dpram__v0 = 0U;
    if (vlSelfRef.ascal__DOT__avl_wr) {
        vlSelfRef.__VdlyVal__ascal__DOT__o_dpram__v0[0U] 
            = vlSelfRef.ascal__DOT__avl_dw[0U];
        vlSelfRef.__VdlyVal__ascal__DOT__o_dpram__v0[1U] 
            = vlSelfRef.ascal__DOT__avl_dw[1U];
        vlSelfRef.__VdlyVal__ascal__DOT__o_dpram__v0[2U] 
            = vlSelfRef.ascal__DOT__avl_dw[2U];
        vlSelfRef.__VdlyVal__ascal__DOT__o_dpram__v0[3U] 
            = vlSelfRef.ascal__DOT__avl_dw[3U];
        vlSelfRef.__VdlyDim0__ascal__DOT__o_dpram__v0 
            = vlSelfRef.ascal__DOT__avl_wad;
        vlSelfRef.__VdlySet__ascal__DOT__o_dpram__v0 = 1U;
    }
    vlSelfRef.ascal__DOT__avl_dr[0U] = vlSelfRef.ascal__DOT__i_dpram
        [vlSelfRef.ascal__DOT__avl_rad_c][0U];
    vlSelfRef.ascal__DOT__avl_dr[1U] = vlSelfRef.ascal__DOT__i_dpram
        [vlSelfRef.ascal__DOT__avl_rad_c][1U];
    vlSelfRef.ascal__DOT__avl_dr[2U] = vlSelfRef.ascal__DOT__i_dpram
        [vlSelfRef.ascal__DOT__avl_rad_c][2U];
    vlSelfRef.ascal__DOT__avl_dr[3U] = vlSelfRef.ascal__DOT__i_dpram
        [vlSelfRef.ascal__DOT__avl_rad_c][3U];
    __Vfunc_ascal__DOT__swap_bytes__22__d[0U] = vlSelfRef.ascal__DOT__avl_dr[0U];
    __Vfunc_ascal__DOT__swap_bytes__22__d[1U] = vlSelfRef.ascal__DOT__avl_dr[1U];
    __Vfunc_ascal__DOT__swap_bytes__22__d[2U] = vlSelfRef.ascal__DOT__avl_dr[2U];
    __Vfunc_ascal__DOT__swap_bytes__22__d[3U] = vlSelfRef.ascal__DOT__avl_dr[3U];
    VL_ZERO_W(128, __Vfunc_ascal__DOT__swap_bytes__22__e);
    __Vfunc_ascal__DOT__swap_bytes__22__e[0U] = ((0xff000000U 
                                                  & __Vfunc_ascal__DOT__swap_bytes__22__e[0U]) 
                                                 | ((0x00ff0000U 
                                                     & (__Vfunc_ascal__DOT__swap_bytes__22__d[3U] 
                                                        << 8U)) 
                                                    | ((0x0000ff00U 
                                                        & (__Vfunc_ascal__DOT__swap_bytes__22__d[3U] 
                                                           >> 8U)) 
                                                       | (__Vfunc_ascal__DOT__swap_bytes__22__d[3U] 
                                                          >> 0x00000018U))));
    __Vfunc_ascal__DOT__swap_bytes__22__e[0U] = ((0x00ffffffU 
                                                  & __Vfunc_ascal__DOT__swap_bytes__22__e[0U]) 
                                                 | (((0x00ff0000U 
                                                      & __Vfunc_ascal__DOT__swap_bytes__22__d[2U]) 
                                                     | ((0x0000ff00U 
                                                         & (__Vfunc_ascal__DOT__swap_bytes__22__d[2U] 
                                                            >> 0x00000010U)) 
                                                        | (0x000000ffU 
                                                           & __Vfunc_ascal__DOT__swap_bytes__22__d[3U]))) 
                                                    << 0x00000018U));
    __Vfunc_ascal__DOT__swap_bytes__22__e[1U] = ((0xffff0000U 
                                                  & __Vfunc_ascal__DOT__swap_bytes__22__e[1U]) 
                                                 | (((0x00ff0000U 
                                                      & __Vfunc_ascal__DOT__swap_bytes__22__d[2U]) 
                                                     | ((0x0000ff00U 
                                                         & (__Vfunc_ascal__DOT__swap_bytes__22__d[2U] 
                                                            >> 0x00000010U)) 
                                                        | (0x000000ffU 
                                                           & __Vfunc_ascal__DOT__swap_bytes__22__d[3U]))) 
                                                    >> 8U));
    __Vfunc_ascal__DOT__swap_bytes__22__e[1U] = ((0x0000ffffU 
                                                  & __Vfunc_ascal__DOT__swap_bytes__22__e[1U]) 
                                                 | (((0x00ff0000U 
                                                      & (__Vfunc_ascal__DOT__swap_bytes__22__d[1U] 
                                                         >> 8U)) 
                                                     | ((0x0000ff00U 
                                                         & (__Vfunc_ascal__DOT__swap_bytes__22__d[2U] 
                                                            << 8U)) 
                                                        | (0x000000ffU 
                                                           & (__Vfunc_ascal__DOT__swap_bytes__22__d[2U] 
                                                              >> 8U)))) 
                                                    << 0x00000010U));
    __Vfunc_ascal__DOT__swap_bytes__22__e[2U] = ((0xffffff00U 
                                                  & __Vfunc_ascal__DOT__swap_bytes__22__e[2U]) 
                                                 | (((0x00ff0000U 
                                                      & (__Vfunc_ascal__DOT__swap_bytes__22__d[1U] 
                                                         >> 8U)) 
                                                     | ((0x0000ff00U 
                                                         & (__Vfunc_ascal__DOT__swap_bytes__22__d[2U] 
                                                            << 8U)) 
                                                        | (0x000000ffU 
                                                           & (__Vfunc_ascal__DOT__swap_bytes__22__d[2U] 
                                                              >> 8U)))) 
                                                    >> 0x00000010U));
    __Vfunc_ascal__DOT__swap_bytes__22__e[2U] = ((0x000000ffU 
                                                  & __Vfunc_ascal__DOT__swap_bytes__22__e[2U]) 
                                                 | (((0x00ff0000U 
                                                      & (__Vfunc_ascal__DOT__swap_bytes__22__d[1U] 
                                                         << 0x00000010U)) 
                                                     | ((0x0000ff00U 
                                                         & __Vfunc_ascal__DOT__swap_bytes__22__d[1U]) 
                                                        | (0x000000ffU 
                                                           & (__Vfunc_ascal__DOT__swap_bytes__22__d[1U] 
                                                              >> 0x00000010U)))) 
                                                    << 8U));
    __Vfunc_ascal__DOT__swap_bytes__22__e[3U] = ((0xff000000U 
                                                  & __Vfunc_ascal__DOT__swap_bytes__22__e[3U]) 
                                                 | ((0x00ff0000U 
                                                     & (__Vfunc_ascal__DOT__swap_bytes__22__d[0U] 
                                                        << 8U)) 
                                                    | ((0x0000ff00U 
                                                        & (__Vfunc_ascal__DOT__swap_bytes__22__d[0U] 
                                                           >> 8U)) 
                                                       | (__Vfunc_ascal__DOT__swap_bytes__22__d[0U] 
                                                          >> 0x00000018U))));
    __Vfunc_ascal__DOT__swap_bytes__22__e[3U] = ((0x00ffffffU 
                                                  & __Vfunc_ascal__DOT__swap_bytes__22__e[3U]) 
                                                 | (__Vfunc_ascal__DOT__swap_bytes__22__d[0U] 
                                                    << 0x00000018U));
    __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout[0U] 
        = __Vfunc_ascal__DOT__swap_bytes__22__e[0U];
    __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout[1U] 
        = __Vfunc_ascal__DOT__swap_bytes__22__e[1U];
    __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout[2U] 
        = __Vfunc_ascal__DOT__swap_bytes__22__e[2U];
    __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout[3U] 
        = __Vfunc_ascal__DOT__swap_bytes__22__e[3U];
    vlSelfRef.avl_writedata[0U] = __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout[0U];
    vlSelfRef.avl_writedata[1U] = __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout[1U];
    vlSelfRef.avl_writedata[2U] = __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout[2U];
    vlSelfRef.avl_writedata[3U] = __Vfunc_ascal__DOT__swap_bytes__22__Vfuncout[3U];
}

void Vascal___024root___nba_sequent__TOP__5(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__5\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdlySet__ascal__DOT__o_v_poly_mem__v0 = 0U;
    vlSelfRef.__VdlySet__ascal__DOT__o_h_poly_mem__v0 = 0U;
    vlSelfRef.__VdlySet__ascal__DOT__o_a_poly_mem__v0 = 0U;
    vlSelfRef.__VdlySet__ascal__DOT__o_a_poly_mem__v1 = 0U;
}

void Vascal___024root___nba_sequent__TOP__6(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__6\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __VdlyVal__ascal__DOT__i_dpram__v0;
    VL_ZERO_W(128, __VdlyVal__ascal__DOT__i_dpram__v0);
    CData/*4:0*/ __VdlyDim0__ascal__DOT__i_dpram__v0;
    __VdlyDim0__ascal__DOT__i_dpram__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__i_dpram__v0;
    __VdlySet__ascal__DOT__i_dpram__v0 = 0;
    // Body
    __VdlySet__ascal__DOT__i_dpram__v0 = 0U;
    vlSelfRef.__VdlySet__ascal__DOT__i_mem__v0 = 0U;
    if (vlSelfRef.ascal__DOT__i_wr) {
        __VdlyVal__ascal__DOT__i_dpram__v0[0U] = vlSelfRef.ascal__DOT__i_dw[0U];
        __VdlyVal__ascal__DOT__i_dpram__v0[1U] = vlSelfRef.ascal__DOT__i_dw[1U];
        __VdlyVal__ascal__DOT__i_dpram__v0[2U] = vlSelfRef.ascal__DOT__i_dw[2U];
        __VdlyVal__ascal__DOT__i_dpram__v0[3U] = vlSelfRef.ascal__DOT__i_dw[3U];
        __VdlyDim0__ascal__DOT__i_dpram__v0 = vlSelfRef.ascal__DOT__i_wad;
        __VdlySet__ascal__DOT__i_dpram__v0 = 1U;
    }
    if (vlSelfRef.ascal__DOT__i_lwr) {
        vlSelfRef.__VdlyVal__ascal__DOT__i_mem__v0 
            = vlSelfRef.ascal__DOT__i_ldw;
        vlSelfRef.__VdlyDim0__ascal__DOT__i_mem__v0 
            = (0x000007ffU & (IData)(vlSelfRef.ascal__DOT__i_lwad));
        vlSelfRef.__VdlySet__ascal__DOT__i_mem__v0 = 1U;
    }
    if (__VdlySet__ascal__DOT__i_dpram__v0) {
        vlSelfRef.ascal__DOT__i_dpram[__VdlyDim0__ascal__DOT__i_dpram__v0][0U] 
            = __VdlyVal__ascal__DOT__i_dpram__v0[0U];
        vlSelfRef.ascal__DOT__i_dpram[__VdlyDim0__ascal__DOT__i_dpram__v0][1U] 
            = __VdlyVal__ascal__DOT__i_dpram__v0[1U];
        vlSelfRef.ascal__DOT__i_dpram[__VdlyDim0__ascal__DOT__i_dpram__v0][2U] 
            = __VdlyVal__ascal__DOT__i_dpram__v0[2U];
        vlSelfRef.ascal__DOT__i_dpram[__VdlyDim0__ascal__DOT__i_dpram__v0][3U] 
            = __VdlyVal__ascal__DOT__i_dpram__v0[3U];
    }
}

void Vascal___024root___nba_sequent__TOP__7(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__7\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vdly__ascal__DOT__o_mode = vlSelfRef.ascal__DOT__o_mode;
    vlSelfRef.__Vdly__ascal__DOT__o_run = vlSelfRef.ascal__DOT__o_run;
    vlSelfRef.__Vdly__ascal__DOT__o_hmin_r = vlSelfRef.ascal__DOT__o_hmin_r;
    vlSelfRef.__Vdly__ascal__DOT__o_hmax_r = vlSelfRef.ascal__DOT__o_hmax_r;
    vlSelfRef.__Vdly__ascal__DOT__o_vmin = vlSelfRef.ascal__DOT__o_vmin;
    vlSelfRef.__Vdly__ascal__DOT__o_vmax = vlSelfRef.ascal__DOT__o_vmax;
    vlSelfRef.__Vdly__ascal__DOT__o_hsize = vlSelfRef.ascal__DOT__o_hsize;
    vlSelfRef.__Vdly__ascal__DOT__o_vsize = vlSelfRef.ascal__DOT__o_vsize;
    vlSelfRef.__Vdly__ascal__DOT__o_isync = vlSelfRef.ascal__DOT__o_isync;
    vlSelfRef.__Vdly__ascal__DOT__o_freeze = vlSelfRef.ascal__DOT__o_freeze;
    vlSelfRef.__Vdly__ascal__DOT__o_bob_deint = vlSelfRef.ascal__DOT__o_bob_deint;
    vlSelfRef.__Vdly__ascal__DOT__o_iwfl = vlSelfRef.ascal__DOT__o_iwfl;
    vlSelfRef.__Vdly__ascal__DOT__o_inter = vlSelfRef.ascal__DOT__o_inter;
    vlSelfRef.__Vdly__ascal__DOT__o_iendframe0 = vlSelfRef.ascal__DOT__o_iendframe0;
    vlSelfRef.__Vdly__ascal__DOT__o_iendframe02 = vlSelfRef.ascal__DOT__o_iendframe02;
    vlSelfRef.__Vdly__ascal__DOT__o_ibuf0 = vlSelfRef.ascal__DOT__o_ibuf0;
    vlSelfRef.__Vdly__ascal__DOT__o_bufup0 = vlSelfRef.ascal__DOT__o_bufup0;
    vlSelfRef.__Vdly__ascal__DOT__o_iendframe1 = vlSelfRef.ascal__DOT__o_iendframe1;
    vlSelfRef.__Vdly__ascal__DOT__o_iendframe12 = vlSelfRef.ascal__DOT__o_iendframe12;
    vlSelfRef.__Vdly__ascal__DOT__o_ibuf1 = vlSelfRef.ascal__DOT__o_ibuf1;
    vlSelfRef.__Vdly__ascal__DOT__o_bufup1 = vlSelfRef.ascal__DOT__o_bufup1;
    vlSelfRef.__Vdly__ascal__DOT__o_obuf0 = vlSelfRef.ascal__DOT__o_obuf0;
    vlSelfRef.__Vdly__ascal__DOT__o_ihsize = vlSelfRef.ascal__DOT__o_ihsize;
    vlSelfRef.__Vdly__ascal__DOT__o_ivsize = vlSelfRef.ascal__DOT__o_ivsize;
    vlSelfRef.__Vdly__ascal__DOT__o_hdown = vlSelfRef.ascal__DOT__o_hdown;
    vlSelfRef.__Vdly__ascal__DOT__o_vdown = vlSelfRef.ascal__DOT__o_vdown;
    vlSelfRef.__Vdly__ascal__DOT__o_newres = vlSelfRef.ascal__DOT__o_newres;
    vlSelfRef.__Vdly__ascal__DOT__o_ihsize_temp = vlSelfRef.ascal__DOT__o_ihsize_temp;
    vlSelfRef.__Vdly__ascal__DOT__o_ihsize_temp2 = vlSelfRef.ascal__DOT__o_ihsize_temp2;
    vlSelfRef.__Vdly__ascal__DOT__o_hburst = vlSelfRef.ascal__DOT__o_hburst;
    vlSelfRef.__Vdly__ascal__DOT__o_stride = vlSelfRef.ascal__DOT__o_stride;
    vlSelfRef.__Vdly__ascal__DOT__o_readack_sync = vlSelfRef.ascal__DOT__o_readack_sync;
    vlSelfRef.__Vdly__ascal__DOT__o_readack_sync2 = vlSelfRef.ascal__DOT__o_readack_sync2;
    vlSelfRef.__Vdly__ascal__DOT__o_readack = vlSelfRef.ascal__DOT__o_readack;
    vlSelfRef.__Vdly__ascal__DOT__o_readdataack_sync 
        = vlSelfRef.ascal__DOT__o_readdataack_sync;
    vlSelfRef.__Vdly__ascal__DOT__o_readdataack_sync2 
        = vlSelfRef.ascal__DOT__o_readdataack_sync2;
    vlSelfRef.__Vdly__ascal__DOT__o_readdataack = vlSelfRef.ascal__DOT__o_readdataack;
    vlSelfRef.__Vdly__ascal__DOT__o_fload = vlSelfRef.ascal__DOT__o_fload;
    vlSelfRef.__Vdly__ascal__DOT__o_bibu = vlSelfRef.ascal__DOT__o_bibu;
    vlSelfRef.__Vdly__ascal__DOT__o_hsp = vlSelfRef.ascal__DOT__o_hsp;
    vlSelfRef.__Vdly__ascal__DOT__o_vpe = vlSelfRef.ascal__DOT__o_vpe;
    vlSelfRef.__Vdly__ascal__DOT__o_adrsa = vlSelfRef.ascal__DOT__o_adrsa;
    vlSelfRef.__Vdly__ascal__DOT__o_adrsb = vlSelfRef.ascal__DOT__o_adrsb;
    vlSelfRef.__Vdly__ascal__DOT__o_vacc_ini = vlSelfRef.ascal__DOT__o_vacc_ini;
    vlSelfRef.__Vdly__ascal__DOT__o_hacc_ini = vlSelfRef.ascal__DOT__o_hacc_ini;
    vlSelfRef.__Vdly__ascal__DOT__o_hbcpt = vlSelfRef.ascal__DOT__o_hbcpt;
    vlSelfRef.__Vdly__ascal__DOT__o_state = vlSelfRef.ascal__DOT__o_state;
    vlSelfRef.__Vdly__ascal__DOT__o_read_pre = vlSelfRef.ascal__DOT__o_read_pre;
    vlSelfRef.__Vdly__ascal__DOT__o_vacpt = vlSelfRef.ascal__DOT__o_vacpt;
    vlSelfRef.__Vdly__ascal__DOT__o_vacptl = vlSelfRef.ascal__DOT__o_vacptl;
    vlSelfRef.__Vdly__ascal__DOT__o_vcarrym = vlSelfRef.ascal__DOT__o_vcarrym;
    vlSelfRef.__Vdly__ascal__DOT__o_rline = vlSelfRef.ascal__DOT__o_rline;
    vlSelfRef.__Vdly__ascal__DOT__o_adrs_pre = vlSelfRef.ascal__DOT__o_adrs_pre;
    vlSelfRef.__Vdly__ascal__DOT__o_alt = vlSelfRef.ascal__DOT__o_alt;
    vlSelfRef.__Vdly__ascal__DOT__o_sh = vlSelfRef.ascal__DOT__o_sh;
    vlSelfRef.__Vdly__ascal__DOT__o_copy = vlSelfRef.ascal__DOT__o_copy;
    vlSelfRef.__Vdly__ascal__DOT__o_adturn = vlSelfRef.ascal__DOT__o_adturn;
    vlSelfRef.__Vdly__ascal__DOT__o_pshift = vlSelfRef.ascal__DOT__o_pshift;
    vlSelfRef.__Vdly__ascal__DOT__o_ihsizem = vlSelfRef.ascal__DOT__o_ihsizem;
    vlSelfRef.__Vdly__ascal__DOT__o_hacc_next = vlSelfRef.ascal__DOT__o_hacc_next;
    vlSelfRef.__Vdly__ascal__DOT__o_hacpt = vlSelfRef.ascal__DOT__o_hacpt;
    vlSelfRef.__Vdly__ascal__DOT__o_dshi = vlSelfRef.ascal__DOT__o_dshi;
    vlSelfRef.__Vdly__ascal__DOT__o_acpt = vlSelfRef.ascal__DOT__o_acpt;
    vlSelfRef.__Vdly__ascal__DOT__o_first = vlSelfRef.ascal__DOT__o_first;
    vlSelfRef.__Vdly__ascal__DOT__o_last = vlSelfRef.ascal__DOT__o_last;
    vlSelfRef.__Vdly__ascal__DOT__o_ad = vlSelfRef.ascal__DOT__o_ad;
    vlSelfRef.__Vdly__ascal__DOT__o_last1 = vlSelfRef.ascal__DOT__o_last1;
    vlSelfRef.__Vdly__ascal__DOT__o_last2 = vlSelfRef.ascal__DOT__o_last2;
    vlSelfRef.__Vdly__ascal__DOT__o_acpt1 = vlSelfRef.ascal__DOT__o_acpt1;
    vlSelfRef.__Vdly__ascal__DOT__o_acpt2 = vlSelfRef.ascal__DOT__o_acpt2;
    vlSelfRef.__Vdly__ascal__DOT__o_acpt3 = vlSelfRef.ascal__DOT__o_acpt3;
    vlSelfRef.__Vdly__ascal__DOT__o_ad1 = vlSelfRef.ascal__DOT__o_ad1;
    vlSelfRef.__Vdly__ascal__DOT__o_ad2 = vlSelfRef.ascal__DOT__o_ad2;
    vlSelfRef.__Vdly__ascal__DOT__o_ad3 = vlSelfRef.ascal__DOT__o_ad3;
    vlSelfRef.__Vdly__ascal__DOT__o_sh1 = vlSelfRef.ascal__DOT__o_sh1;
    vlSelfRef.__Vdly__ascal__DOT__o_sh2 = vlSelfRef.ascal__DOT__o_sh2;
    vlSelfRef.__Vdly__ascal__DOT__o_sh3 = vlSelfRef.ascal__DOT__o_sh3;
    vlSelfRef.__Vdly__ascal__DOT__o_sh4 = vlSelfRef.ascal__DOT__o_sh4;
    vlSelfRef.__Vdly__ascal__DOT__o_lastt1 = vlSelfRef.ascal__DOT__o_lastt1;
    vlSelfRef.__Vdly__ascal__DOT__o_lastt2 = vlSelfRef.ascal__DOT__o_lastt2;
    vlSelfRef.__Vdly__ascal__DOT__o_lastt3 = vlSelfRef.ascal__DOT__o_lastt3;
    vlSelfRef.__Vdly__ascal__DOT__o_lastt4 = vlSelfRef.ascal__DOT__o_lastt4;
    vlSelfRef.__Vdly__ascal__DOT__o_hpixs = vlSelfRef.ascal__DOT__o_hpixs;
    vlSelfRef.__Vdly__ascal__DOT__o_hpix0 = vlSelfRef.ascal__DOT__o_hpix0;
    vlSelfRef.__Vdly__ascal__DOT__o_hpix1 = vlSelfRef.ascal__DOT__o_hpix1;
    vlSelfRef.__Vdly__ascal__DOT__o_hpix2 = vlSelfRef.ascal__DOT__o_hpix2;
    vlSelfRef.__Vdly__ascal__DOT__o_readlev = vlSelfRef.ascal__DOT__o_readlev;
    vlSelfRef.__Vdly__ascal__DOT__o_copylev = vlSelfRef.ascal__DOT__o_copylev;
    vlSelfRef.__Vdly__ascal__DOT__o_format = vlSelfRef.ascal__DOT__o_format;
    vlSelfRef.__Vdly__ascal__DOT__o_acpt4 = vlSelfRef.ascal__DOT__o_acpt4;
    vlSelfRef.__VdlySet__ascal__DOT__o_off__v0 = 0U;
    vlSelfRef.__VdlySet__ascal__DOT__o_off__v2 = 0U;
    vlSelfRef.__VdlySet__ascal__DOT__o_off__v3 = 0U;
    vlSelfRef.__VdlySet__ascal__DOT__o_off__v4 = 0U;
    vlSelfRef.__Vdly__ascal__DOT__o_vdivr = vlSelfRef.ascal__DOT__o_vdivr;
    vlSelfRef.__Vdly__ascal__DOT__o_divcpt = vlSelfRef.ascal__DOT__o_divcpt;
    vlSelfRef.__Vdly__ascal__DOT__o_divrun = vlSelfRef.ascal__DOT__o_divrun;
    vlSelfRef.__Vdly__ascal__DOT__o_copyv = vlSelfRef.ascal__DOT__o_copyv;
}

void Vascal___024root___nba_sequent__TOP__8(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__8\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    SData/*11:0*/ ascal__DOT____Vlvbound_h0acf5476__0;
    ascal__DOT____Vlvbound_h0acf5476__0 = 0;
    VlWide<5>/*146:0*/ ascal__DOT____VlemCall_20__bic_calc0;
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_unpack__34__a;
    __Vfunc_ascal__DOT__poly_unpack__34__a = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__poly_nn__35__frac;
    __Vfunc_ascal__DOT__poly_nn__35__frac = 0;
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_nn__35__v;
    __Vfunc_ascal__DOT__poly_nn__35__v = 0;
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_unpack__36__a;
    __Vfunc_ascal__DOT__poly_unpack__36__a = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__poly_nn__37__frac;
    __Vfunc_ascal__DOT__poly_nn__37__frac = 0;
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_nn__37__v;
    __Vfunc_ascal__DOT__poly_nn__37__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_lum__38__Vfuncout;
    __Vfunc_ascal__DOT__poly_lum__38__Vfuncout = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_lum__38__p;
    __Vfunc_ascal__DOT__poly_lum__38__p = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_lum__38__v;
    __Vfunc_ascal__DOT__poly_lum__38__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_lum__39__Vfuncout;
    __Vfunc_ascal__DOT__poly_lum__39__Vfuncout = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_lum__39__p;
    __Vfunc_ascal__DOT__poly_lum__39__p = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_lum__39__v;
    __Vfunc_ascal__DOT__poly_lum__39__v = 0;
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_unpack__40__Vfuncout;
    __Vfunc_ascal__DOT__poly_unpack__40__Vfuncout = 0;
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_unpack__40__a;
    __Vfunc_ascal__DOT__poly_unpack__40__a = 0;
    VlWide<3>/*71:0*/ __Vfunc_ascal__DOT__poly_lerp__41__Vfuncout;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_lerp__41__Vfuncout);
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_lerp__41__a;
    __Vfunc_ascal__DOT__poly_lerp__41__a = 0;
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_lerp__41__b;
    __Vfunc_ascal__DOT__poly_lerp__41__b = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__poly_lerp__41__ta;
    __Vfunc_ascal__DOT__poly_lerp__41__ta = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__poly_lerp__41__tb;
    __Vfunc_ascal__DOT__poly_lerp__41__tb = 0;
    VlWide<3>/*71:0*/ __Vfunc_ascal__DOT__poly_lerp__41__v;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_lerp__41__v);
    IData/*19:0*/ __Vfunc_ascal__DOT__poly_lerp__41__t0;
    __Vfunc_ascal__DOT__poly_lerp__41__t0 = 0;
    IData/*19:0*/ __Vfunc_ascal__DOT__poly_lerp__41__t1;
    __Vfunc_ascal__DOT__poly_lerp__41__t1 = 0;
    IData/*19:0*/ __Vfunc_ascal__DOT__poly_lerp__41__t2;
    __Vfunc_ascal__DOT__poly_lerp__41__t2 = 0;
    IData/*19:0*/ __Vfunc_ascal__DOT__poly_lerp__41__t3;
    __Vfunc_ascal__DOT__poly_lerp__41__t3 = 0;
    VlWide<3>/*71:0*/ __Vfunc_ascal__DOT__poly_cvt__42__Vfuncout;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_cvt__42__Vfuncout);
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_cvt__42__a;
    __Vfunc_ascal__DOT__poly_cvt__42__a = 0;
    VlWide<3>/*71:0*/ __Vfunc_ascal__DOT__poly_cvt__42__v;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_cvt__42__v);
    VlWide<3>/*71:0*/ __Vfunc_ascal__DOT__poly_cvt__43__Vfuncout;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_cvt__43__Vfuncout);
    QData/*39:0*/ __Vfunc_ascal__DOT__poly_cvt__43__a;
    __Vfunc_ascal__DOT__poly_cvt__43__a = 0;
    VlWide<3>/*71:0*/ __Vfunc_ascal__DOT__poly_cvt__43__v;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_cvt__43__v);
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac1__45__Vfuncout;
    __Vfunc_ascal__DOT__sbil_frac1__45__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__sbil_frac1__45__f;
    __Vfunc_ascal__DOT__sbil_frac1__45__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac1__45__x;
    __Vfunc_ascal__DOT__sbil_frac1__45__x = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__sbil_frac1__45__u;
    __Vfunc_ascal__DOT__sbil_frac1__45__u = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac1__45__v;
    __Vfunc_ascal__DOT__sbil_frac1__45__v = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__bil_frac__46__Vfuncout;
    __Vfunc_ascal__DOT__bil_frac__46__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bil_frac__46__f;
    __Vfunc_ascal__DOT__bil_frac__46__f = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__sbil_frac2__47__Vfuncout;
    __Vfunc_ascal__DOT__sbil_frac2__47__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__sbil_frac2__47__f;
    __Vfunc_ascal__DOT__sbil_frac2__47__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac2__47__t;
    __Vfunc_ascal__DOT__sbil_frac2__47__t = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac2__47__v;
    __Vfunc_ascal__DOT__sbil_frac2__47__v = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__bil_calc__48__Vfuncout;
    __Vfunc_ascal__DOT__bil_calc__48__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__bil_calc__48__f;
    __Vfunc_ascal__DOT__bil_calc__48__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bil_calc__48__p1;
    __Vfunc_ascal__DOT__bil_calc__48__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bil_calc__48__p2;
    __Vfunc_ascal__DOT__bil_calc__48__p2 = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__bil_calc__48__x;
    __Vfunc_ascal__DOT__bil_calc__48__x = 0;
    CData/*4:0*/ __Vfunc_ascal__DOT__bil_calc__48__fp;
    __Vfunc_ascal__DOT__bil_calc__48__fp = 0;
    CData/*4:0*/ __Vfunc_ascal__DOT__bil_calc__48__fn;
    __Vfunc_ascal__DOT__bil_calc__48__fn = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__49__v;
    __Vfunc_ascal__DOT__bound_bil__49__v = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__50__v;
    __Vfunc_ascal__DOT__bound_bil__50__v = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__51__v;
    __Vfunc_ascal__DOT__bound_bil__51__v = 0;
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout);
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0__52__f;
    __Vfunc_ascal__DOT__bic_calc0__52__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__52__p0;
    __Vfunc_ascal__DOT__bic_calc0__52__p0 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__52__p1;
    __Vfunc_ascal__DOT__bic_calc0__52__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__52__p2;
    __Vfunc_ascal__DOT__bic_calc0__52__p2 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__52__p3;
    __Vfunc_ascal__DOT__bic_calc0__52__p3 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__52____VlefCall_2__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__52____VlefCall_2__bic_calc0_ch = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__52____VlefCall_1__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__52____VlefCall_1__bic_calc0_ch = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__52____VlefCall_0__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__52____VlefCall_0__bic_calc0_ch = 0;
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc0__52__r;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__52__r);
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__53__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__53__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__53__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__53__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__53__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__53__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__53__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__53__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__xx = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__54__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__54__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__54__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__54__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__54__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__54__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__54__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__54__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__xx = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__55__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__55__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__55__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__55__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__55__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__55__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__55__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__55__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__xx = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0__56__f;
    __Vfunc_ascal__DOT__bic_calc0__56__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__56__p0;
    __Vfunc_ascal__DOT__bic_calc0__56__p0 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__56__p1;
    __Vfunc_ascal__DOT__bic_calc0__56__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__56__p2;
    __Vfunc_ascal__DOT__bic_calc0__56__p2 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__56__p3;
    __Vfunc_ascal__DOT__bic_calc0__56__p3 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__56____VlefCall_2__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__56____VlefCall_2__bic_calc0_ch = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__56____VlefCall_1__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__56____VlefCall_1__bic_calc0_ch = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__56____VlefCall_0__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__56____VlefCall_0__bic_calc0_ch = 0;
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc0__56__r;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__56__r);
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__57__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__57__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__57__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__57__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__57__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__57__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__57__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__57__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__xx = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__58__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__58__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__58__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__58__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__58__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__58__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__58__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__58__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__xx = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__59__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__59__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__59__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__59__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__59__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__59__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__59__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__59__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__xx = 0;
    VlWide<3>/*95:0*/ __Vfunc_ascal__DOT__bic_calc1__60__Vfuncout;
    VL_ZERO_W(96, __Vfunc_ascal__DOT__bic_calc1__60__Vfuncout);
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc1__60__f;
    __Vfunc_ascal__DOT__bic_calc1__60__f = 0;
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc1__60__abcd;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc1__60__abcd);
    VlWide<3>/*95:0*/ __Vfunc_ascal__DOT__bic_calc1__60__t;
    VL_ZERO_W(96, __Vfunc_ascal__DOT__bic_calc1__60__t);
    SData/*13:0*/ __Vfunc_ascal__DOT__bic_calc1__60__bx;
    __Vfunc_ascal__DOT__bic_calc1__60__bx = 0;
    IData/*20:0*/ __Vfunc_ascal__DOT__bic_calc1__60__cxx;
    __Vfunc_ascal__DOT__bic_calc1__60__cxx = 0;
    IData/*19:0*/ __Vfunc_ascal__DOT__bic_calc1__60__dxx;
    __Vfunc_ascal__DOT__bic_calc1__60__dxx = 0;
    QData/*59:0*/ __Vfunc_ascal__DOT__bic_calc2__61__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc2__61__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc2__61__f;
    __Vfunc_ascal__DOT__bic_calc2__61__f = 0;
    VlWide<3>/*95:0*/ __Vfunc_ascal__DOT__bic_calc2__61__t;
    VL_ZERO_W(96, __Vfunc_ascal__DOT__bic_calc2__61__t);
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc2__61__abcd;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc2__61__abcd);
    QData/*59:0*/ __Vfunc_ascal__DOT__bic_calc2__61__u;
    __Vfunc_ascal__DOT__bic_calc2__61__u = 0;
    SData/*15:0*/ __Vfunc_ascal__DOT__bic_calc2__61__x;
    __Vfunc_ascal__DOT__bic_calc2__61__x = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc3__62__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc3__62__Vfuncout = 0;
    QData/*59:0*/ __Vfunc_ascal__DOT__bic_calc3__62__t;
    __Vfunc_ascal__DOT__bic_calc3__62__t = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc3__62____VlefCall_2__bound10;
    __Vfunc_ascal__DOT__bic_calc3__62____VlefCall_2__bound10 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc3__62____VlefCall_1__bound10;
    __Vfunc_ascal__DOT__bic_calc3__62____VlefCall_1__bound10 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc3__62____VlefCall_0__bound10;
    __Vfunc_ascal__DOT__bic_calc3__62____VlefCall_0__bound10 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc3__62__p;
    __Vfunc_ascal__DOT__bic_calc3__62__p = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc3__62__v;
    __Vfunc_ascal__DOT__bic_calc3__62__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound10__63__Vfuncout;
    __Vfunc_ascal__DOT__bound10__63__Vfuncout = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bound10__63__v;
    __Vfunc_ascal__DOT__bound10__63__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound10__64__Vfuncout;
    __Vfunc_ascal__DOT__bound10__64__Vfuncout = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bound10__64__v;
    __Vfunc_ascal__DOT__bound10__64__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound10__65__Vfuncout;
    __Vfunc_ascal__DOT__bound10__65__Vfuncout = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bound10__65__v;
    __Vfunc_ascal__DOT__bound10__65__v = 0;
    VlWide<6>/*161:0*/ __Vfunc_ascal__DOT__poly_calc__66__Vfuncout;
    VL_ZERO_W(162, __Vfunc_ascal__DOT__poly_calc__66__Vfuncout);
    VlWide<3>/*71:0*/ __Vfunc_ascal__DOT__poly_calc__66__fi;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_calc__66__fi);
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_calc__66__p0;
    __Vfunc_ascal__DOT__poly_calc__66__p0 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_calc__66__p1;
    __Vfunc_ascal__DOT__poly_calc__66__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_calc__66__p2;
    __Vfunc_ascal__DOT__poly_calc__66__p2 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_calc__66__p3;
    __Vfunc_ascal__DOT__poly_calc__66__p3 = 0;
    VlWide<6>/*161:0*/ __Vfunc_ascal__DOT__poly_calc__66__t;
    VL_ZERO_W(162, __Vfunc_ascal__DOT__poly_calc__66__t);
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_final__67__Vfuncout;
    __Vfunc_ascal__DOT__poly_final__67__Vfuncout = 0;
    VlWide<6>/*161:0*/ __Vfunc_ascal__DOT__poly_final__67__t;
    VL_ZERO_W(162, __Vfunc_ascal__DOT__poly_final__67__t);
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_final__67____VlefCall_2__bound_poly;
    __Vfunc_ascal__DOT__poly_final__67____VlefCall_2__bound_poly = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_final__67____VlefCall_1__bound_poly;
    __Vfunc_ascal__DOT__poly_final__67____VlefCall_1__bound_poly = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_final__67____VlefCall_0__bound_poly;
    __Vfunc_ascal__DOT__poly_final__67____VlefCall_0__bound_poly = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_final__67__p;
    __Vfunc_ascal__DOT__poly_final__67__p = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__poly_final__67__rs;
    __Vfunc_ascal__DOT__poly_final__67__rs = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__poly_final__67__gs;
    __Vfunc_ascal__DOT__poly_final__67__gs = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__poly_final__67__bs;
    __Vfunc_ascal__DOT__poly_final__67__bs = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound_poly__68__Vfuncout;
    __Vfunc_ascal__DOT__bound_poly__68__Vfuncout = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__bound_poly__68__v;
    __Vfunc_ascal__DOT__bound_poly__68__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound_poly__69__Vfuncout;
    __Vfunc_ascal__DOT__bound_poly__69__Vfuncout = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__bound_poly__69__v;
    __Vfunc_ascal__DOT__bound_poly__69__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound_poly__70__Vfuncout;
    __Vfunc_ascal__DOT__bound_poly__70__Vfuncout = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__bound_poly__70__v;
    __Vfunc_ascal__DOT__bound_poly__70__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac1__71__Vfuncout;
    __Vfunc_ascal__DOT__sbil_frac1__71__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__sbil_frac1__71__f;
    __Vfunc_ascal__DOT__sbil_frac1__71__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac1__71__x;
    __Vfunc_ascal__DOT__sbil_frac1__71__x = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__sbil_frac1__71__u;
    __Vfunc_ascal__DOT__sbil_frac1__71__u = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac1__71__v;
    __Vfunc_ascal__DOT__sbil_frac1__71__v = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__bil_frac__72__Vfuncout;
    __Vfunc_ascal__DOT__bil_frac__72__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bil_frac__72__f;
    __Vfunc_ascal__DOT__bil_frac__72__f = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__sbil_frac2__73__Vfuncout;
    __Vfunc_ascal__DOT__sbil_frac2__73__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__sbil_frac2__73__f;
    __Vfunc_ascal__DOT__sbil_frac2__73__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac2__73__t;
    __Vfunc_ascal__DOT__sbil_frac2__73__t = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__sbil_frac2__73__v;
    __Vfunc_ascal__DOT__sbil_frac2__73__v = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__bil_calc__74__Vfuncout;
    __Vfunc_ascal__DOT__bil_calc__74__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__bil_calc__74__f;
    __Vfunc_ascal__DOT__bil_calc__74__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bil_calc__74__p1;
    __Vfunc_ascal__DOT__bil_calc__74__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bil_calc__74__p2;
    __Vfunc_ascal__DOT__bil_calc__74__p2 = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__bil_calc__74__x;
    __Vfunc_ascal__DOT__bil_calc__74__x = 0;
    CData/*4:0*/ __Vfunc_ascal__DOT__bil_calc__74__fp;
    __Vfunc_ascal__DOT__bil_calc__74__fp = 0;
    CData/*4:0*/ __Vfunc_ascal__DOT__bil_calc__74__fn;
    __Vfunc_ascal__DOT__bil_calc__74__fn = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound_bil__75__Vfuncout;
    __Vfunc_ascal__DOT__bound_bil__75__Vfuncout = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__75__v;
    __Vfunc_ascal__DOT__bound_bil__75__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound_bil__76__Vfuncout;
    __Vfunc_ascal__DOT__bound_bil__76__Vfuncout = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__76__v;
    __Vfunc_ascal__DOT__bound_bil__76__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound_bil__77__Vfuncout;
    __Vfunc_ascal__DOT__bound_bil__77__Vfuncout = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__77__v;
    __Vfunc_ascal__DOT__bound_bil__77__v = 0;
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout);
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0__78__f;
    __Vfunc_ascal__DOT__bic_calc0__78__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__78__p0;
    __Vfunc_ascal__DOT__bic_calc0__78__p0 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__78__p1;
    __Vfunc_ascal__DOT__bic_calc0__78__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__78__p2;
    __Vfunc_ascal__DOT__bic_calc0__78__p2 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__78__p3;
    __Vfunc_ascal__DOT__bic_calc0__78__p3 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__78____VlefCall_2__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__78____VlefCall_2__bic_calc0_ch = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__78____VlefCall_1__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__78____VlefCall_1__bic_calc0_ch = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__78____VlefCall_0__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__78____VlefCall_0__bic_calc0_ch = 0;
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc0__78__r;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__78__r);
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__79__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__79__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__79__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__79__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__79__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__79__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__79__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__79__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__79__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__79__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__79__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__79__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__79__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__79__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__79__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__79__xx = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__80__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__80__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__80__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__80__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__80__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__80__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__80__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__80__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__80__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__80__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__80__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__80__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__80__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__80__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__80__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__80__xx = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__81__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__81__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__81__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__81__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__81__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__81__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__81__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__81__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__81__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__81__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__81__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__81__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__81__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__81__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__81__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__81__xx = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0__82__f;
    __Vfunc_ascal__DOT__bic_calc0__82__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__82__p0;
    __Vfunc_ascal__DOT__bic_calc0__82__p0 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__82__p1;
    __Vfunc_ascal__DOT__bic_calc0__82__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__82__p2;
    __Vfunc_ascal__DOT__bic_calc0__82__p2 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc0__82__p3;
    __Vfunc_ascal__DOT__bic_calc0__82__p3 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__82____VlefCall_2__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__82____VlefCall_2__bic_calc0_ch = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__82____VlefCall_1__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__82____VlefCall_1__bic_calc0_ch = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0__82____VlefCall_0__bic_calc0_ch;
    __Vfunc_ascal__DOT__bic_calc0__82____VlefCall_0__bic_calc0_ch = 0;
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc0__82__r;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__82__r);
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__83__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__83__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__83__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__83__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__83__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__83__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__83__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__83__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__83__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__83__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__83__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__83__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__83__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__83__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__83__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__83__xx = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__84__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__84__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__84__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__84__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__84__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__84__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__84__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__84__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__84__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__84__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__84__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__84__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__84__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__84__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__84__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__84__xx = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__85__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0_ch__85__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__85__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__85__f = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__85__pm;
    __Vfunc_ascal__DOT__bic_calc0_ch__85__pm = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__85__p0;
    __Vfunc_ascal__DOT__bic_calc0_ch__85__p0 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__85__p1;
    __Vfunc_ascal__DOT__bic_calc0_ch__85__p1 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__85__p2;
    __Vfunc_ascal__DOT__bic_calc0_ch__85__p2 = 0;
    QData/*48:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__85__r;
    __Vfunc_ascal__DOT__bic_calc0_ch__85__r = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc0_ch__85__xx;
    __Vfunc_ascal__DOT__bic_calc0_ch__85__xx = 0;
    VlWide<3>/*95:0*/ __Vfunc_ascal__DOT__bic_calc1__86__Vfuncout;
    VL_ZERO_W(96, __Vfunc_ascal__DOT__bic_calc1__86__Vfuncout);
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc1__86__f;
    __Vfunc_ascal__DOT__bic_calc1__86__f = 0;
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc1__86__abcd;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc1__86__abcd);
    VlWide<3>/*95:0*/ __Vfunc_ascal__DOT__bic_calc1__86__t;
    VL_ZERO_W(96, __Vfunc_ascal__DOT__bic_calc1__86__t);
    SData/*13:0*/ __Vfunc_ascal__DOT__bic_calc1__86__bx;
    __Vfunc_ascal__DOT__bic_calc1__86__bx = 0;
    IData/*20:0*/ __Vfunc_ascal__DOT__bic_calc1__86__cxx;
    __Vfunc_ascal__DOT__bic_calc1__86__cxx = 0;
    IData/*19:0*/ __Vfunc_ascal__DOT__bic_calc1__86__dxx;
    __Vfunc_ascal__DOT__bic_calc1__86__dxx = 0;
    QData/*59:0*/ __Vfunc_ascal__DOT__bic_calc2__87__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc2__87__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bic_calc2__87__f;
    __Vfunc_ascal__DOT__bic_calc2__87__f = 0;
    VlWide<3>/*95:0*/ __Vfunc_ascal__DOT__bic_calc2__87__t;
    VL_ZERO_W(96, __Vfunc_ascal__DOT__bic_calc2__87__t);
    VlWide<5>/*146:0*/ __Vfunc_ascal__DOT__bic_calc2__87__abcd;
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc2__87__abcd);
    QData/*59:0*/ __Vfunc_ascal__DOT__bic_calc2__87__u;
    __Vfunc_ascal__DOT__bic_calc2__87__u = 0;
    SData/*15:0*/ __Vfunc_ascal__DOT__bic_calc2__87__x;
    __Vfunc_ascal__DOT__bic_calc2__87__x = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc3__88__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc3__88__Vfuncout = 0;
    QData/*59:0*/ __Vfunc_ascal__DOT__bic_calc3__88__t;
    __Vfunc_ascal__DOT__bic_calc3__88__t = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc3__88____VlefCall_2__bound10;
    __Vfunc_ascal__DOT__bic_calc3__88____VlefCall_2__bound10 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc3__88____VlefCall_1__bound10;
    __Vfunc_ascal__DOT__bic_calc3__88____VlefCall_1__bound10 = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bic_calc3__88____VlefCall_0__bound10;
    __Vfunc_ascal__DOT__bic_calc3__88____VlefCall_0__bound10 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bic_calc3__88__p;
    __Vfunc_ascal__DOT__bic_calc3__88__p = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bic_calc3__88__v;
    __Vfunc_ascal__DOT__bic_calc3__88__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound10__89__Vfuncout;
    __Vfunc_ascal__DOT__bound10__89__Vfuncout = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bound10__89__v;
    __Vfunc_ascal__DOT__bound10__89__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound10__90__Vfuncout;
    __Vfunc_ascal__DOT__bound10__90__Vfuncout = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bound10__90__v;
    __Vfunc_ascal__DOT__bound10__90__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound10__91__Vfuncout;
    __Vfunc_ascal__DOT__bound10__91__Vfuncout = 0;
    SData/*9:0*/ __Vfunc_ascal__DOT__bound10__91__v;
    __Vfunc_ascal__DOT__bound10__91__v = 0;
    VlWide<6>/*161:0*/ __Vfunc_ascal__DOT__poly_calc__92__Vfuncout;
    VL_ZERO_W(162, __Vfunc_ascal__DOT__poly_calc__92__Vfuncout);
    VlWide<3>/*71:0*/ __Vfunc_ascal__DOT__poly_calc__92__fi;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_calc__92__fi);
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_calc__92__p0;
    __Vfunc_ascal__DOT__poly_calc__92__p0 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_calc__92__p1;
    __Vfunc_ascal__DOT__poly_calc__92__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_calc__92__p2;
    __Vfunc_ascal__DOT__poly_calc__92__p2 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_calc__92__p3;
    __Vfunc_ascal__DOT__poly_calc__92__p3 = 0;
    VlWide<6>/*161:0*/ __Vfunc_ascal__DOT__poly_calc__92__t;
    VL_ZERO_W(162, __Vfunc_ascal__DOT__poly_calc__92__t);
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_final__93__Vfuncout;
    __Vfunc_ascal__DOT__poly_final__93__Vfuncout = 0;
    VlWide<6>/*161:0*/ __Vfunc_ascal__DOT__poly_final__93__t;
    VL_ZERO_W(162, __Vfunc_ascal__DOT__poly_final__93__t);
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_final__93____VlefCall_2__bound_poly;
    __Vfunc_ascal__DOT__poly_final__93____VlefCall_2__bound_poly = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_final__93____VlefCall_1__bound_poly;
    __Vfunc_ascal__DOT__poly_final__93____VlefCall_1__bound_poly = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__poly_final__93____VlefCall_0__bound_poly;
    __Vfunc_ascal__DOT__poly_final__93____VlefCall_0__bound_poly = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__poly_final__93__p;
    __Vfunc_ascal__DOT__poly_final__93__p = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__poly_final__93__rs;
    __Vfunc_ascal__DOT__poly_final__93__rs = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__poly_final__93__gs;
    __Vfunc_ascal__DOT__poly_final__93__gs = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__poly_final__93__bs;
    __Vfunc_ascal__DOT__poly_final__93__bs = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound_poly__94__Vfuncout;
    __Vfunc_ascal__DOT__bound_poly__94__Vfuncout = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__bound_poly__94__v;
    __Vfunc_ascal__DOT__bound_poly__94__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound_poly__95__Vfuncout;
    __Vfunc_ascal__DOT__bound_poly__95__Vfuncout = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__bound_poly__95__v;
    __Vfunc_ascal__DOT__bound_poly__95__v = 0;
    CData/*7:0*/ __Vfunc_ascal__DOT__bound_poly__96__Vfuncout;
    __Vfunc_ascal__DOT__bound_poly__96__Vfuncout = 0;
    IData/*18:0*/ __Vfunc_ascal__DOT__bound_poly__96__v;
    __Vfunc_ascal__DOT__bound_poly__96__v = 0;
    CData/*3:0*/ __Vdly__ascal__DOT__o_v_poly_addr;
    __Vdly__ascal__DOT__o_v_poly_addr = 0;
    QData/*39:0*/ __Vdly__ascal__DOT__o_h_poly_phase_a2;
    __Vdly__ascal__DOT__o_h_poly_phase_a2 = 0;
    QData/*39:0*/ __Vdly__ascal__DOT__o_v_poly_phase_a2;
    __Vdly__ascal__DOT__o_v_poly_phase_a2 = 0;
    VlWide<3>/*71:0*/ __Vdly__ascal__DOT__o_v_poly_phase;
    VL_ZERO_W(72, __Vdly__ascal__DOT__o_v_poly_phase);
    VlWide<3>/*71:0*/ __Vdly__ascal__DOT__o_h_poly_phase;
    VL_ZERO_W(72, __Vdly__ascal__DOT__o_h_poly_phase);
    VlWide<3>/*71:0*/ __Vdly__ascal__DOT__o_poly_phase;
    VL_ZERO_W(72, __Vdly__ascal__DOT__o_poly_phase);
    SData/*11:0*/ __Vdly__ascal__DOT__o_dcptv_clr;
    __Vdly__ascal__DOT__o_dcptv_clr = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_dcptv_inc;
    __Vdly__ascal__DOT__o_dcptv_inc = 0;
    CData/*7:0*/ __Vdly__ascal__DOT__o_h_sbil_t;
    __Vdly__ascal__DOT__o_h_sbil_t = 0;
    CData/*3:0*/ __Vdly__ascal__DOT__o_h_bil_frac;
    __Vdly__ascal__DOT__o_h_bil_frac = 0;
    QData/*38:0*/ __Vdly__ascal__DOT__o_h_bil_t;
    __Vdly__ascal__DOT__o_h_bil_t = 0;
    IData/*23:0*/ __Vdly__ascal__DOT__o_h_bil_pix;
    __Vdly__ascal__DOT__o_h_bil_pix = 0;
    VlWide<5>/*146:0*/ __Vdly__ascal__DOT__o_h_bic_abcd1;
    VL_ZERO_W(147, __Vdly__ascal__DOT__o_h_bic_abcd1);
    VlWide<3>/*95:0*/ __Vdly__ascal__DOT__o_h_bic_tt1;
    VL_ZERO_W(96, __Vdly__ascal__DOT__o_h_bic_tt1);
    QData/*59:0*/ __Vdly__ascal__DOT__o_h_bic_tt2;
    __Vdly__ascal__DOT__o_h_bic_tt2 = 0;
    IData/*23:0*/ __Vdly__ascal__DOT__o_h_bic_pix;
    __Vdly__ascal__DOT__o_h_bic_pix = 0;
    VlWide<6>/*161:0*/ __Vdly__ascal__DOT__o_h_poly_t;
    VL_ZERO_W(162, __Vdly__ascal__DOT__o_h_poly_t);
    IData/*23:0*/ __Vdly__ascal__DOT__o_h_poly_pix;
    __Vdly__ascal__DOT__o_h_poly_pix = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_hcpt;
    __Vdly__ascal__DOT__o_hcpt = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_vcpt_sync;
    __Vdly__ascal__DOT__o_vcpt_sync = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_vcpt;
    __Vdly__ascal__DOT__o_vcpt = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_end;
    __Vdly__ascal__DOT__o_end = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_dev;
    __Vdly__ascal__DOT__o_dev = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_pev;
    __Vdly__ascal__DOT__o_pev = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_vcpt_sync2;
    __Vdly__ascal__DOT__o_vcpt_sync2 = 0;
    CData/*0:0*/ __Vdly__ascal__DOT__o_vrr_sync;
    __Vdly__ascal__DOT__o_vrr_sync = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_v_hmin_adj;
    __Vdly__ascal__DOT__o_v_hmin_adj = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_radl0;
    __Vdly__ascal__DOT__o_radl0 = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_radl1;
    __Vdly__ascal__DOT__o_radl1 = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_radl2;
    __Vdly__ascal__DOT__o_radl2 = 0;
    SData/*11:0*/ __Vdly__ascal__DOT__o_radl3;
    __Vdly__ascal__DOT__o_radl3 = 0;
    CData/*7:0*/ __Vdly__ascal__DOT__o_v_sbil_t;
    __Vdly__ascal__DOT__o_v_sbil_t = 0;
    CData/*3:0*/ __Vdly__ascal__DOT__o_v_bil_frac;
    __Vdly__ascal__DOT__o_v_bil_frac = 0;
    QData/*38:0*/ __Vdly__ascal__DOT__o_v_bil_t;
    __Vdly__ascal__DOT__o_v_bil_t = 0;
    CData/*7:0*/ __Vdly__ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__;
    __Vdly__ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__ = 0;
    CData/*7:0*/ __Vdly__ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__;
    __Vdly__ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__ = 0;
    CData/*7:0*/ __Vdly__ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__;
    __Vdly__ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__ = 0;
    VlWide<5>/*146:0*/ __Vdly__ascal__DOT__o_v_bic_abcd1;
    VL_ZERO_W(147, __Vdly__ascal__DOT__o_v_bic_abcd1);
    VlWide<3>/*95:0*/ __Vdly__ascal__DOT__o_v_bic_tt1;
    VL_ZERO_W(96, __Vdly__ascal__DOT__o_v_bic_tt1);
    QData/*59:0*/ __Vdly__ascal__DOT__o_v_bic_tt2;
    __Vdly__ascal__DOT__o_v_bic_tt2 = 0;
    IData/*23:0*/ __Vdly__ascal__DOT__o_v_bic_pix;
    __Vdly__ascal__DOT__o_v_bic_pix = 0;
    VlWide<6>/*161:0*/ __Vdly__ascal__DOT__o_v_poly_t;
    VL_ZERO_W(162, __Vdly__ascal__DOT__o_v_poly_t);
    IData/*23:0*/ __Vdly__ascal__DOT__o_v_poly_pix;
    __Vdly__ascal__DOT__o_v_poly_pix = 0;
    IData/*20:0*/ __VdlyVal__ascal__DOT__o_div__v0;
    __VdlyVal__ascal__DOT__o_div__v0 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_dir__v0;
    __VdlyVal__ascal__DOT__o_dir__v0 = 0;
    IData/*20:0*/ __VdlyVal__ascal__DOT__o_div__v1;
    __VdlyVal__ascal__DOT__o_div__v1 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_dir__v1;
    __VdlyVal__ascal__DOT__o_dir__v1 = 0;
    IData/*20:0*/ __VdlyVal__ascal__DOT__o_div__v2;
    __VdlyVal__ascal__DOT__o_div__v2 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_dir__v2;
    __VdlyVal__ascal__DOT__o_dir__v2 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_hfrac__v0;
    __VdlyVal__ascal__DOT__o_hfrac__v0 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_hfrac__v1;
    __VdlyVal__ascal__DOT__o_hfrac__v1 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_hfrac__v2;
    __VdlyVal__ascal__DOT__o_hfrac__v2 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_hfrac__v3;
    __VdlyVal__ascal__DOT__o_hfrac__v3 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_hfrac__v4;
    __VdlyVal__ascal__DOT__o_hfrac__v4 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_hfrac__v5;
    __VdlyVal__ascal__DOT__o_hfrac__v5 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_hfrac__v6;
    __VdlyVal__ascal__DOT__o_hfrac__v6 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_hfrac__v7;
    __VdlyVal__ascal__DOT__o_hfrac__v7 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_hfrac__v8;
    __VdlyVal__ascal__DOT__o_hfrac__v8 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_dcptv__v0;
    __VdlySet__ascal__DOT__o_dcptv__v0 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_dcptv__v1;
    __VdlyVal__ascal__DOT__o_dcptv__v1 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_dcptv__v1;
    __VdlySet__ascal__DOT__o_dcptv__v1 = 0;
    SData/*11:0*/ __VdlyVal__ascal__DOT__o_dcptv__v2;
    __VdlyVal__ascal__DOT__o_dcptv__v2 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v0;
    __VdlyVal__ascal__DOT__o_hpixq__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v1;
    __VdlyVal__ascal__DOT__o_hpixq__v1 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v2;
    __VdlyVal__ascal__DOT__o_hpixq__v2 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v3;
    __VdlyVal__ascal__DOT__o_hpixq__v3 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v4;
    __VdlyVal__ascal__DOT__o_hpixq__v4 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v5;
    __VdlyVal__ascal__DOT__o_hpixq__v5 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v6;
    __VdlyVal__ascal__DOT__o_hpixq__v6 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v7;
    __VdlyVal__ascal__DOT__o_hpixq__v7 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v8;
    __VdlyVal__ascal__DOT__o_hpixq__v8 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v9;
    __VdlyVal__ascal__DOT__o_hpixq__v9 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v10;
    __VdlyVal__ascal__DOT__o_hpixq__v10 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v11;
    __VdlyVal__ascal__DOT__o_hpixq__v11 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v12;
    __VdlyVal__ascal__DOT__o_hpixq__v12 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v13;
    __VdlyVal__ascal__DOT__o_hpixq__v13 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v14;
    __VdlyVal__ascal__DOT__o_hpixq__v14 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v15;
    __VdlyVal__ascal__DOT__o_hpixq__v15 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v16;
    __VdlyVal__ascal__DOT__o_hpixq__v16 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v17;
    __VdlyVal__ascal__DOT__o_hpixq__v17 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v18;
    __VdlyVal__ascal__DOT__o_hpixq__v18 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v19;
    __VdlyVal__ascal__DOT__o_hpixq__v19 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v20;
    __VdlyVal__ascal__DOT__o_hpixq__v20 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v21;
    __VdlyVal__ascal__DOT__o_hpixq__v21 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v22;
    __VdlyVal__ascal__DOT__o_hpixq__v22 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v23;
    __VdlyVal__ascal__DOT__o_hpixq__v23 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v24;
    __VdlyVal__ascal__DOT__o_hpixq__v24 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v25;
    __VdlyVal__ascal__DOT__o_hpixq__v25 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v26;
    __VdlyVal__ascal__DOT__o_hpixq__v26 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_hpixq__v27;
    __VdlyVal__ascal__DOT__o_hpixq__v27 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_line0__v0;
    __VdlyVal__ascal__DOT__o_line0__v0 = 0;
    SData/*10:0*/ __VdlyDim0__ascal__DOT__o_line0__v0;
    __VdlyDim0__ascal__DOT__o_line0__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_line0__v0;
    __VdlySet__ascal__DOT__o_line0__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_line1__v0;
    __VdlyVal__ascal__DOT__o_line1__v0 = 0;
    SData/*10:0*/ __VdlyDim0__ascal__DOT__o_line1__v0;
    __VdlyDim0__ascal__DOT__o_line1__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_line1__v0;
    __VdlySet__ascal__DOT__o_line1__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_line2__v0;
    __VdlyVal__ascal__DOT__o_line2__v0 = 0;
    SData/*10:0*/ __VdlyDim0__ascal__DOT__o_line2__v0;
    __VdlyDim0__ascal__DOT__o_line2__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_line2__v0;
    __VdlySet__ascal__DOT__o_line2__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_line3__v0;
    __VdlyVal__ascal__DOT__o_line3__v0 = 0;
    SData/*10:0*/ __VdlyDim0__ascal__DOT__o_line3__v0;
    __VdlyDim0__ascal__DOT__o_line3__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_line3__v0;
    __VdlySet__ascal__DOT__o_line3__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_linf0__v0;
    __VdlyVal__ascal__DOT__o_linf0__v0 = 0;
    CData/*7:0*/ __VdlyDim0__ascal__DOT__o_linf0__v0;
    __VdlyDim0__ascal__DOT__o_linf0__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_linf0__v0;
    __VdlySet__ascal__DOT__o_linf0__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_linf1__v0;
    __VdlyVal__ascal__DOT__o_linf1__v0 = 0;
    CData/*7:0*/ __VdlyDim0__ascal__DOT__o_linf1__v0;
    __VdlyDim0__ascal__DOT__o_linf1__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_linf1__v0;
    __VdlySet__ascal__DOT__o_linf1__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_linf2__v0;
    __VdlyVal__ascal__DOT__o_linf2__v0 = 0;
    CData/*7:0*/ __VdlyDim0__ascal__DOT__o_linf2__v0;
    __VdlyDim0__ascal__DOT__o_linf2__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_linf2__v0;
    __VdlySet__ascal__DOT__o_linf2__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_linf3__v0;
    __VdlyVal__ascal__DOT__o_linf3__v0 = 0;
    CData/*7:0*/ __VdlyDim0__ascal__DOT__o_linf3__v0;
    __VdlyDim0__ascal__DOT__o_linf3__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_linf3__v0;
    __VdlySet__ascal__DOT__o_linf3__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_outer__v0;
    __VdlyVal__ascal__DOT__o_vpix_outer__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpix_outer__v0;
    __VdlySet__ascal__DOT__o_vpix_outer__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_outer__v1;
    __VdlyVal__ascal__DOT__o_vpix_outer__v1 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_outer__v2;
    __VdlyVal__ascal__DOT__o_vpix_outer__v2 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_inner__v0;
    __VdlyVal__ascal__DOT__o_vpix_inner__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_outer__v3;
    __VdlyVal__ascal__DOT__o_vpix_outer__v3 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpix_outer__v3;
    __VdlySet__ascal__DOT__o_vpix_outer__v3 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_outer__v4;
    __VdlyVal__ascal__DOT__o_vpix_outer__v4 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_outer__v5;
    __VdlyVal__ascal__DOT__o_vpix_outer__v5 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_inner__v1;
    __VdlyVal__ascal__DOT__o_vpix_inner__v1 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_inner__v2;
    __VdlyVal__ascal__DOT__o_vpix_inner__v2 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpix_inner__v2;
    __VdlySet__ascal__DOT__o_vpix_inner__v2 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_inner__v3;
    __VdlyVal__ascal__DOT__o_vpix_inner__v3 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpix_inner__v3;
    __VdlySet__ascal__DOT__o_vpix_inner__v3 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_inner__v4;
    __VdlyVal__ascal__DOT__o_vpix_inner__v4 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpix_inner__v4;
    __VdlySet__ascal__DOT__o_vpix_inner__v4 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_inner__v5;
    __VdlyVal__ascal__DOT__o_vpix_inner__v5 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpix_inner__v5;
    __VdlySet__ascal__DOT__o_vpix_inner__v5 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpix_inner__v6;
    __VdlyVal__ascal__DOT__o_vpix_inner__v6 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpix_inner__v6;
    __VdlySet__ascal__DOT__o_vpix_inner__v6 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v0;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v0 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpixq_pre__v0;
    __VdlySet__ascal__DOT__o_vpixq_pre__v0 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v1;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v1 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v2;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v2 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v3;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v3 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v4;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v4 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpixq_pre__v4;
    __VdlySet__ascal__DOT__o_vpixq_pre__v4 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v5;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v5 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v6;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v6 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v7;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v7 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v8;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v8 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpixq_pre__v8;
    __VdlySet__ascal__DOT__o_vpixq_pre__v8 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v9;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v9 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v10;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v10 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v11;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v11 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v12;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v12 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpixq_pre__v12;
    __VdlySet__ascal__DOT__o_vpixq_pre__v12 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v13;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v13 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v14;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v14 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v15;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v15 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v16;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v16 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpixq_pre__v16;
    __VdlySet__ascal__DOT__o_vpixq_pre__v16 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v17;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v17 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v18;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v18 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v19;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v19 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v20;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v20 = 0;
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpixq_pre__v20;
    __VdlySet__ascal__DOT__o_vpixq_pre__v20 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v21;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v21 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v22;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v22 = 0;
    IData/*23:0*/ __VdlyVal__ascal__DOT__o_vpixq_pre__v23;
    __VdlyVal__ascal__DOT__o_vpixq_pre__v23 = 0;
    VlUnpacked<IData/*23:0*/, 4> __VdlyVal__ascal__DOT__o_vpixq__v0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        __VdlyVal__ascal__DOT__o_vpixq__v0[__Vi0] = 0;
    }
    CData/*0:0*/ __VdlySet__ascal__DOT__o_vpixq__v0;
    __VdlySet__ascal__DOT__o_vpixq__v0 = 0;
    // Body
    __Vdly__ascal__DOT__o_v_hmin_adj = vlSelfRef.ascal__DOT__o_v_hmin_adj;
    __Vdly__ascal__DOT__o_radl0 = vlSelfRef.ascal__DOT__o_radl0;
    __Vdly__ascal__DOT__o_radl1 = vlSelfRef.ascal__DOT__o_radl1;
    __Vdly__ascal__DOT__o_radl2 = vlSelfRef.ascal__DOT__o_radl2;
    __Vdly__ascal__DOT__o_radl3 = vlSelfRef.ascal__DOT__o_radl3;
    __Vdly__ascal__DOT__o_v_sbil_t = vlSelfRef.ascal__DOT__o_v_sbil_t;
    __Vdly__ascal__DOT__o_v_bil_frac = vlSelfRef.ascal__DOT__o_v_bil_frac;
    __Vdly__ascal__DOT__o_v_bil_t = vlSelfRef.ascal__DOT__o_v_bil_t;
    __Vdly__ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__ 
        = vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__;
    __Vdly__ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__ 
        = vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__;
    __Vdly__ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__ 
        = vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__;
    __Vdly__ascal__DOT__o_v_bic_abcd1[0U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[0U];
    __Vdly__ascal__DOT__o_v_bic_abcd1[1U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[1U];
    __Vdly__ascal__DOT__o_v_bic_abcd1[2U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[2U];
    __Vdly__ascal__DOT__o_v_bic_abcd1[3U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[3U];
    __Vdly__ascal__DOT__o_v_bic_abcd1[4U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[4U];
    __Vdly__ascal__DOT__o_v_bic_tt1[0U] = vlSelfRef.ascal__DOT__o_v_bic_tt1[0U];
    __Vdly__ascal__DOT__o_v_bic_tt1[1U] = vlSelfRef.ascal__DOT__o_v_bic_tt1[1U];
    __Vdly__ascal__DOT__o_v_bic_tt1[2U] = vlSelfRef.ascal__DOT__o_v_bic_tt1[2U];
    __Vdly__ascal__DOT__o_v_bic_tt2 = vlSelfRef.ascal__DOT__o_v_bic_tt2;
    __Vdly__ascal__DOT__o_v_bic_pix = vlSelfRef.ascal__DOT__o_v_bic_pix;
    __Vdly__ascal__DOT__o_v_poly_t[0U] = vlSelfRef.ascal__DOT__o_v_poly_t[0U];
    __Vdly__ascal__DOT__o_v_poly_t[1U] = vlSelfRef.ascal__DOT__o_v_poly_t[1U];
    __Vdly__ascal__DOT__o_v_poly_t[2U] = vlSelfRef.ascal__DOT__o_v_poly_t[2U];
    __Vdly__ascal__DOT__o_v_poly_t[3U] = vlSelfRef.ascal__DOT__o_v_poly_t[3U];
    __Vdly__ascal__DOT__o_v_poly_t[4U] = vlSelfRef.ascal__DOT__o_v_poly_t[4U];
    __Vdly__ascal__DOT__o_v_poly_t[5U] = vlSelfRef.ascal__DOT__o_v_poly_t[5U];
    __Vdly__ascal__DOT__o_v_poly_pix = vlSelfRef.ascal__DOT__o_v_poly_pix;
    __VdlySet__ascal__DOT__o_vpixq__v0 = 0U;
    __VdlySet__ascal__DOT__o_vpix_inner__v2 = 0U;
    __VdlySet__ascal__DOT__o_vpix_inner__v3 = 0U;
    __VdlySet__ascal__DOT__o_vpix_inner__v4 = 0U;
    __VdlySet__ascal__DOT__o_vpix_inner__v5 = 0U;
    __VdlySet__ascal__DOT__o_vpix_inner__v6 = 0U;
    __VdlySet__ascal__DOT__o_vpix_outer__v0 = 0U;
    __VdlySet__ascal__DOT__o_vpix_outer__v3 = 0U;
    __VdlySet__ascal__DOT__o_vpixq_pre__v0 = 0U;
    __VdlySet__ascal__DOT__o_vpixq_pre__v4 = 0U;
    __VdlySet__ascal__DOT__o_vpixq_pre__v8 = 0U;
    __VdlySet__ascal__DOT__o_vpixq_pre__v12 = 0U;
    __VdlySet__ascal__DOT__o_vpixq_pre__v16 = 0U;
    __VdlySet__ascal__DOT__o_vpixq_pre__v20 = 0U;
    __Vdly__ascal__DOT__o_dcptv_clr = vlSelfRef.ascal__DOT__o_dcptv_clr;
    __Vdly__ascal__DOT__o_dcptv_inc = vlSelfRef.ascal__DOT__o_dcptv_inc;
    __Vdly__ascal__DOT__o_h_sbil_t = vlSelfRef.ascal__DOT__o_h_sbil_t;
    __Vdly__ascal__DOT__o_h_bil_frac = vlSelfRef.ascal__DOT__o_h_bil_frac;
    __Vdly__ascal__DOT__o_h_bil_t = vlSelfRef.ascal__DOT__o_h_bil_t;
    __Vdly__ascal__DOT__o_h_bil_pix = vlSelfRef.ascal__DOT__o_h_bil_pix;
    __Vdly__ascal__DOT__o_h_bic_abcd1[0U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[0U];
    __Vdly__ascal__DOT__o_h_bic_abcd1[1U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[1U];
    __Vdly__ascal__DOT__o_h_bic_abcd1[2U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[2U];
    __Vdly__ascal__DOT__o_h_bic_abcd1[3U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[3U];
    __Vdly__ascal__DOT__o_h_bic_abcd1[4U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[4U];
    __Vdly__ascal__DOT__o_h_bic_tt1[0U] = vlSelfRef.ascal__DOT__o_h_bic_tt1[0U];
    __Vdly__ascal__DOT__o_h_bic_tt1[1U] = vlSelfRef.ascal__DOT__o_h_bic_tt1[1U];
    __Vdly__ascal__DOT__o_h_bic_tt1[2U] = vlSelfRef.ascal__DOT__o_h_bic_tt1[2U];
    __Vdly__ascal__DOT__o_h_bic_tt2 = vlSelfRef.ascal__DOT__o_h_bic_tt2;
    __Vdly__ascal__DOT__o_h_bic_pix = vlSelfRef.ascal__DOT__o_h_bic_pix;
    __Vdly__ascal__DOT__o_h_poly_t[0U] = vlSelfRef.ascal__DOT__o_h_poly_t[0U];
    __Vdly__ascal__DOT__o_h_poly_t[1U] = vlSelfRef.ascal__DOT__o_h_poly_t[1U];
    __Vdly__ascal__DOT__o_h_poly_t[2U] = vlSelfRef.ascal__DOT__o_h_poly_t[2U];
    __Vdly__ascal__DOT__o_h_poly_t[3U] = vlSelfRef.ascal__DOT__o_h_poly_t[3U];
    __Vdly__ascal__DOT__o_h_poly_t[4U] = vlSelfRef.ascal__DOT__o_h_poly_t[4U];
    __Vdly__ascal__DOT__o_h_poly_t[5U] = vlSelfRef.ascal__DOT__o_h_poly_t[5U];
    __Vdly__ascal__DOT__o_h_poly_pix = vlSelfRef.ascal__DOT__o_h_poly_pix;
    __VdlySet__ascal__DOT__o_dcptv__v0 = 0U;
    __VdlySet__ascal__DOT__o_dcptv__v1 = 0U;
    __Vdly__ascal__DOT__o_hcpt = vlSelfRef.ascal__DOT__o_hcpt;
    __Vdly__ascal__DOT__o_vcpt_sync = vlSelfRef.ascal__DOT__o_vcpt_sync;
    vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre3 = vlSelfRef.ascal__DOT__o_vcpt_pre3;
    __Vdly__ascal__DOT__o_vcpt = vlSelfRef.ascal__DOT__o_vcpt;
    vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre = vlSelfRef.ascal__DOT__o_vcpt_pre;
    vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre2 = vlSelfRef.ascal__DOT__o_vcpt_pre2;
    __Vdly__ascal__DOT__o_end = vlSelfRef.ascal__DOT__o_end;
    __Vdly__ascal__DOT__o_dev = vlSelfRef.ascal__DOT__o_dev;
    __Vdly__ascal__DOT__o_pev = vlSelfRef.ascal__DOT__o_pev;
    vlSelfRef.__Vdly__ascal__DOT__o_hsv = vlSelfRef.ascal__DOT__o_hsv;
    vlSelfRef.__Vdly__ascal__DOT__o_vsv = vlSelfRef.ascal__DOT__o_vsv;
    __Vdly__ascal__DOT__o_vcpt_sync2 = vlSelfRef.ascal__DOT__o_vcpt_sync2;
    __Vdly__ascal__DOT__o_v_poly_addr = vlSelfRef.ascal__DOT__o_v_poly_addr;
    __Vdly__ascal__DOT__o_h_poly_phase_a2 = vlSelfRef.ascal__DOT__o_h_poly_phase_a2;
    __Vdly__ascal__DOT__o_v_poly_phase_a2 = vlSelfRef.ascal__DOT__o_v_poly_phase_a2;
    __Vdly__ascal__DOT__o_v_poly_phase[0U] = vlSelfRef.ascal__DOT__o_v_poly_phase[0U];
    __Vdly__ascal__DOT__o_v_poly_phase[1U] = vlSelfRef.ascal__DOT__o_v_poly_phase[1U];
    __Vdly__ascal__DOT__o_v_poly_phase[2U] = vlSelfRef.ascal__DOT__o_v_poly_phase[2U];
    __Vdly__ascal__DOT__o_h_poly_phase[0U] = vlSelfRef.ascal__DOT__o_h_poly_phase[0U];
    __Vdly__ascal__DOT__o_h_poly_phase[1U] = vlSelfRef.ascal__DOT__o_h_poly_phase[1U];
    __Vdly__ascal__DOT__o_h_poly_phase[2U] = vlSelfRef.ascal__DOT__o_h_poly_phase[2U];
    __VdlySet__ascal__DOT__o_line0__v0 = 0U;
    __VdlySet__ascal__DOT__o_line1__v0 = 0U;
    __VdlySet__ascal__DOT__o_line2__v0 = 0U;
    __VdlySet__ascal__DOT__o_line3__v0 = 0U;
    __VdlySet__ascal__DOT__o_linf0__v0 = 0U;
    __VdlySet__ascal__DOT__o_linf1__v0 = 0U;
    __VdlySet__ascal__DOT__o_linf2__v0 = 0U;
    __VdlySet__ascal__DOT__o_linf3__v0 = 0U;
    __Vdly__ascal__DOT__o_vrr_sync = vlSelfRef.ascal__DOT__o_vrr_sync;
    __Vdly__ascal__DOT__o_poly_phase[0U] = vlSelfRef.ascal__DOT__o_poly_phase[0U];
    __Vdly__ascal__DOT__o_poly_phase[1U] = vlSelfRef.ascal__DOT__o_poly_phase[1U];
    __Vdly__ascal__DOT__o_poly_phase[2U] = vlSelfRef.ascal__DOT__o_poly_phase[2U];
    if (((IData)(vlSelfRef.ascal__DOT__o_wr) & (0x0800U 
                                                > (IData)(vlSelfRef.ascal__DOT__o_wadl)))) {
        __VdlyVal__ascal__DOT__o_line0__v0 = vlSelfRef.ascal__DOT__o_ldw;
        __VdlyDim0__ascal__DOT__o_line0__v0 = (0x000007ffU 
                                               & (IData)(vlSelfRef.ascal__DOT__o_wadl));
        __VdlySet__ascal__DOT__o_line0__v0 = 1U;
    }
    if ((((IData)(vlSelfRef.ascal__DOT__o_wr) >> 1U) 
         & (0x0800U > (IData)(vlSelfRef.ascal__DOT__o_wadl)))) {
        __VdlyVal__ascal__DOT__o_line1__v0 = vlSelfRef.ascal__DOT__o_ldw;
        __VdlyDim0__ascal__DOT__o_line1__v0 = (0x000007ffU 
                                               & (IData)(vlSelfRef.ascal__DOT__o_wadl));
        __VdlySet__ascal__DOT__o_line1__v0 = 1U;
    }
    if ((((IData)(vlSelfRef.ascal__DOT__o_wr) >> 2U) 
         & (0x0800U > (IData)(vlSelfRef.ascal__DOT__o_wadl)))) {
        __VdlyVal__ascal__DOT__o_line2__v0 = vlSelfRef.ascal__DOT__o_ldw;
        __VdlyDim0__ascal__DOT__o_line2__v0 = (0x000007ffU 
                                               & (IData)(vlSelfRef.ascal__DOT__o_wadl));
        __VdlySet__ascal__DOT__o_line2__v0 = 1U;
    }
    if ((((IData)(vlSelfRef.ascal__DOT__o_wr) >> 3U) 
         & (0x0800U > (IData)(vlSelfRef.ascal__DOT__o_wadl)))) {
        __VdlyVal__ascal__DOT__o_line3__v0 = vlSelfRef.ascal__DOT__o_ldw;
        __VdlyDim0__ascal__DOT__o_line3__v0 = (0x000007ffU 
                                               & (IData)(vlSelfRef.ascal__DOT__o_wadl));
        __VdlySet__ascal__DOT__o_line3__v0 = 1U;
    }
    if (((IData)(vlSelfRef.ascal__DOT__o_wr) & (0x0800U 
                                                <= (IData)(vlSelfRef.ascal__DOT__o_wadl)))) {
        __VdlyVal__ascal__DOT__o_linf0__v0 = vlSelfRef.ascal__DOT__o_ldw;
        __VdlyDim0__ascal__DOT__o_linf0__v0 = (0x000000ffU 
                                               & (IData)(vlSelfRef.ascal__DOT__o_wadl));
        __VdlySet__ascal__DOT__o_linf0__v0 = 1U;
    }
    if ((((IData)(vlSelfRef.ascal__DOT__o_wr) >> 1U) 
         & (0x0800U <= (IData)(vlSelfRef.ascal__DOT__o_wadl)))) {
        __VdlyVal__ascal__DOT__o_linf1__v0 = vlSelfRef.ascal__DOT__o_ldw;
        __VdlyDim0__ascal__DOT__o_linf1__v0 = (0x000000ffU 
                                               & (IData)(vlSelfRef.ascal__DOT__o_wadl));
        __VdlySet__ascal__DOT__o_linf1__v0 = 1U;
    }
    if ((((IData)(vlSelfRef.ascal__DOT__o_wr) >> 2U) 
         & (0x0800U <= (IData)(vlSelfRef.ascal__DOT__o_wadl)))) {
        __VdlyVal__ascal__DOT__o_linf2__v0 = vlSelfRef.ascal__DOT__o_ldw;
        __VdlyDim0__ascal__DOT__o_linf2__v0 = (0x000000ffU 
                                               & (IData)(vlSelfRef.ascal__DOT__o_wadl));
        __VdlySet__ascal__DOT__o_linf2__v0 = 1U;
    }
    if ((((IData)(vlSelfRef.ascal__DOT__o_wr) >> 3U) 
         & (0x0800U <= (IData)(vlSelfRef.ascal__DOT__o_wadl)))) {
        __VdlyVal__ascal__DOT__o_linf3__v0 = vlSelfRef.ascal__DOT__o_ldw;
        __VdlyDim0__ascal__DOT__o_linf3__v0 = (0x000000ffU 
                                               & (IData)(vlSelfRef.ascal__DOT__o_wadl));
        __VdlySet__ascal__DOT__o_linf3__v0 = 1U;
    }
    __Vdly__ascal__DOT__o_vrr_sync = ((((IData)(vlSelfRef.ascal__DOT__o_vrr_r) 
                                        & ((IData)(vlSelfRef.ascal__DOT__o_sync) 
                                           | (IData)(vlSelfRef.ascal__DOT__o_sync_max))) 
                                       & ((IData)(vlSelfRef.ascal__DOT__o_vcpt2) 
                                          >= (IData)(vlSelfRef.ascal__DOT__o_vdisp))) 
                                      & ((IData)(vlSelfRef.ascal__DOT__o_vcpt2) 
                                         < (IData)(vlSelfRef.ascal__DOT__o_vsstart)));
    __Vfunc_ascal__DOT__poly_lerp__41__tb = vlSelfRef.ascal__DOT__o_poly_lerp_tb;
    __Vfunc_ascal__DOT__poly_lerp__41__ta = vlSelfRef.ascal__DOT__o_poly_lerp_ta;
    __Vfunc_ascal__DOT__poly_lerp__41__b = vlSelfRef.ascal__DOT__o_poly_phase_b2;
    __Vfunc_ascal__DOT__poly_lerp__41__a = vlSelfRef.ascal__DOT__o_poly_phase_a2;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_lerp__41__v);
    __Vfunc_ascal__DOT__poly_lerp__41__t0 = (0x000fffffU 
                                             & (VL_MULS_III(20, 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,10, 
                                                                             (0x000003ffU 
                                                                              & (IData)(
                                                                                (__Vfunc_ascal__DOT__poly_lerp__41__a 
                                                                                >> 0x0000001eU))))), 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,10, (IData)(__Vfunc_ascal__DOT__poly_lerp__41__ta)))) 
                                                + VL_MULS_III(20, 
                                                              (0x000fffffU 
                                                               & VL_EXTENDS_II(20,10, 
                                                                               (0x000003ffU 
                                                                                & (IData)(
                                                                                (__Vfunc_ascal__DOT__poly_lerp__41__b 
                                                                                >> 0x0000001eU))))), 
                                                              (0x000fffffU 
                                                               & VL_EXTENDS_II(20,10, (IData)(__Vfunc_ascal__DOT__poly_lerp__41__tb))))));
    __Vfunc_ascal__DOT__poly_lerp__41__t1 = (0x000fffffU 
                                             & (VL_MULS_III(20, 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,10, 
                                                                             (0x000003ffU 
                                                                              & (IData)(
                                                                                (__Vfunc_ascal__DOT__poly_lerp__41__a 
                                                                                >> 0x00000014U))))), 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,10, (IData)(__Vfunc_ascal__DOT__poly_lerp__41__ta)))) 
                                                + VL_MULS_III(20, 
                                                              (0x000fffffU 
                                                               & VL_EXTENDS_II(20,10, 
                                                                               (0x000003ffU 
                                                                                & (IData)(
                                                                                (__Vfunc_ascal__DOT__poly_lerp__41__b 
                                                                                >> 0x00000014U))))), 
                                                              (0x000fffffU 
                                                               & VL_EXTENDS_II(20,10, (IData)(__Vfunc_ascal__DOT__poly_lerp__41__tb))))));
    __Vfunc_ascal__DOT__poly_lerp__41__t2 = (0x000fffffU 
                                             & (VL_MULS_III(20, 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,10, 
                                                                             (0x000003ffU 
                                                                              & (IData)(
                                                                                (__Vfunc_ascal__DOT__poly_lerp__41__a 
                                                                                >> 0x0000000aU))))), 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,10, (IData)(__Vfunc_ascal__DOT__poly_lerp__41__ta)))) 
                                                + VL_MULS_III(20, 
                                                              (0x000fffffU 
                                                               & VL_EXTENDS_II(20,10, 
                                                                               (0x000003ffU 
                                                                                & (IData)(
                                                                                (__Vfunc_ascal__DOT__poly_lerp__41__b 
                                                                                >> 0x0000000aU))))), 
                                                              (0x000fffffU 
                                                               & VL_EXTENDS_II(20,10, (IData)(__Vfunc_ascal__DOT__poly_lerp__41__tb))))));
    __Vfunc_ascal__DOT__poly_lerp__41__t3 = (0x000fffffU 
                                             & (VL_MULS_III(20, 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,10, 
                                                                             (0x000003ffU 
                                                                              & (IData)(__Vfunc_ascal__DOT__poly_lerp__41__a)))), 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,10, (IData)(__Vfunc_ascal__DOT__poly_lerp__41__ta)))) 
                                                + VL_MULS_III(20, 
                                                              (0x000fffffU 
                                                               & VL_EXTENDS_II(20,10, 
                                                                               (0x000003ffU 
                                                                                & (IData)(__Vfunc_ascal__DOT__poly_lerp__41__b)))), 
                                                              (0x000fffffU 
                                                               & VL_EXTENDS_II(20,10, (IData)(__Vfunc_ascal__DOT__poly_lerp__41__tb))))));
    __Vfunc_ascal__DOT__poly_lerp__41__v[0U] = ((0x0003ffffU 
                                                 & __Vfunc_ascal__DOT__poly_lerp__41__v[0U]) 
                                                | ((IData)(
                                                           (((QData)((IData)(
                                                                             (0x0003ffffU 
                                                                              & (__Vfunc_ascal__DOT__poly_lerp__41__t0 
                                                                                >> 1U)))) 
                                                             << 0x00000024U) 
                                                            | (((QData)((IData)(
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_lerp__41__t1 
                                                                                >> 1U)))) 
                                                                << 0x00000012U) 
                                                               | (QData)((IData)(
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_lerp__41__t2 
                                                                                >> 1U))))))) 
                                                   << 0x00000012U));
    __Vfunc_ascal__DOT__poly_lerp__41__v[1U] = (((IData)(
                                                         (((QData)((IData)(
                                                                           (0x0003ffffU 
                                                                            & (__Vfunc_ascal__DOT__poly_lerp__41__t0 
                                                                               >> 1U)))) 
                                                           << 0x00000024U) 
                                                          | (((QData)((IData)(
                                                                              (0x0003ffffU 
                                                                               & (__Vfunc_ascal__DOT__poly_lerp__41__t1 
                                                                                >> 1U)))) 
                                                              << 0x00000012U) 
                                                             | (QData)((IData)(
                                                                               (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_lerp__41__t2 
                                                                                >> 1U))))))) 
                                                 >> 0x0000000eU) 
                                                | ((IData)(
                                                           ((((QData)((IData)(
                                                                              (0x0003ffffU 
                                                                               & (__Vfunc_ascal__DOT__poly_lerp__41__t0 
                                                                                >> 1U)))) 
                                                              << 0x00000024U) 
                                                             | (((QData)((IData)(
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_lerp__41__t1 
                                                                                >> 1U)))) 
                                                                 << 0x00000012U) 
                                                                | (QData)((IData)(
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_lerp__41__t2 
                                                                                >> 1U)))))) 
                                                            >> 0x00000020U)) 
                                                   << 0x00000012U));
    __Vfunc_ascal__DOT__poly_lerp__41__v[2U] = (0x000000ffU 
                                                & ((IData)(
                                                           ((((QData)((IData)(
                                                                              (0x0003ffffU 
                                                                               & (__Vfunc_ascal__DOT__poly_lerp__41__t0 
                                                                                >> 1U)))) 
                                                              << 0x00000024U) 
                                                             | (((QData)((IData)(
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_lerp__41__t1 
                                                                                >> 1U)))) 
                                                                 << 0x00000012U) 
                                                                | (QData)((IData)(
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_lerp__41__t2 
                                                                                >> 1U)))))) 
                                                            >> 0x00000020U)) 
                                                   >> 0x0000000eU));
    __Vfunc_ascal__DOT__poly_lerp__41__v[0U] = ((0xfffc0000U 
                                                 & __Vfunc_ascal__DOT__poly_lerp__41__v[0U]) 
                                                | (0x0003ffffU 
                                                   & (__Vfunc_ascal__DOT__poly_lerp__41__t3 
                                                      >> 1U)));
    __Vfunc_ascal__DOT__poly_lerp__41__Vfuncout[0U] 
        = __Vfunc_ascal__DOT__poly_lerp__41__v[0U];
    __Vfunc_ascal__DOT__poly_lerp__41__Vfuncout[1U] 
        = __Vfunc_ascal__DOT__poly_lerp__41__v[1U];
    __Vfunc_ascal__DOT__poly_lerp__41__Vfuncout[2U] 
        = __Vfunc_ascal__DOT__poly_lerp__41__v[2U];
    __Vdly__ascal__DOT__o_poly_phase[0U] = __Vfunc_ascal__DOT__poly_lerp__41__Vfuncout[0U];
    __Vdly__ascal__DOT__o_poly_phase[1U] = __Vfunc_ascal__DOT__poly_lerp__41__Vfuncout[1U];
    __Vdly__ascal__DOT__o_poly_phase[2U] = __Vfunc_ascal__DOT__poly_lerp__41__Vfuncout[2U];
    if (vlSelfRef.ascal__DOT__o_isync2) {
        vlSelfRef.ascal__DOT__o_sync_max = vlSelfRef.ascal__DOT__o_vrr_max2;
    }
    if (vlSelfRef.o_ce) {
        if ((((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_hcpt)) 
             < (IData)(vlSelfRef.ascal__DOT__o_htotal))) {
            __Vdly__ascal__DOT__o_hcpt = (0x00000fffU 
                                          & ((IData)(1U) 
                                             + (IData)(vlSelfRef.ascal__DOT__o_hcpt)));
        } else {
            if ((0x0fffU != (IData)(vlSelfRef.ascal__DOT__o_vcpt_sync))) {
                __Vdly__ascal__DOT__o_vcpt_sync = (0x00000fffU 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelfRef.ascal__DOT__o_vcpt_sync)));
            }
            __Vdly__ascal__DOT__o_hcpt = 0U;
            if ((((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_vcpt_pre3)) 
                 >= (IData)(vlSelfRef.ascal__DOT__o_vtotal))) {
                vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre3 = 0U;
            } else if (vlSelfRef.ascal__DOT__o_vrr_sync2) {
                vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre3 
                    = vlSelfRef.ascal__DOT__o_vsstart;
                vlSelfRef.ascal__DOT__o_sync = 0U;
            } else {
                vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre3 
                    = (0x00000fffU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_vcpt_pre3)));
            }
            __Vdly__ascal__DOT__o_vcpt = vlSelfRef.ascal__DOT__o_vcpt_pre;
            vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre 
                = vlSelfRef.ascal__DOT__o_vcpt_pre2;
            vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre2 
                = vlSelfRef.ascal__DOT__o_vcpt_pre3;
        }
        __Vdly__ascal__DOT__o_end = ((0x07ffU & (IData)(__Vdly__ascal__DOT__o_end)) 
                                     | (((IData)(vlSelfRef.ascal__DOT__o_vcpt) 
                                         >= (IData)(vlSelfRef.ascal__DOT__o_vdisp)) 
                                        << 0x0000000bU));
        __Vdly__ascal__DOT__o_dev = ((0x07ffU & (IData)(__Vdly__ascal__DOT__o_dev)) 
                                     | ((((IData)(vlSelfRef.ascal__DOT__o_hcpt) 
                                          < (IData)(vlSelfRef.ascal__DOT__o_hdisp)) 
                                         & ((IData)(vlSelfRef.ascal__DOT__o_vcpt) 
                                            < (IData)(vlSelfRef.ascal__DOT__o_vdisp))) 
                                        << 0x0000000bU));
        __Vdly__ascal__DOT__o_pev = ((0x07ffU & (IData)(__Vdly__ascal__DOT__o_pev)) 
                                     | ((((((IData)(vlSelfRef.ascal__DOT__o_hcpt) 
                                            >= (IData)(vlSelfRef.ascal__DOT__o_hmin_r)) 
                                           & ((IData)(vlSelfRef.ascal__DOT__o_hcpt) 
                                              <= (IData)(vlSelfRef.ascal__DOT__o_hmax_r))) 
                                          & ((IData)(vlSelfRef.ascal__DOT__o_vcpt) 
                                             >= (IData)(vlSelfRef.ascal__DOT__o_vmin))) 
                                         & ((IData)(vlSelfRef.ascal__DOT__o_vcpt) 
                                            <= (IData)(vlSelfRef.ascal__DOT__o_vmax))) 
                                        << 0x0000000bU));
        vlSelfRef.__Vdly__ascal__DOT__o_hsv = ((0x07ffU 
                                                & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_hsv)) 
                                               | ((((IData)(vlSelfRef.ascal__DOT__o_hcpt) 
                                                    >= (IData)(vlSelfRef.ascal__DOT__o_hsstart)) 
                                                   & ((IData)(vlSelfRef.ascal__DOT__o_hcpt) 
                                                      < (IData)(vlSelfRef.ascal__DOT__o_hsend))) 
                                                  << 0x0000000bU));
        vlSelfRef.__Vdly__ascal__DOT__o_vsv = ((0x07ffU 
                                                & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_vsv)) 
                                               | ((((((IData)(vlSelfRef.ascal__DOT__o_vcpt) 
                                                      == (IData)(vlSelfRef.ascal__DOT__o_vsstart)) 
                                                     & ((IData)(vlSelfRef.ascal__DOT__o_hcpt) 
                                                        >= (IData)(vlSelfRef.ascal__DOT__o_hsstart))) 
                                                    | (((IData)(vlSelfRef.ascal__DOT__o_vcpt) 
                                                        > (IData)(vlSelfRef.ascal__DOT__o_vsstart)) 
                                                       & ((IData)(vlSelfRef.ascal__DOT__o_vcpt) 
                                                          < (IData)(vlSelfRef.ascal__DOT__o_vsend)))) 
                                                   | (((IData)(vlSelfRef.ascal__DOT__o_vcpt) 
                                                       == (IData)(vlSelfRef.ascal__DOT__o_vsend)) 
                                                      & ((IData)(vlSelfRef.ascal__DOT__o_hcpt) 
                                                         < (IData)(vlSelfRef.ascal__DOT__o_hsstart)))) 
                                                  << 0x0000000bU));
        vlSelfRef.ascal__DOT__o_vss = (((IData)(vlSelfRef.ascal__DOT__o_vcpt_pre2) 
                                        >= (IData)(vlSelfRef.ascal__DOT__o_vmin)) 
                                       & ((IData)(vlSelfRef.ascal__DOT__o_vcpt_pre2) 
                                          <= (IData)(vlSelfRef.ascal__DOT__o_vmax)));
        vlSelfRef.__Vdly__ascal__DOT__o_hsv = ((0x0800U 
                                                & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_hsv)) 
                                               | (0x000007ffU 
                                                  & ((IData)(vlSelfRef.ascal__DOT__o_hsv) 
                                                     >> 1U)));
        vlSelfRef.__Vdly__ascal__DOT__o_vsv = ((0x0800U 
                                                & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_vsv)) 
                                               | (0x000007ffU 
                                                  & ((IData)(vlSelfRef.ascal__DOT__o_vsv) 
                                                     >> 1U)));
        __Vdly__ascal__DOT__o_dev = ((0x0800U & (IData)(__Vdly__ascal__DOT__o_dev)) 
                                     | (0x000007ffU 
                                        & ((IData)(vlSelfRef.ascal__DOT__o_dev) 
                                           >> 1U)));
        __Vdly__ascal__DOT__o_pev = ((0x0800U & (IData)(__Vdly__ascal__DOT__o_pev)) 
                                     | (0x000007ffU 
                                        & ((IData)(vlSelfRef.ascal__DOT__o_pev) 
                                           >> 1U)));
        __Vdly__ascal__DOT__o_end = ((0x0800U & (IData)(__Vdly__ascal__DOT__o_end)) 
                                     | (0x000007ffU 
                                        & ((IData)(vlSelfRef.ascal__DOT__o_end) 
                                           >> 1U)));
        if ((1U & (~ (IData)(vlSelfRef.ascal__DOT__o_run)))) {
            vlSelfRef.__Vdly__ascal__DOT__o_hsv = (0x0dffU 
                                                   & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_hsv));
            vlSelfRef.__Vdly__ascal__DOT__o_vsv = (0x0dffU 
                                                   & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_vsv));
            __Vdly__ascal__DOT__o_dev = (0x0dffU & (IData)(__Vdly__ascal__DOT__o_dev));
            __Vdly__ascal__DOT__o_pev = (0x0dffU & (IData)(__Vdly__ascal__DOT__o_pev));
            __Vdly__ascal__DOT__o_end = (0x0dffU & (IData)(__Vdly__ascal__DOT__o_end));
        }
    }
    if (vlSelfRef.ascal__DOT__o_isync2) {
        __Vdly__ascal__DOT__o_vcpt_sync = 0U;
        if (vlSelfRef.ascal__DOT__o_vrr_min2) {
            vlSelfRef.ascal__DOT__o_sync = 1U;
        }
    }
    __Vdly__ascal__DOT__o_vcpt_sync2 = vlSelfRef.ascal__DOT__o_vcpt_sync;
    vlSelfRef.ascal__DOT__o_vcpt2 = vlSelfRef.ascal__DOT__o_vcpt_pre3;
    vlSelfRef.ascal__DOT__o_poly_phase_a2 = vlSelfRef.ascal__DOT__o_poly_phase_a;
    vlSelfRef.ascal__DOT__o_poly_lerp_ta = (0x000003ffU 
                                            & ((IData)(0x0100U) 
                                               - (IData)(vlSelfRef.ascal__DOT__o_poly_lum1)));
    vlSelfRef.ascal__DOT__o_poly_lerp_tb = vlSelfRef.ascal__DOT__o_poly_lum1;
    vlSelfRef.ascal__DOT__o_poly_phase_b2 = vlSelfRef.ascal__DOT__o_poly_phase_b;
    vlSelfRef.ascal__DOT__o_vcpt_sync = __Vdly__ascal__DOT__o_vcpt_sync;
    vlSelfRef.ascal__DOT__o_vcpt = __Vdly__ascal__DOT__o_vcpt;
    vlSelfRef.ascal__DOT__o_vrr_max2 = vlSelfRef.ascal__DOT__o_vrr_max;
    vlSelfRef.ascal__DOT__o_vrr_sync2 = vlSelfRef.ascal__DOT__o_vrr_sync;
    vlSelfRef.ascal__DOT__o_vrr_min2 = vlSelfRef.ascal__DOT__o_vrr_min;
    vlSelfRef.ascal__DOT__o_poly_lum1 = vlSelfRef.ascal__DOT__o_poly_lum;
    __Vfunc_ascal__DOT__poly_unpack__40__a = vlSelfRef.ascal__DOT__o_a_poly_mem
        [vlSelfRef.ascal__DOT__o_a_poly_addr];
    __Vfunc_ascal__DOT__poly_unpack__40__Vfuncout = __Vfunc_ascal__DOT__poly_unpack__40__a;
    vlSelfRef.ascal__DOT__o_poly_phase_b = __Vfunc_ascal__DOT__poly_unpack__40__Vfuncout;
    vlSelfRef.ascal__DOT__o_vrr_sync = __Vdly__ascal__DOT__o_vrr_sync;
    vlSelfRef.ascal__DOT__o_vrr_min = ((IData)(vlSelfRef.ascal__DOT__o_vcpt_sync2) 
                                       < (IData)(vlSelfRef.ascal__DOT__o_vtotal));
    vlSelfRef.ascal__DOT__o_vrr_max = ((IData)(vlSelfRef.ascal__DOT__o_vcpt_sync2) 
                                       < (IData)(vlSelfRef.ascal__DOT__o_vrrmax));
    vlSelfRef.ascal__DOT__unnamedblk5__DOT__hfrac3_v 
        = (0x0000000fU & (vlSelfRef.ascal__DOT__o_hfrac[3U] 
                          >> 8U));
    __Vfunc_ascal__DOT__poly_cvt__42__a = vlSelfRef.ascal__DOT__o_v_poly_phase_a5;
    vlSelfRef.ascal__DOT__unnamedblk5__DOT__vfrac_v 
        = (0x0000000fU & ((IData)(vlSelfRef.ascal__DOT__o_vfrac) 
                          >> 8U));
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_cvt__42__v);
    __Vdly__ascal__DOT__o_v_poly_addr = vlSelfRef.ascal__DOT__unnamedblk5__DOT__vfrac_v;
    __Vdly__ascal__DOT__o_h_poly_phase_a2 = vlSelfRef.ascal__DOT__o_h_poly_phase_a;
    __Vfunc_ascal__DOT__poly_cvt__42__v[1U] = ((0x003fffffU 
                                                & __Vfunc_ascal__DOT__poly_cvt__42__v[1U]) 
                                               | (VL_EXTENDS_II(18,17, 
                                                                (0x0001ff80U 
                                                                 & ((IData)(
                                                                            (__Vfunc_ascal__DOT__poly_cvt__42__a 
                                                                             >> 0x0000001eU)) 
                                                                    << 7U))) 
                                                  << 0x00000016U));
    __Vfunc_ascal__DOT__poly_cvt__42__v[2U] = (0x000000ffU 
                                               & (VL_EXTENDS_II(18,17, 
                                                                (0x0001ff80U 
                                                                 & ((IData)(
                                                                            (__Vfunc_ascal__DOT__poly_cvt__42__a 
                                                                             >> 0x0000001eU)) 
                                                                    << 7U))) 
                                                  >> 0x0000000aU));
    if ((0U != (7U & (IData)(vlSelfRef.ascal__DOT__o_vmode)))) {
        __Vfunc_ascal__DOT__poly_unpack__34__a = vlSelfRef.ascal__DOT__o_v_poly_mem
            [vlSelfRef.ascal__DOT__o_v_poly_addr];
        vlSelfRef.ascal__DOT____VlemCall_14__poly_unpack 
            = __Vfunc_ascal__DOT__poly_unpack__34__a;
    } else {
        __Vfunc_ascal__DOT__poly_nn__35__frac = vlSelfRef.ascal__DOT__unnamedblk5__DOT__vfrac_v;
        __Vfunc_ascal__DOT__poly_nn__35__v = ((8U & (IData)(__Vfunc_ascal__DOT__poly_nn__35__frac))
                                               ? 0x0000000000040000ULL
                                               : 0x0000000010000000ULL);
        vlSelfRef.ascal__DOT____VlemCall_14__poly_unpack 
            = __Vfunc_ascal__DOT__poly_nn__35__v;
    }
    __Vdly__ascal__DOT__o_v_poly_phase_a2 = vlSelfRef.ascal__DOT__o_v_poly_phase_a;
    __Vfunc_ascal__DOT__poly_cvt__42__v[1U] = ((0xffc0000fU 
                                                & __Vfunc_ascal__DOT__poly_cvt__42__v[1U]) 
                                               | (0x003ffff0U 
                                                  & (VL_EXTENDS_II(18,17, 
                                                                   (0x0001ff80U 
                                                                    & ((IData)(
                                                                               (__Vfunc_ascal__DOT__poly_cvt__42__a 
                                                                                >> 0x00000014U)) 
                                                                       << 7U))) 
                                                     << 4U)));
    __Vfunc_ascal__DOT__poly_cvt__42__v[0U] = ((0x0003ffffU 
                                                & __Vfunc_ascal__DOT__poly_cvt__42__v[0U]) 
                                               | (VL_EXTENDS_II(18,17, 
                                                                (0x0001ff80U 
                                                                 & ((IData)(
                                                                            (__Vfunc_ascal__DOT__poly_cvt__42__a 
                                                                             >> 0x0000000aU)) 
                                                                    << 7U))) 
                                                  << 0x00000012U));
    __Vfunc_ascal__DOT__poly_cvt__42__v[1U] = ((0xfffffff0U 
                                                & __Vfunc_ascal__DOT__poly_cvt__42__v[1U]) 
                                               | (0x0000000fU 
                                                  & (VL_EXTENDS_II(18,17, 
                                                                   (0x0001ff80U 
                                                                    & ((IData)(
                                                                               (__Vfunc_ascal__DOT__poly_cvt__42__a 
                                                                                >> 0x0000000aU)) 
                                                                       << 7U))) 
                                                     >> 0x0000000eU)));
    __Vfunc_ascal__DOT__poly_cvt__42__v[0U] = ((0xfffc0000U 
                                                & __Vfunc_ascal__DOT__poly_cvt__42__v[0U]) 
                                               | (0x0003ffffU 
                                                  & VL_EXTENDS_II(18,17, 
                                                                  (0x0001ff80U 
                                                                   & ((IData)(__Vfunc_ascal__DOT__poly_cvt__42__a) 
                                                                      << 7U)))));
    if (vlSelfRef.ascal__DOT__o_v_poly_use_adaptive) {
        vlSelfRef.ascal__DOT__o_poly_phase_a = vlSelfRef.ascal__DOT__o_v_poly_phase_a;
    } else if (vlSelfRef.ascal__DOT__o_h_poly_use_adaptive) {
        vlSelfRef.ascal__DOT__o_poly_phase_a = vlSelfRef.ascal__DOT__o_h_poly_phase_a;
    }
    vlSelfRef.ascal__DOT__o_v_poly_phase_a = vlSelfRef.ascal__DOT____VlemCall_14__poly_unpack;
    __Vfunc_ascal__DOT__poly_cvt__42__Vfuncout[0U] 
        = __Vfunc_ascal__DOT__poly_cvt__42__v[0U];
    __Vfunc_ascal__DOT__poly_cvt__42__Vfuncout[1U] 
        = __Vfunc_ascal__DOT__poly_cvt__42__v[1U];
    __Vfunc_ascal__DOT__poly_cvt__42__Vfuncout[2U] 
        = __Vfunc_ascal__DOT__poly_cvt__42__v[2U];
    if ((0U != (7U & (IData)(vlSelfRef.ascal__DOT__o_hmode)))) {
        __Vfunc_ascal__DOT__poly_unpack__36__a = vlSelfRef.ascal__DOT__o_h_poly_mem
            [vlSelfRef.ascal__DOT__unnamedblk5__DOT__hfrac3_v];
        vlSelfRef.ascal__DOT____VlemCall_15__poly_unpack 
            = __Vfunc_ascal__DOT__poly_unpack__36__a;
    } else {
        __Vfunc_ascal__DOT__poly_nn__37__frac = vlSelfRef.ascal__DOT__unnamedblk5__DOT__hfrac3_v;
        __Vfunc_ascal__DOT__poly_nn__37__v = ((8U & (IData)(__Vfunc_ascal__DOT__poly_nn__37__frac))
                                               ? 0x0000000000040000ULL
                                               : 0x0000000010000000ULL);
        vlSelfRef.ascal__DOT____VlemCall_15__poly_unpack 
            = __Vfunc_ascal__DOT__poly_nn__37__v;
    }
    __Vdly__ascal__DOT__o_v_poly_phase[0U] = __Vfunc_ascal__DOT__poly_cvt__42__Vfuncout[0U];
    __Vdly__ascal__DOT__o_v_poly_phase[1U] = __Vfunc_ascal__DOT__poly_cvt__42__Vfuncout[1U];
    __Vdly__ascal__DOT__o_v_poly_phase[2U] = __Vfunc_ascal__DOT__poly_cvt__42__Vfuncout[2U];
    vlSelfRef.ascal__DOT__o_h_poly_phase_a = vlSelfRef.ascal__DOT____VlemCall_15__poly_unpack;
    __Vfunc_ascal__DOT__poly_cvt__43__a = vlSelfRef.ascal__DOT__o_h_poly_phase_a5;
    VL_ZERO_W(72, __Vfunc_ascal__DOT__poly_cvt__43__v);
    __Vfunc_ascal__DOT__poly_cvt__43__v[1U] = ((0x003fffffU 
                                                & __Vfunc_ascal__DOT__poly_cvt__43__v[1U]) 
                                               | (VL_EXTENDS_II(18,17, 
                                                                (0x0001ff80U 
                                                                 & ((IData)(
                                                                            (__Vfunc_ascal__DOT__poly_cvt__43__a 
                                                                             >> 0x0000001eU)) 
                                                                    << 7U))) 
                                                  << 0x00000016U));
    __Vfunc_ascal__DOT__poly_cvt__43__v[2U] = (0x000000ffU 
                                               & (VL_EXTENDS_II(18,17, 
                                                                (0x0001ff80U 
                                                                 & ((IData)(
                                                                            (__Vfunc_ascal__DOT__poly_cvt__43__a 
                                                                             >> 0x0000001eU)) 
                                                                    << 7U))) 
                                                  >> 0x0000000aU));
    __Vfunc_ascal__DOT__poly_cvt__43__v[1U] = ((0xffc0000fU 
                                                & __Vfunc_ascal__DOT__poly_cvt__43__v[1U]) 
                                               | (0x003ffff0U 
                                                  & (VL_EXTENDS_II(18,17, 
                                                                   (0x0001ff80U 
                                                                    & ((IData)(
                                                                               (__Vfunc_ascal__DOT__poly_cvt__43__a 
                                                                                >> 0x00000014U)) 
                                                                       << 7U))) 
                                                     << 4U)));
    __Vfunc_ascal__DOT__poly_cvt__43__v[0U] = ((0x0003ffffU 
                                                & __Vfunc_ascal__DOT__poly_cvt__43__v[0U]) 
                                               | (VL_EXTENDS_II(18,17, 
                                                                (0x0001ff80U 
                                                                 & ((IData)(
                                                                            (__Vfunc_ascal__DOT__poly_cvt__43__a 
                                                                             >> 0x0000000aU)) 
                                                                    << 7U))) 
                                                  << 0x00000012U));
    __Vfunc_ascal__DOT__poly_cvt__43__v[1U] = ((0xfffffff0U 
                                                & __Vfunc_ascal__DOT__poly_cvt__43__v[1U]) 
                                               | (0x0000000fU 
                                                  & (VL_EXTENDS_II(18,17, 
                                                                   (0x0001ff80U 
                                                                    & ((IData)(
                                                                               (__Vfunc_ascal__DOT__poly_cvt__43__a 
                                                                                >> 0x0000000aU)) 
                                                                       << 7U))) 
                                                     >> 0x0000000eU)));
    __Vfunc_ascal__DOT__poly_cvt__43__v[0U] = ((0xfffc0000U 
                                                & __Vfunc_ascal__DOT__poly_cvt__43__v[0U]) 
                                               | (0x0003ffffU 
                                                  & VL_EXTENDS_II(18,17, 
                                                                  (0x0001ff80U 
                                                                   & ((IData)(__Vfunc_ascal__DOT__poly_cvt__43__a) 
                                                                      << 7U)))));
    __Vfunc_ascal__DOT__poly_cvt__43__Vfuncout[0U] 
        = __Vfunc_ascal__DOT__poly_cvt__43__v[0U];
    __Vfunc_ascal__DOT__poly_cvt__43__Vfuncout[1U] 
        = __Vfunc_ascal__DOT__poly_cvt__43__v[1U];
    __Vfunc_ascal__DOT__poly_cvt__43__Vfuncout[2U] 
        = __Vfunc_ascal__DOT__poly_cvt__43__v[2U];
    __Vdly__ascal__DOT__o_h_poly_phase[0U] = __Vfunc_ascal__DOT__poly_cvt__43__Vfuncout[0U];
    __Vdly__ascal__DOT__o_h_poly_phase[1U] = __Vfunc_ascal__DOT__poly_cvt__43__Vfuncout[1U];
    __Vdly__ascal__DOT__o_h_poly_phase[2U] = __Vfunc_ascal__DOT__poly_cvt__43__Vfuncout[2U];
    if (vlSelfRef.ascal__DOT__o_v_poly_use_adaptive) {
        __Vfunc_ascal__DOT__poly_lum__38__p = vlSelfRef.ascal__DOT__o_v_lum_pix;
        __Vfunc_ascal__DOT__poly_lum__38__v = (0x000000ffU 
                                               & (((0x000000ffU 
                                                    & (__Vfunc_ascal__DOT__poly_lum__38__p 
                                                       >> 0x00000010U)) 
                                                   > 
                                                   (0x000000ffU 
                                                    & (__Vfunc_ascal__DOT__poly_lum__38__p 
                                                       >> 8U)))
                                                   ? 
                                                  (__Vfunc_ascal__DOT__poly_lum__38__p 
                                                   >> 0x00000010U)
                                                   : 
                                                  (__Vfunc_ascal__DOT__poly_lum__38__p 
                                                   >> 8U)));
        vlSelfRef.ascal__DOT__o_a_poly_addr = vlSelfRef.ascal__DOT__o_v_poly_addr;
        if (((0x000000ffU & __Vfunc_ascal__DOT__poly_lum__38__p) 
             > (IData)(__Vfunc_ascal__DOT__poly_lum__38__v))) {
            __Vfunc_ascal__DOT__poly_lum__38__v = (0x000000ffU 
                                                   & __Vfunc_ascal__DOT__poly_lum__38__p);
        }
        __Vfunc_ascal__DOT__poly_lum__38__Vfuncout 
            = __Vfunc_ascal__DOT__poly_lum__38__v;
        vlSelfRef.ascal__DOT__o_poly_lum = __Vfunc_ascal__DOT__poly_lum__38__Vfuncout;
        __Vdly__ascal__DOT__o_v_poly_phase[0U] = vlSelfRef.ascal__DOT__o_poly_phase1[0U];
        __Vdly__ascal__DOT__o_v_poly_phase[1U] = vlSelfRef.ascal__DOT__o_poly_phase1[1U];
        __Vdly__ascal__DOT__o_v_poly_phase[2U] = vlSelfRef.ascal__DOT__o_poly_phase1[2U];
    } else if (vlSelfRef.ascal__DOT__o_h_poly_use_adaptive) {
        __Vfunc_ascal__DOT__poly_lum__39__p = vlSelfRef.ascal__DOT__o_h_lum_pix;
        __Vfunc_ascal__DOT__poly_lum__39__v = (0x000000ffU 
                                               & (((0x000000ffU 
                                                    & (__Vfunc_ascal__DOT__poly_lum__39__p 
                                                       >> 0x00000010U)) 
                                                   > 
                                                   (0x000000ffU 
                                                    & (__Vfunc_ascal__DOT__poly_lum__39__p 
                                                       >> 8U)))
                                                   ? 
                                                  (__Vfunc_ascal__DOT__poly_lum__39__p 
                                                   >> 0x00000010U)
                                                   : 
                                                  (__Vfunc_ascal__DOT__poly_lum__39__p 
                                                   >> 8U)));
        vlSelfRef.ascal__DOT__o_a_poly_addr = vlSelfRef.ascal__DOT__unnamedblk5__DOT__hfrac3_v;
        if (((0x000000ffU & __Vfunc_ascal__DOT__poly_lum__39__p) 
             > (IData)(__Vfunc_ascal__DOT__poly_lum__39__v))) {
            __Vfunc_ascal__DOT__poly_lum__39__v = (0x000000ffU 
                                                   & __Vfunc_ascal__DOT__poly_lum__39__p);
        }
        __Vfunc_ascal__DOT__poly_lum__39__Vfuncout 
            = __Vfunc_ascal__DOT__poly_lum__39__v;
        vlSelfRef.ascal__DOT__o_poly_lum = __Vfunc_ascal__DOT__poly_lum__39__Vfuncout;
        __Vdly__ascal__DOT__o_h_poly_phase[0U] = vlSelfRef.ascal__DOT__o_poly_phase1[0U];
        __Vdly__ascal__DOT__o_h_poly_phase[1U] = vlSelfRef.ascal__DOT__o_poly_phase1[1U];
        __Vdly__ascal__DOT__o_h_poly_phase[2U] = vlSelfRef.ascal__DOT__o_poly_phase1[2U];
    }
    vlSelfRef.ascal__DOT__o_vcpt_sync2 = __Vdly__ascal__DOT__o_vcpt_sync2;
    vlSelfRef.ascal__DOT__o_v_poly_addr = __Vdly__ascal__DOT__o_v_poly_addr;
    vlSelfRef.ascal__DOT__o_poly_phase1[0U] = vlSelfRef.ascal__DOT__o_poly_phase[0U];
    vlSelfRef.ascal__DOT__o_poly_phase1[1U] = vlSelfRef.ascal__DOT__o_poly_phase[1U];
    vlSelfRef.ascal__DOT__o_poly_phase1[2U] = vlSelfRef.ascal__DOT__o_poly_phase[2U];
    vlSelfRef.ascal__DOT__o_v_poly_phase_a5 = vlSelfRef.ascal__DOT__o_v_poly_phase_a4;
    vlSelfRef.ascal__DOT__o_h_poly_phase_a5 = vlSelfRef.ascal__DOT__o_h_poly_phase_a4;
    vlSelfRef.ascal__DOT__o_v_poly_use_adaptive = (
                                                   (0U 
                                                    != 
                                                    (7U 
                                                     & (IData)(vlSelfRef.ascal__DOT__o_vmode))) 
                                                   & (IData)(vlSelfRef.ascal__DOT__o_v_poly_adaptive));
    vlSelfRef.ascal__DOT__o_h_poly_use_adaptive = (
                                                   (0U 
                                                    != 
                                                    (7U 
                                                     & (IData)(vlSelfRef.ascal__DOT__o_hmode))) 
                                                   & (IData)(vlSelfRef.ascal__DOT__o_h_poly_adaptive));
    if (vlSelfRef.o_ce) {
        __Vdly__ascal__DOT__o_v_hmin_adj = (0x00000fffU 
                                            & ((IData)(5U) 
                                               + (IData)(vlSelfRef.ascal__DOT__o_hmin_r)));
        vlSelfRef.ascal__DOT__unnamedblk9__DOT__fracnn_v 
            = (1U & ((IData)(vlSelfRef.ascal__DOT__o_vfrac) 
                     >> 0x0bU));
        vlSelfRef.ascal__DOT__unnamedblk9__DOT__r1_v 
            = (0x00000fffU & ((IData)(0x00001000U) 
                              + ((IData)(vlSelfRef.ascal__DOT__o_hcpt) 
                                 - (IData)(vlSelfRef.ascal__DOT__o_v_hmin_adj))));
        vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v 
            = (0x00000fffU & ((IData)(0x00001000U) 
                              + ((IData)(vlSelfRef.ascal__DOT__o_hcpt) 
                                 - (IData)(vlSelfRef.ascal__DOT__o_hmin_r))));
        __Vdly__ascal__DOT__o_radl0 = (0x00000fffU 
                                       & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r1_v);
        __Vdly__ascal__DOT__o_radl1 = (0x00000fffU 
                                       & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r1_v);
        __Vdly__ascal__DOT__o_radl2 = (0x00000fffU 
                                       & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r1_v);
        __Vdly__ascal__DOT__o_radl3 = (0x00000fffU 
                                       & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r1_v);
        vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l0_v 
            = ((IData)(vlSelfRef.ascal__DOT__o_lex0)
                ? vlSelfRef.ascal__DOT__o_ler0 : vlSelfRef.ascal__DOT__o_ldr0);
        vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l1_v 
            = ((IData)(vlSelfRef.ascal__DOT__o_lex1)
                ? vlSelfRef.ascal__DOT__o_ler1 : vlSelfRef.ascal__DOT__o_ldr1);
        vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l2_v 
            = ((IData)(vlSelfRef.ascal__DOT__o_lex2)
                ? vlSelfRef.ascal__DOT__o_ler2 : vlSelfRef.ascal__DOT__o_ldr2);
        vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l3_v 
            = ((IData)(vlSelfRef.ascal__DOT__o_lex3)
                ? vlSelfRef.ascal__DOT__o_ler3 : vlSelfRef.ascal__DOT__o_ldr3);
        if ((2U == (IData)(vlSelfRef.ascal__DOT__o_vacptl))) {
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[0U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l0_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[1U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l1_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[2U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l2_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[3U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l3_v;
        } else if ((3U == (IData)(vlSelfRef.ascal__DOT__o_vacptl))) {
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[0U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l1_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[1U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l2_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[2U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l3_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[3U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l0_v;
        } else if ((0U == (IData)(vlSelfRef.ascal__DOT__o_vacptl))) {
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[0U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l2_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[1U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l3_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[2U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l0_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[3U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l1_v;
        } else {
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[0U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l3_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[1U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l0_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[2U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l1_v;
            vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[3U] 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l2_v;
        }
        if (vlSelfRef.ascal__DOT__unnamedblk9__DOT__fracnn_v) {
            if ((2U == (IData)(vlSelfRef.ascal__DOT__o_vacptl))) {
                __Vdly__ascal__DOT__o_radl2 = (0x00000fffU 
                                               & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v);
            } else if ((3U == (IData)(vlSelfRef.ascal__DOT__o_vacptl))) {
                __Vdly__ascal__DOT__o_radl3 = (0x00000fffU 
                                               & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v);
            } else if ((0U == (IData)(vlSelfRef.ascal__DOT__o_vacptl))) {
                __Vdly__ascal__DOT__o_radl0 = (0x00000fffU 
                                               & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v);
            } else {
                __Vdly__ascal__DOT__o_radl1 = (0x00000fffU 
                                               & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v);
            }
            __VdlyVal__ascal__DOT__o_vpix_outer__v0 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[0U];
            __VdlySet__ascal__DOT__o_vpix_outer__v0 = 1U;
            __VdlyVal__ascal__DOT__o_vpix_outer__v1 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[1U];
            __VdlyVal__ascal__DOT__o_vpix_outer__v2 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[3U];
            __VdlyVal__ascal__DOT__o_vpix_inner__v0 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[2U];
        } else {
            if ((2U == (IData)(vlSelfRef.ascal__DOT__o_vacptl))) {
                __Vdly__ascal__DOT__o_radl1 = (0x00000fffU 
                                               & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v);
            } else if ((3U == (IData)(vlSelfRef.ascal__DOT__o_vacptl))) {
                __Vdly__ascal__DOT__o_radl2 = (0x00000fffU 
                                               & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v);
            } else if ((0U == (IData)(vlSelfRef.ascal__DOT__o_vacptl))) {
                __Vdly__ascal__DOT__o_radl3 = (0x00000fffU 
                                               & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v);
            } else {
                __Vdly__ascal__DOT__o_radl0 = (0x00000fffU 
                                               & vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v);
            }
            __VdlyVal__ascal__DOT__o_vpix_outer__v3 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[0U];
            __VdlySet__ascal__DOT__o_vpix_outer__v3 = 1U;
            __VdlyVal__ascal__DOT__o_vpix_outer__v4 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[2U];
            __VdlyVal__ascal__DOT__o_vpix_outer__v5 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[3U];
            __VdlyVal__ascal__DOT__o_vpix_inner__v1 
                = vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[1U];
        }
        vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0 
            = vlSelfRef.ascal__DOT__o_vpix_inner[0U];
        __VdlyVal__ascal__DOT__o_vpix_inner__v2 = vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0;
        __VdlySet__ascal__DOT__o_vpix_inner__v2 = 1U;
        vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0 
            = vlSelfRef.ascal__DOT__o_vpix_inner[1U];
        __VdlyVal__ascal__DOT__o_vpix_inner__v3 = vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0;
        __VdlySet__ascal__DOT__o_vpix_inner__v3 = 1U;
        vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0 
            = vlSelfRef.ascal__DOT__o_vpix_inner[2U];
        __VdlyVal__ascal__DOT__o_vpix_inner__v4 = vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0;
        __VdlySet__ascal__DOT__o_vpix_inner__v4 = 1U;
        vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0 
            = vlSelfRef.ascal__DOT__o_vpix_inner[3U];
        __VdlyVal__ascal__DOT__o_vpix_inner__v5 = vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0;
        __VdlySet__ascal__DOT__o_vpix_inner__v5 = 1U;
        vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0 
            = vlSelfRef.ascal__DOT__o_vpix_inner[4U];
        __VdlyVal__ascal__DOT__o_vpix_inner__v6 = vlSelfRef.ascal__DOT____Vlvbound_hacad8404__0;
        __VdlySet__ascal__DOT__o_vpix_inner__v6 = 1U;
        if (((IData)(vlSelfRef.ascal__DOT__o_vacpt) 
             > (IData)(vlSelfRef.ascal__DOT__o_ivsize))) {
            if (vlSelfRef.ascal__DOT__unnamedblk9__DOT__fracnn_v) {
                __VdlyVal__ascal__DOT__o_vpixq_pre__v0 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[0U];
                __VdlySet__ascal__DOT__o_vpixq_pre__v0 = 1U;
                __VdlyVal__ascal__DOT__o_vpixq_pre__v1 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[1U];
                __VdlyVal__ascal__DOT__o_vpixq_pre__v2 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[1U];
                __VdlyVal__ascal__DOT__o_vpixq_pre__v3 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[1U];
            } else {
                __VdlyVal__ascal__DOT__o_vpixq_pre__v4 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[0U];
                __VdlySet__ascal__DOT__o_vpixq_pre__v4 = 1U;
                __VdlyVal__ascal__DOT__o_vpixq_pre__v5 
                    = vlSelfRef.ascal__DOT__o_vpix_inner[5U];
                __VdlyVal__ascal__DOT__o_vpixq_pre__v6 
                    = vlSelfRef.ascal__DOT__o_vpix_inner[5U];
                __VdlyVal__ascal__DOT__o_vpixq_pre__v7 
                    = vlSelfRef.ascal__DOT__o_vpix_inner[5U];
            }
        } else if (((IData)(vlSelfRef.ascal__DOT__o_vacpt) 
                    == (IData)(vlSelfRef.ascal__DOT__o_ivsize))) {
            if (vlSelfRef.ascal__DOT__unnamedblk9__DOT__fracnn_v) {
                __VdlyVal__ascal__DOT__o_vpixq_pre__v8 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[0U];
                __VdlySet__ascal__DOT__o_vpixq_pre__v8 = 1U;
                __VdlyVal__ascal__DOT__o_vpixq_pre__v9 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[1U];
                __VdlyVal__ascal__DOT__o_vpixq_pre__v10 
                    = vlSelfRef.ascal__DOT__o_vpix_inner[5U];
                __VdlyVal__ascal__DOT__o_vpixq_pre__v11 
                    = vlSelfRef.ascal__DOT__o_vpix_inner[5U];
            } else {
                __VdlyVal__ascal__DOT__o_vpixq_pre__v12 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[0U];
                __VdlySet__ascal__DOT__o_vpixq_pre__v12 = 1U;
                __VdlyVal__ascal__DOT__o_vpixq_pre__v13 
                    = vlSelfRef.ascal__DOT__o_vpix_inner[5U];
                __VdlyVal__ascal__DOT__o_vpixq_pre__v14 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[1U];
                __VdlyVal__ascal__DOT__o_vpixq_pre__v15 
                    = vlSelfRef.ascal__DOT__o_vpix_outer[1U];
            }
        } else if (vlSelfRef.ascal__DOT__unnamedblk9__DOT__fracnn_v) {
            __VdlyVal__ascal__DOT__o_vpixq_pre__v16 
                = vlSelfRef.ascal__DOT__o_vpix_outer[0U];
            __VdlySet__ascal__DOT__o_vpixq_pre__v16 = 1U;
            __VdlyVal__ascal__DOT__o_vpixq_pre__v17 
                = vlSelfRef.ascal__DOT__o_vpix_outer[1U];
            __VdlyVal__ascal__DOT__o_vpixq_pre__v18 
                = vlSelfRef.ascal__DOT__o_vpix_inner[5U];
            __VdlyVal__ascal__DOT__o_vpixq_pre__v19 
                = vlSelfRef.ascal__DOT__o_vpix_outer[2U];
        } else {
            __VdlyVal__ascal__DOT__o_vpixq_pre__v20 
                = vlSelfRef.ascal__DOT__o_vpix_outer[0U];
            __VdlySet__ascal__DOT__o_vpixq_pre__v20 = 1U;
            __VdlyVal__ascal__DOT__o_vpixq_pre__v21 
                = vlSelfRef.ascal__DOT__o_vpix_inner[5U];
            __VdlyVal__ascal__DOT__o_vpixq_pre__v22 
                = vlSelfRef.ascal__DOT__o_vpix_outer[1U];
            __VdlyVal__ascal__DOT__o_vpixq_pre__v23 
                = vlSelfRef.ascal__DOT__o_vpix_outer[2U];
        }
        __VdlyVal__ascal__DOT__o_vpixq__v0 = vlSelfRef.ascal__DOT__o_vpixq_pre;
        __VdlySet__ascal__DOT__o_vpixq__v0 = 1U;
        __Vfunc_ascal__DOT__sbil_frac1__71__f = vlSelfRef.ascal__DOT__o_vfrac;
        __Vfunc_ascal__DOT__sbil_frac1__71__u = (0x0000000fU 
                                                 & ((0x00000800U 
                                                     & (IData)(__Vfunc_ascal__DOT__sbil_frac1__71__f))
                                                     ? 
                                                    (~ 
                                                     ((IData)(__Vfunc_ascal__DOT__sbil_frac1__71__f) 
                                                      >> 8U))
                                                     : 
                                                    ((IData)(__Vfunc_ascal__DOT__sbil_frac1__71__f) 
                                                     >> 8U)));
        __Vfunc_ascal__DOT__sbil_frac1__71__v = (0x000000ffU 
                                                 & ((IData)(__Vfunc_ascal__DOT__sbil_frac1__71__u) 
                                                    * (IData)(__Vfunc_ascal__DOT__sbil_frac1__71__u)));
        __Vfunc_ascal__DOT__sbil_frac1__71__x = (((IData)(__Vfunc_ascal__DOT__sbil_frac1__71__u) 
                                                  << 4U) 
                                                 | (0x0000000fU 
                                                    & ((IData)(__Vfunc_ascal__DOT__sbil_frac1__71__v) 
                                                       >> 3U)));
        __Vfunc_ascal__DOT__sbil_frac1__71__Vfuncout 
            = __Vfunc_ascal__DOT__sbil_frac1__71__x;
        __Vdly__ascal__DOT__o_v_sbil_t = __Vfunc_ascal__DOT__sbil_frac1__71__Vfuncout;
        __Vdly__ascal__DOT__o_v_bil_frac = 0U;
        if ((1U & (IData)(vlSelfRef.ascal__DOT__o_vmode))) {
            __Vfunc_ascal__DOT__bil_frac__72__f = vlSelfRef.ascal__DOT__o_vfrac;
            __Vfunc_ascal__DOT__bil_frac__72__Vfuncout 
                = (0x0000000fU & ((IData)(__Vfunc_ascal__DOT__bil_frac__72__f) 
                                  >> 8U));
            __Vdly__ascal__DOT__o_v_bil_frac = __Vfunc_ascal__DOT__bil_frac__72__Vfuncout;
        } else {
            __Vfunc_ascal__DOT__sbil_frac2__73__t = vlSelfRef.ascal__DOT__o_v_sbil_t;
            __Vfunc_ascal__DOT__sbil_frac2__73__f = vlSelfRef.ascal__DOT__o_vfrac;
            __Vfunc_ascal__DOT__sbil_frac2__73__v = 
                (0x000000ffU & ((0x0000000fU & ((IData)(__Vfunc_ascal__DOT__sbil_frac2__73__t) 
                                                >> 4U)) 
                                * (0x0000000fU & (IData)(__Vfunc_ascal__DOT__sbil_frac2__73__t))));
            __Vfunc_ascal__DOT__sbil_frac2__73__Vfuncout 
                = (0x0000000fU & ((0x00000800U & (IData)(__Vfunc_ascal__DOT__sbil_frac2__73__f))
                                   ? (~ ((IData)(__Vfunc_ascal__DOT__sbil_frac2__73__v) 
                                         >> 3U)) : 
                                  ((IData)(__Vfunc_ascal__DOT__sbil_frac2__73__v) 
                                   >> 3U)));
            __Vdly__ascal__DOT__o_v_bil_frac = __Vfunc_ascal__DOT__sbil_frac2__73__Vfuncout;
        }
        __Vfunc_ascal__DOT__bil_calc__74__p2 = vlSelfRef.ascal__DOT__o_vpixq[2U];
        __Vfunc_ascal__DOT__bil_calc__74__p1 = vlSelfRef.ascal__DOT__o_vpixq[1U];
        __Vfunc_ascal__DOT__bil_calc__74__f = vlSelfRef.ascal__DOT__o_v_bil_frac;
        __Vfunc_ascal__DOT__bil_calc__74__x = 0;
        __Vfunc_ascal__DOT__bil_calc__74__fp = (0x0000001fU 
                                                & ((IData)(__Vfunc_ascal__DOT__bil_calc__74__f) 
                                                   + 
                                                   (1U 
                                                    & ((IData)(__Vfunc_ascal__DOT__bil_calc__74__f) 
                                                       >> 3U))));
        __Vfunc_ascal__DOT__bil_calc__74__fn = (0x0000001fU 
                                                & ((IData)(0x10U) 
                                                   - (IData)(__Vfunc_ascal__DOT__bil_calc__74__fp)));
        __Vfunc_ascal__DOT__bil_calc__74__x = ((0x0000000003ffffffULL 
                                                & __Vfunc_ascal__DOT__bil_calc__74__x) 
                                               | ((QData)((IData)(
                                                                  (0x00001fffU 
                                                                   & (((0x000000ffU 
                                                                        & (__Vfunc_ascal__DOT__bil_calc__74__p2 
                                                                           >> 0x00000010U)) 
                                                                       * (IData)(__Vfunc_ascal__DOT__bil_calc__74__fp)) 
                                                                      + 
                                                                      ((0x000000ffU 
                                                                        & (__Vfunc_ascal__DOT__bil_calc__74__p1 
                                                                           >> 0x00000010U)) 
                                                                       * (IData)(__Vfunc_ascal__DOT__bil_calc__74__fn)))))) 
                                                  << 0x0000001aU));
        __Vfunc_ascal__DOT__bil_calc__74__x = ((0x0000007ffc001fffULL 
                                                & __Vfunc_ascal__DOT__bil_calc__74__x) 
                                               | ((QData)((IData)(
                                                                  (0x00001fffU 
                                                                   & (((0x000000ffU 
                                                                        & (__Vfunc_ascal__DOT__bil_calc__74__p2 
                                                                           >> 8U)) 
                                                                       * (IData)(__Vfunc_ascal__DOT__bil_calc__74__fp)) 
                                                                      + 
                                                                      ((0x000000ffU 
                                                                        & (__Vfunc_ascal__DOT__bil_calc__74__p1 
                                                                           >> 8U)) 
                                                                       * (IData)(__Vfunc_ascal__DOT__bil_calc__74__fn)))))) 
                                                  << 0x0000000dU));
        __Vfunc_ascal__DOT__bil_calc__74__x = ((0x0000007fffffe000ULL 
                                                & __Vfunc_ascal__DOT__bil_calc__74__x) 
                                               | (IData)((IData)(
                                                                 (0x00001fffU 
                                                                  & (((0x000000ffU 
                                                                       & __Vfunc_ascal__DOT__bil_calc__74__p2) 
                                                                      * (IData)(__Vfunc_ascal__DOT__bil_calc__74__fp)) 
                                                                     + 
                                                                     ((0x000000ffU 
                                                                       & __Vfunc_ascal__DOT__bil_calc__74__p1) 
                                                                      * (IData)(__Vfunc_ascal__DOT__bil_calc__74__fn)))))));
        __Vfunc_ascal__DOT__bil_calc__74__Vfuncout 
            = __Vfunc_ascal__DOT__bil_calc__74__x;
        __Vdly__ascal__DOT__o_v_bil_t = __Vfunc_ascal__DOT__bil_calc__74__Vfuncout;
        __Vfunc_ascal__DOT__bound_bil__75__v = (0x00001fffU 
                                                & (IData)(
                                                          (vlSelfRef.ascal__DOT__o_v_bil_t 
                                                           >> 0x0000001aU)));
        {
            __Vfunc_ascal__DOT__bound_bil__75__Vfuncout = 0;
            if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__75__v))) {
                __Vfunc_ascal__DOT__bound_bil__75__Vfuncout = 0U;
                goto __Vlabel0;
            }
            __Vfunc_ascal__DOT__bound_bil__75__Vfuncout 
                = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__75__v) 
                                  >> 4U));
            __Vlabel0: ;
        }
        __Vdly__ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__ 
            = __Vfunc_ascal__DOT__bound_bil__75__Vfuncout;
        __Vfunc_ascal__DOT__bound_bil__76__v = (0x00001fffU 
                                                & (IData)(
                                                          (vlSelfRef.ascal__DOT__o_v_bil_t 
                                                           >> 0x0000000dU)));
        {
            __Vfunc_ascal__DOT__bound_bil__76__Vfuncout = 0;
            if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__76__v))) {
                __Vfunc_ascal__DOT__bound_bil__76__Vfuncout = 0U;
                goto __Vlabel1;
            }
            __Vfunc_ascal__DOT__bound_bil__76__Vfuncout 
                = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__76__v) 
                                  >> 4U));
            __Vlabel1: ;
        }
        __Vdly__ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__ 
            = __Vfunc_ascal__DOT__bound_bil__76__Vfuncout;
        __Vfunc_ascal__DOT__bound_bil__77__v = (0x00001fffU 
                                                & (IData)(vlSelfRef.ascal__DOT__o_v_bil_t));
        {
            __Vfunc_ascal__DOT__bound_bil__77__Vfuncout = 0;
            if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__77__v))) {
                __Vfunc_ascal__DOT__bound_bil__77__Vfuncout = 0U;
                goto __Vlabel2;
            }
            __Vfunc_ascal__DOT__bound_bil__77__Vfuncout 
                = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__77__v) 
                                  >> 4U));
            __Vlabel2: ;
        }
        __Vdly__ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__ 
            = __Vfunc_ascal__DOT__bound_bil__77__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc0__78__p3 = vlSelfRef.ascal__DOT__o_vpixq[3U];
        __Vfunc_ascal__DOT__bic_calc0__78__p2 = vlSelfRef.ascal__DOT__o_vpixq[2U];
        __Vfunc_ascal__DOT__bic_calc0__78__p1 = vlSelfRef.ascal__DOT__o_vpixq[1U];
        __Vfunc_ascal__DOT__bic_calc0__78__p0 = vlSelfRef.ascal__DOT__o_vpixq[0U];
        __Vfunc_ascal__DOT__bic_calc0__78__f = vlSelfRef.ascal__DOT__o_vfrac;
        VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__78__r);
        __Vfunc_ascal__DOT__bic_calc0_ch__79__p2 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__78__p3 
                            >> 0x00000010U));
        __Vfunc_ascal__DOT__bic_calc0_ch__79__p1 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__78__p2 
                            >> 0x00000010U));
        __Vfunc_ascal__DOT__bic_calc0_ch__79__p0 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__78__p1 
                            >> 0x00000010U));
        __Vfunc_ascal__DOT__bic_calc0_ch__79__pm = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__78__p0 
                            >> 0x00000010U));
        __Vfunc_ascal__DOT__bic_calc0_ch__79__f = __Vfunc_ascal__DOT__bic_calc0__78__f;
        __Vfunc_ascal__DOT__bic_calc0_ch__79__r = 0;
        __Vfunc_ascal__DOT__bic_calc0_ch__79__xx = 
            (0x000003ffU & VL_MULS_III(10, (0x000003ffU 
                                            & VL_EXTENDS_II(10,5, 
                                                            (0x0000000fU 
                                                             & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__f) 
                                                                >> 8U)))), 
                                       (0x000003ffU 
                                        & VL_EXTENDS_II(10,5, 
                                                        (0x0000000fU 
                                                         & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__f) 
                                                            >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc0_ch__79__r = (
                                                   (0x00000000ffffffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__79__r) 
                                                   | ((QData)((IData)(
                                                                      (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p0) 
                                                                        << 9U) 
                                                                       | (0x000001ffU 
                                                                          & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p1) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__pm)))))) 
                                                      << 0x00000020U));
        __Vfunc_ascal__DOT__bic_calc0_ch__79__r = (
                                                   (0x0001ffff000fffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__79__r) 
                                                   | ((QData)((IData)(
                                                                      (0x00000fffU 
                                                                       & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__pm) 
                                                                              << 1U) 
                                                                             - 
                                                                             ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p0) 
                                                                              << 2U)) 
                                                                            - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p0)) 
                                                                           + 
                                                                           ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p1) 
                                                                            << 2U)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p2))))) 
                                                      << 0x00000014U));
        __Vfunc_ascal__DOT__bic_calc0_ch__79__r = (
                                                   (0x0001fffffff001ffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__79__r) 
                                                   | ((QData)((IData)(
                                                                      (0x000007ffU 
                                                                       & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p0) 
                                                                               << 1U) 
                                                                              - 
                                                                              ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p1) 
                                                                               << 1U)) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p1)) 
                                                                            + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p0)) 
                                                                           + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__p2)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__pm))))) 
                                                      << 9U));
        __Vfunc_ascal__DOT__bic_calc0_ch__79__r = (
                                                   (0x0001fffffffffe00ULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__79__r) 
                                                   | (IData)((IData)(
                                                                     (0x000001ffU 
                                                                      & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__79__xx)))));
        __Vfunc_ascal__DOT__bic_calc0_ch__79__Vfuncout 
            = __Vfunc_ascal__DOT__bic_calc0_ch__79__r;
        __Vfunc_ascal__DOT__bic_calc0__78____VlefCall_0__bic_calc0_ch 
            = __Vfunc_ascal__DOT__bic_calc0_ch__79__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc0__78__r[3U] = 
            ((3U & __Vfunc_ascal__DOT__bic_calc0__78__r[3U]) 
             | ((IData)(__Vfunc_ascal__DOT__bic_calc0__78____VlefCall_0__bic_calc0_ch) 
                << 2U));
        __Vfunc_ascal__DOT__bic_calc0__78__r[4U] = 
            (0x0007ffffU & (((IData)(__Vfunc_ascal__DOT__bic_calc0__78____VlefCall_0__bic_calc0_ch) 
                             >> 0x0000001eU) | ((IData)(
                                                        (__Vfunc_ascal__DOT__bic_calc0__78____VlefCall_0__bic_calc0_ch 
                                                         >> 0x00000020U)) 
                                                << 2U)));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__p2 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__78__p3 
                            >> 8U));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__p1 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__78__p2 
                            >> 8U));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__p0 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__78__p1 
                            >> 8U));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__pm = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__78__p0 
                            >> 8U));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__f = __Vfunc_ascal__DOT__bic_calc0__78__f;
        __Vfunc_ascal__DOT__bic_calc0_ch__80__r = 0;
        __Vfunc_ascal__DOT__bic_calc0_ch__80__xx = 
            (0x000003ffU & VL_MULS_III(10, (0x000003ffU 
                                            & VL_EXTENDS_II(10,5, 
                                                            (0x0000000fU 
                                                             & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__f) 
                                                                >> 8U)))), 
                                       (0x000003ffU 
                                        & VL_EXTENDS_II(10,5, 
                                                        (0x0000000fU 
                                                         & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__f) 
                                                            >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__r = (
                                                   (0x00000000ffffffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__80__r) 
                                                   | ((QData)((IData)(
                                                                      (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p0) 
                                                                        << 9U) 
                                                                       | (0x000001ffU 
                                                                          & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p1) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__pm)))))) 
                                                      << 0x00000020U));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__r = (
                                                   (0x0001ffff000fffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__80__r) 
                                                   | ((QData)((IData)(
                                                                      (0x00000fffU 
                                                                       & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__pm) 
                                                                              << 1U) 
                                                                             - 
                                                                             ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p0) 
                                                                              << 2U)) 
                                                                            - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p0)) 
                                                                           + 
                                                                           ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p1) 
                                                                            << 2U)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p2))))) 
                                                      << 0x00000014U));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__r = (
                                                   (0x0001fffffff001ffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__80__r) 
                                                   | ((QData)((IData)(
                                                                      (0x000007ffU 
                                                                       & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p0) 
                                                                               << 1U) 
                                                                              - 
                                                                              ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p1) 
                                                                               << 1U)) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p1)) 
                                                                            + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p0)) 
                                                                           + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__p2)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__pm))))) 
                                                      << 9U));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__r = (
                                                   (0x0001fffffffffe00ULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__80__r) 
                                                   | (IData)((IData)(
                                                                     (0x000001ffU 
                                                                      & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__80__xx)))));
        __Vfunc_ascal__DOT__bic_calc0_ch__80__Vfuncout 
            = __Vfunc_ascal__DOT__bic_calc0_ch__80__r;
        __Vfunc_ascal__DOT__bic_calc0__78____VlefCall_1__bic_calc0_ch 
            = __Vfunc_ascal__DOT__bic_calc0_ch__80__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc0__78__r[1U] = 
            ((0x0001ffffU & __Vfunc_ascal__DOT__bic_calc0__78__r[1U]) 
             | ((IData)(__Vfunc_ascal__DOT__bic_calc0__78____VlefCall_1__bic_calc0_ch) 
                << 0x00000011U));
        __Vfunc_ascal__DOT__bic_calc0__78__r[2U] = 
            (((IData)(__Vfunc_ascal__DOT__bic_calc0__78____VlefCall_1__bic_calc0_ch) 
              >> 0x0000000fU) | ((IData)((__Vfunc_ascal__DOT__bic_calc0__78____VlefCall_1__bic_calc0_ch 
                                          >> 0x00000020U)) 
                                 << 0x00000011U));
        __Vfunc_ascal__DOT__bic_calc0__78__r[3U] = 
            ((0xfffffffcU & __Vfunc_ascal__DOT__bic_calc0__78__r[3U]) 
             | ((IData)((__Vfunc_ascal__DOT__bic_calc0__78____VlefCall_1__bic_calc0_ch 
                         >> 0x00000020U)) >> 0x0000000fU));
        __Vfunc_ascal__DOT__bic_calc0_ch__81__p2 = 
            (0x000000ffU & __Vfunc_ascal__DOT__bic_calc0__78__p3);
        __Vfunc_ascal__DOT__bic_calc0_ch__81__p1 = 
            (0x000000ffU & __Vfunc_ascal__DOT__bic_calc0__78__p2);
        __Vfunc_ascal__DOT__bic_calc0_ch__81__p0 = 
            (0x000000ffU & __Vfunc_ascal__DOT__bic_calc0__78__p1);
        __Vfunc_ascal__DOT__bic_calc0_ch__81__pm = 
            (0x000000ffU & __Vfunc_ascal__DOT__bic_calc0__78__p0);
        __Vfunc_ascal__DOT__bic_calc0_ch__81__f = __Vfunc_ascal__DOT__bic_calc0__78__f;
        __Vfunc_ascal__DOT__bic_calc0_ch__81__r = 0;
        __Vfunc_ascal__DOT__bic_calc0_ch__81__xx = 
            (0x000003ffU & VL_MULS_III(10, (0x000003ffU 
                                            & VL_EXTENDS_II(10,5, 
                                                            (0x0000000fU 
                                                             & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__f) 
                                                                >> 8U)))), 
                                       (0x000003ffU 
                                        & VL_EXTENDS_II(10,5, 
                                                        (0x0000000fU 
                                                         & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__f) 
                                                            >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc0_ch__81__r = (
                                                   (0x00000000ffffffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__81__r) 
                                                   | ((QData)((IData)(
                                                                      (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p0) 
                                                                        << 9U) 
                                                                       | (0x000001ffU 
                                                                          & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p1) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__pm)))))) 
                                                      << 0x00000020U));
        __Vfunc_ascal__DOT__bic_calc0_ch__81__r = (
                                                   (0x0001ffff000fffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__81__r) 
                                                   | ((QData)((IData)(
                                                                      (0x00000fffU 
                                                                       & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__pm) 
                                                                              << 1U) 
                                                                             - 
                                                                             ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p0) 
                                                                              << 2U)) 
                                                                            - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p0)) 
                                                                           + 
                                                                           ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p1) 
                                                                            << 2U)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p2))))) 
                                                      << 0x00000014U));
        __Vfunc_ascal__DOT__bic_calc0_ch__81__r = (
                                                   (0x0001fffffff001ffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__81__r) 
                                                   | ((QData)((IData)(
                                                                      (0x000007ffU 
                                                                       & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p0) 
                                                                               << 1U) 
                                                                              - 
                                                                              ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p1) 
                                                                               << 1U)) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p1)) 
                                                                            + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p0)) 
                                                                           + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__p2)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__pm))))) 
                                                      << 9U));
        __Vfunc_ascal__DOT__bic_calc0_ch__81__r = (
                                                   (0x0001fffffffffe00ULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__81__r) 
                                                   | (IData)((IData)(
                                                                     (0x000001ffU 
                                                                      & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__81__xx)))));
        __Vfunc_ascal__DOT__bic_calc0_ch__81__Vfuncout 
            = __Vfunc_ascal__DOT__bic_calc0_ch__81__r;
        __Vfunc_ascal__DOT__bic_calc0__78____VlefCall_2__bic_calc0_ch 
            = __Vfunc_ascal__DOT__bic_calc0_ch__81__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc0__78__r[0U] = (IData)(__Vfunc_ascal__DOT__bic_calc0__78____VlefCall_2__bic_calc0_ch);
        __Vfunc_ascal__DOT__bic_calc0__78__r[1U] = 
            ((0xfffe0000U & __Vfunc_ascal__DOT__bic_calc0__78__r[1U]) 
             | (IData)((__Vfunc_ascal__DOT__bic_calc0__78____VlefCall_2__bic_calc0_ch 
                        >> 0x00000020U)));
        __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[0U] 
            = __Vfunc_ascal__DOT__bic_calc0__78__r[0U];
        __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[1U] 
            = __Vfunc_ascal__DOT__bic_calc0__78__r[1U];
        __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[2U] 
            = __Vfunc_ascal__DOT__bic_calc0__78__r[2U];
        __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[3U] 
            = __Vfunc_ascal__DOT__bic_calc0__78__r[3U];
        __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[4U] 
            = __Vfunc_ascal__DOT__bic_calc0__78__r[4U];
        __Vdly__ascal__DOT__o_v_bic_abcd1[0U] = __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[0U];
        __Vdly__ascal__DOT__o_v_bic_abcd1[1U] = __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[1U];
        __Vdly__ascal__DOT__o_v_bic_abcd1[2U] = __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[2U];
        __Vdly__ascal__DOT__o_v_bic_abcd1[3U] = __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[3U];
        __Vdly__ascal__DOT__o_v_bic_abcd1[4U] = __Vfunc_ascal__DOT__bic_calc0__78__Vfuncout[4U];
        __Vfunc_ascal__DOT__bic_calc0__82__p3 = vlSelfRef.ascal__DOT__o_vpixq[3U];
        __Vfunc_ascal__DOT__bic_calc0__82__p2 = vlSelfRef.ascal__DOT__o_vpixq[2U];
        __Vfunc_ascal__DOT__bic_calc0__82__p1 = vlSelfRef.ascal__DOT__o_vpixq[1U];
        __Vfunc_ascal__DOT__bic_calc0__82__p0 = vlSelfRef.ascal__DOT__o_vpixq[0U];
        __Vfunc_ascal__DOT__bic_calc0__82__f = vlSelfRef.ascal__DOT__o_vfrac;
        VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__82__r);
        __Vfunc_ascal__DOT__bic_calc0_ch__83__p2 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__82__p3 
                            >> 0x00000010U));
        __Vfunc_ascal__DOT__bic_calc0_ch__83__p1 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__82__p2 
                            >> 0x00000010U));
        __Vfunc_ascal__DOT__bic_calc0_ch__83__p0 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__82__p1 
                            >> 0x00000010U));
        __Vfunc_ascal__DOT__bic_calc0_ch__83__pm = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__82__p0 
                            >> 0x00000010U));
        __Vfunc_ascal__DOT__bic_calc0_ch__83__f = __Vfunc_ascal__DOT__bic_calc0__82__f;
        __Vfunc_ascal__DOT__bic_calc0_ch__83__r = 0;
        __Vfunc_ascal__DOT__bic_calc0_ch__83__xx = 
            (0x000003ffU & VL_MULS_III(10, (0x000003ffU 
                                            & VL_EXTENDS_II(10,5, 
                                                            (0x0000000fU 
                                                             & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__f) 
                                                                >> 8U)))), 
                                       (0x000003ffU 
                                        & VL_EXTENDS_II(10,5, 
                                                        (0x0000000fU 
                                                         & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__f) 
                                                            >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc0_ch__83__r = (
                                                   (0x00000000ffffffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__83__r) 
                                                   | ((QData)((IData)(
                                                                      (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p0) 
                                                                        << 9U) 
                                                                       | (0x000001ffU 
                                                                          & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p1) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__pm)))))) 
                                                      << 0x00000020U));
        __Vfunc_ascal__DOT__bic_calc0_ch__83__r = (
                                                   (0x0001ffff000fffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__83__r) 
                                                   | ((QData)((IData)(
                                                                      (0x00000fffU 
                                                                       & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__pm) 
                                                                              << 1U) 
                                                                             - 
                                                                             ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p0) 
                                                                              << 2U)) 
                                                                            - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p0)) 
                                                                           + 
                                                                           ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p1) 
                                                                            << 2U)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p2))))) 
                                                      << 0x00000014U));
        __Vfunc_ascal__DOT__bic_calc0_ch__83__r = (
                                                   (0x0001fffffff001ffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__83__r) 
                                                   | ((QData)((IData)(
                                                                      (0x000007ffU 
                                                                       & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p0) 
                                                                               << 1U) 
                                                                              - 
                                                                              ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p1) 
                                                                               << 1U)) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p1)) 
                                                                            + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p0)) 
                                                                           + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__p2)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__pm))))) 
                                                      << 9U));
        __Vfunc_ascal__DOT__bic_calc0_ch__83__r = (
                                                   (0x0001fffffffffe00ULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__83__r) 
                                                   | (IData)((IData)(
                                                                     (0x000001ffU 
                                                                      & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__83__xx)))));
        __Vfunc_ascal__DOT__bic_calc0_ch__83__Vfuncout 
            = __Vfunc_ascal__DOT__bic_calc0_ch__83__r;
        __Vfunc_ascal__DOT__bic_calc0__82____VlefCall_0__bic_calc0_ch 
            = __Vfunc_ascal__DOT__bic_calc0_ch__83__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc0__82__r[3U] = 
            ((3U & __Vfunc_ascal__DOT__bic_calc0__82__r[3U]) 
             | ((IData)(__Vfunc_ascal__DOT__bic_calc0__82____VlefCall_0__bic_calc0_ch) 
                << 2U));
        __Vfunc_ascal__DOT__bic_calc0__82__r[4U] = 
            (0x0007ffffU & (((IData)(__Vfunc_ascal__DOT__bic_calc0__82____VlefCall_0__bic_calc0_ch) 
                             >> 0x0000001eU) | ((IData)(
                                                        (__Vfunc_ascal__DOT__bic_calc0__82____VlefCall_0__bic_calc0_ch 
                                                         >> 0x00000020U)) 
                                                << 2U)));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__p2 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__82__p3 
                            >> 8U));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__p1 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__82__p2 
                            >> 8U));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__p0 = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__82__p1 
                            >> 8U));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__pm = 
            (0x000000ffU & (__Vfunc_ascal__DOT__bic_calc0__82__p0 
                            >> 8U));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__f = __Vfunc_ascal__DOT__bic_calc0__82__f;
        __Vfunc_ascal__DOT__bic_calc0_ch__84__r = 0;
        __Vfunc_ascal__DOT__bic_calc0_ch__84__xx = 
            (0x000003ffU & VL_MULS_III(10, (0x000003ffU 
                                            & VL_EXTENDS_II(10,5, 
                                                            (0x0000000fU 
                                                             & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__f) 
                                                                >> 8U)))), 
                                       (0x000003ffU 
                                        & VL_EXTENDS_II(10,5, 
                                                        (0x0000000fU 
                                                         & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__f) 
                                                            >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__r = (
                                                   (0x00000000ffffffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__84__r) 
                                                   | ((QData)((IData)(
                                                                      (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p0) 
                                                                        << 9U) 
                                                                       | (0x000001ffU 
                                                                          & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p1) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__pm)))))) 
                                                      << 0x00000020U));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__r = (
                                                   (0x0001ffff000fffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__84__r) 
                                                   | ((QData)((IData)(
                                                                      (0x00000fffU 
                                                                       & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__pm) 
                                                                              << 1U) 
                                                                             - 
                                                                             ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p0) 
                                                                              << 2U)) 
                                                                            - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p0)) 
                                                                           + 
                                                                           ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p1) 
                                                                            << 2U)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p2))))) 
                                                      << 0x00000014U));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__r = (
                                                   (0x0001fffffff001ffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__84__r) 
                                                   | ((QData)((IData)(
                                                                      (0x000007ffU 
                                                                       & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p0) 
                                                                               << 1U) 
                                                                              - 
                                                                              ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p1) 
                                                                               << 1U)) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p1)) 
                                                                            + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p0)) 
                                                                           + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__p2)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__pm))))) 
                                                      << 9U));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__r = (
                                                   (0x0001fffffffffe00ULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__84__r) 
                                                   | (IData)((IData)(
                                                                     (0x000001ffU 
                                                                      & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__84__xx)))));
        __Vfunc_ascal__DOT__bic_calc0_ch__84__Vfuncout 
            = __Vfunc_ascal__DOT__bic_calc0_ch__84__r;
        __Vfunc_ascal__DOT__bic_calc0__82____VlefCall_1__bic_calc0_ch 
            = __Vfunc_ascal__DOT__bic_calc0_ch__84__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc0__82__r[1U] = 
            ((0x0001ffffU & __Vfunc_ascal__DOT__bic_calc0__82__r[1U]) 
             | ((IData)(__Vfunc_ascal__DOT__bic_calc0__82____VlefCall_1__bic_calc0_ch) 
                << 0x00000011U));
        __Vfunc_ascal__DOT__bic_calc0__82__r[2U] = 
            (((IData)(__Vfunc_ascal__DOT__bic_calc0__82____VlefCall_1__bic_calc0_ch) 
              >> 0x0000000fU) | ((IData)((__Vfunc_ascal__DOT__bic_calc0__82____VlefCall_1__bic_calc0_ch 
                                          >> 0x00000020U)) 
                                 << 0x00000011U));
        __Vfunc_ascal__DOT__bic_calc0__82__r[3U] = 
            ((0xfffffffcU & __Vfunc_ascal__DOT__bic_calc0__82__r[3U]) 
             | ((IData)((__Vfunc_ascal__DOT__bic_calc0__82____VlefCall_1__bic_calc0_ch 
                         >> 0x00000020U)) >> 0x0000000fU));
        __Vfunc_ascal__DOT__bic_calc0_ch__85__p2 = 
            (0x000000ffU & __Vfunc_ascal__DOT__bic_calc0__82__p3);
        __Vfunc_ascal__DOT__bic_calc0_ch__85__p1 = 
            (0x000000ffU & __Vfunc_ascal__DOT__bic_calc0__82__p2);
        __Vfunc_ascal__DOT__bic_calc0_ch__85__p0 = 
            (0x000000ffU & __Vfunc_ascal__DOT__bic_calc0__82__p1);
        __Vfunc_ascal__DOT__bic_calc0_ch__85__pm = 
            (0x000000ffU & __Vfunc_ascal__DOT__bic_calc0__82__p0);
        __Vfunc_ascal__DOT__bic_calc0_ch__85__f = __Vfunc_ascal__DOT__bic_calc0__82__f;
        __Vfunc_ascal__DOT__bic_calc0_ch__85__r = 0;
        __Vfunc_ascal__DOT__bic_calc0_ch__85__xx = 
            (0x000003ffU & VL_MULS_III(10, (0x000003ffU 
                                            & VL_EXTENDS_II(10,5, 
                                                            (0x0000000fU 
                                                             & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__f) 
                                                                >> 8U)))), 
                                       (0x000003ffU 
                                        & VL_EXTENDS_II(10,5, 
                                                        (0x0000000fU 
                                                         & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__f) 
                                                            >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc0_ch__85__r = (
                                                   (0x00000000ffffffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__85__r) 
                                                   | ((QData)((IData)(
                                                                      (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p0) 
                                                                        << 9U) 
                                                                       | (0x000001ffU 
                                                                          & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p1) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__pm)))))) 
                                                      << 0x00000020U));
        __Vfunc_ascal__DOT__bic_calc0_ch__85__r = (
                                                   (0x0001ffff000fffffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__85__r) 
                                                   | ((QData)((IData)(
                                                                      (0x00000fffU 
                                                                       & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__pm) 
                                                                              << 1U) 
                                                                             - 
                                                                             ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p0) 
                                                                              << 2U)) 
                                                                            - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p0)) 
                                                                           + 
                                                                           ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p1) 
                                                                            << 2U)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p2))))) 
                                                      << 0x00000014U));
        __Vfunc_ascal__DOT__bic_calc0_ch__85__r = (
                                                   (0x0001fffffff001ffULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__85__r) 
                                                   | ((QData)((IData)(
                                                                      (0x000007ffU 
                                                                       & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p0) 
                                                                               << 1U) 
                                                                              - 
                                                                              ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p1) 
                                                                               << 1U)) 
                                                                             - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p1)) 
                                                                            + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p0)) 
                                                                           + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__p2)) 
                                                                          - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__pm))))) 
                                                      << 9U));
        __Vfunc_ascal__DOT__bic_calc0_ch__85__r = (
                                                   (0x0001fffffffffe00ULL 
                                                    & __Vfunc_ascal__DOT__bic_calc0_ch__85__r) 
                                                   | (IData)((IData)(
                                                                     (0x000001ffU 
                                                                      & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__85__xx)))));
        __Vfunc_ascal__DOT__bic_calc0_ch__85__Vfuncout 
            = __Vfunc_ascal__DOT__bic_calc0_ch__85__r;
        __Vfunc_ascal__DOT__bic_calc0__82____VlefCall_2__bic_calc0_ch 
            = __Vfunc_ascal__DOT__bic_calc0_ch__85__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc0__82__r[0U] = (IData)(__Vfunc_ascal__DOT__bic_calc0__82____VlefCall_2__bic_calc0_ch);
        __Vfunc_ascal__DOT__bic_calc0__82__r[1U] = 
            ((0xfffe0000U & __Vfunc_ascal__DOT__bic_calc0__82__r[1U]) 
             | (IData)((__Vfunc_ascal__DOT__bic_calc0__82____VlefCall_2__bic_calc0_ch 
                        >> 0x00000020U)));
        vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[0U] 
            = __Vfunc_ascal__DOT__bic_calc0__82__r[0U];
        vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[1U] 
            = __Vfunc_ascal__DOT__bic_calc0__82__r[1U];
        vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[2U] 
            = __Vfunc_ascal__DOT__bic_calc0__82__r[2U];
        vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[3U] 
            = __Vfunc_ascal__DOT__bic_calc0__82__r[3U];
        vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[4U] 
            = __Vfunc_ascal__DOT__bic_calc0__82__r[4U];
        __Vfunc_ascal__DOT__bic_calc1__86__abcd[0U] 
            = vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[0U];
        __Vfunc_ascal__DOT__bic_calc1__86__abcd[1U] 
            = vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[1U];
        __Vfunc_ascal__DOT__bic_calc1__86__abcd[2U] 
            = vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[2U];
        __Vfunc_ascal__DOT__bic_calc1__86__abcd[3U] 
            = vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[3U];
        __Vfunc_ascal__DOT__bic_calc1__86__abcd[4U] 
            = vlSelfRef.ascal__DOT____VlemCall_21__bic_calc0[4U];
        __Vfunc_ascal__DOT__bic_calc1__86__f = vlSelfRef.ascal__DOT__o_vfrac;
        VL_ZERO_W(96, __Vfunc_ascal__DOT__bic_calc1__86__t);
        __Vfunc_ascal__DOT__bic_calc1__86__bx = (0x00003fffU 
                                                 & VL_MULS_III(14, 
                                                               (0x00003fffU 
                                                                & VL_EXTENDS_II(14,9, 
                                                                                (0x000001ffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc1__86__abcd[4U] 
                                                                                >> 2U)))), 
                                                               (0x00003fffU 
                                                                & VL_EXTENDS_II(14,5, 
                                                                                (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc1__86__f) 
                                                                                >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc1__86__t[2U] = 
            ((0x007fffffU & __Vfunc_ascal__DOT__bic_calc1__86__t[2U]) 
             | (0xff800000U & ((IData)(__Vfunc_ascal__DOT__bic_calc1__86__bx) 
                               << 0x00000012U)));
        __Vfunc_ascal__DOT__bic_calc1__86__cxx = (0x001fffffU 
                                                  & VL_MULS_III(21, 
                                                                (0x001fffffU 
                                                                 & VL_EXTENDS_II(21,12, 
                                                                                (0x00000fffU 
                                                                                & ((__Vfunc_ascal__DOT__bic_calc1__86__abcd[4U] 
                                                                                << 0x0000000aU) 
                                                                                | (__Vfunc_ascal__DOT__bic_calc1__86__abcd[3U] 
                                                                                >> 0x00000016U))))), 
                                                                (0x001fffffU 
                                                                 & VL_EXTENDS_II(21,9, 
                                                                                (0x000001ffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc1__86__abcd[3U] 
                                                                                >> 2U))))));
        __Vfunc_ascal__DOT__bic_calc1__86__t[1U] = 
            ((0x01ffffffU & __Vfunc_ascal__DOT__bic_calc1__86__t[1U]) 
             | (0xfe000000U & (__Vfunc_ascal__DOT__bic_calc1__86__cxx 
                               << 0x00000011U)));
        __Vfunc_ascal__DOT__bic_calc1__86__t[2U] = 
            ((0xffffffe0U & __Vfunc_ascal__DOT__bic_calc1__86__t[2U]) 
             | (0x0000001fU & (__Vfunc_ascal__DOT__bic_calc1__86__cxx 
                               >> 0x0000000fU)));
        __Vfunc_ascal__DOT__bic_calc1__86__dxx = (0x000fffffU 
                                                  & VL_MULS_III(20, 
                                                                (0x000fffffU 
                                                                 & VL_EXTENDS_II(20,11, 
                                                                                (0x000007ffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc1__86__abcd[3U] 
                                                                                >> 0x0000000bU)))), 
                                                                (0x000fffffU 
                                                                 & VL_EXTENDS_II(20,9, 
                                                                                (0x000001ffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc1__86__abcd[3U] 
                                                                                >> 2U))))));
        __Vfunc_ascal__DOT__bic_calc1__86__t[0U] = 
            ((0x003fffffU & __Vfunc_ascal__DOT__bic_calc1__86__t[0U]) 
             | (0xffc00000U & (__Vfunc_ascal__DOT__bic_calc1__86__dxx 
                               << 0x0000000eU)));
        __Vfunc_ascal__DOT__bic_calc1__86__t[1U] = 
            ((0xfffffffeU & __Vfunc_ascal__DOT__bic_calc1__86__t[1U]) 
             | (1U & (__Vfunc_ascal__DOT__bic_calc1__86__dxx 
                      >> 0x00000012U)));
        __Vfunc_ascal__DOT__bic_calc1__86__bx = (0x00003fffU 
                                                 & VL_MULS_III(14, 
                                                               (0x00003fffU 
                                                                & VL_EXTENDS_II(14,9, 
                                                                                (0x000001ffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc1__86__abcd[2U] 
                                                                                >> 0x00000011U)))), 
                                                               (0x00003fffU 
                                                                & VL_EXTENDS_II(14,5, 
                                                                                (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc1__86__f) 
                                                                                >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc1__86__t[2U] = 
            ((0xff803fffU & __Vfunc_ascal__DOT__bic_calc1__86__t[2U]) 
             | (0x007fc000U & ((IData)(__Vfunc_ascal__DOT__bic_calc1__86__bx) 
                               << 9U)));
        __Vfunc_ascal__DOT__bic_calc1__86__cxx = (0x001fffffU 
                                                  & VL_MULS_III(21, 
                                                                (0x001fffffU 
                                                                 & VL_EXTENDS_II(21,12, 
                                                                                (0x00000fffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc1__86__abcd[2U] 
                                                                                >> 5U)))), 
                                                                (0x001fffffU 
                                                                 & VL_EXTENDS_II(21,9, 
                                                                                (0x000001ffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc1__86__abcd[1U] 
                                                                                >> 0x00000011U))))));
        __Vfunc_ascal__DOT__bic_calc1__86__t[1U] = 
            ((0xfe001fffU & __Vfunc_ascal__DOT__bic_calc1__86__t[1U]) 
             | (0x01ffe000U & (__Vfunc_ascal__DOT__bic_calc1__86__cxx 
                               << 5U)));
        __Vfunc_ascal__DOT__bic_calc1__86__dxx = (0x000fffffU 
                                                  & VL_MULS_III(20, 
                                                                (0x000fffffU 
                                                                 & VL_EXTENDS_II(20,11, 
                                                                                (0x000007ffU 
                                                                                & ((__Vfunc_ascal__DOT__bic_calc1__86__abcd[2U] 
                                                                                << 6U) 
                                                                                | (__Vfunc_ascal__DOT__bic_calc1__86__abcd[1U] 
                                                                                >> 0x0000001aU))))), 
                                                                (0x000fffffU 
                                                                 & VL_EXTENDS_II(20,9, 
                                                                                (0x000001ffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc1__86__abcd[1U] 
                                                                                >> 0x00000011U))))));
        __Vfunc_ascal__DOT__bic_calc1__86__t[0U] = 
            ((0xffc007ffU & __Vfunc_ascal__DOT__bic_calc1__86__t[0U]) 
             | (0x003ff800U & (__Vfunc_ascal__DOT__bic_calc1__86__dxx 
                               << 3U)));
        __Vfunc_ascal__DOT__bic_calc1__86__bx = (0x00003fffU 
                                                 & VL_MULS_III(14, 
                                                               (0x00003fffU 
                                                                & VL_EXTENDS_II(14,9, 
                                                                                (0x000001ffU 
                                                                                & __Vfunc_ascal__DOT__bic_calc1__86__abcd[1U]))), 
                                                               (0x00003fffU 
                                                                & VL_EXTENDS_II(14,5, 
                                                                                (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc1__86__f) 
                                                                                >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc1__86__t[2U] = 
            ((0xffffc01fU & __Vfunc_ascal__DOT__bic_calc1__86__t[2U]) 
             | (0x00003fe0U & (IData)(__Vfunc_ascal__DOT__bic_calc1__86__bx)));
        __Vfunc_ascal__DOT__bic_calc1__86__cxx = (0x001fffffU 
                                                  & VL_MULS_III(21, 
                                                                (0x001fffffU 
                                                                 & VL_EXTENDS_II(21,12, 
                                                                                (__Vfunc_ascal__DOT__bic_calc1__86__abcd[0U] 
                                                                                >> 0x00000014U))), 
                                                                (0x001fffffU 
                                                                 & VL_EXTENDS_II(21,9, 
                                                                                (0x000001ffU 
                                                                                & __Vfunc_ascal__DOT__bic_calc1__86__abcd[0U])))));
        __Vfunc_ascal__DOT__bic_calc1__86__t[1U] = 
            ((0xffffe001U & __Vfunc_ascal__DOT__bic_calc1__86__t[1U]) 
             | (0x00001ffeU & (__Vfunc_ascal__DOT__bic_calc1__86__cxx 
                               >> 7U)));
        __Vfunc_ascal__DOT__bic_calc1__86__dxx = (0x000fffffU 
                                                  & VL_MULS_III(20, 
                                                                (0x000fffffU 
                                                                 & VL_EXTENDS_II(20,11, 
                                                                                (0x000007ffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc1__86__abcd[0U] 
                                                                                >> 9U)))), 
                                                                (0x000fffffU 
                                                                 & VL_EXTENDS_II(20,9, 
                                                                                (0x000001ffU 
                                                                                & __Vfunc_ascal__DOT__bic_calc1__86__abcd[0U])))));
        __Vfunc_ascal__DOT__bic_calc1__86__t[0U] = 
            ((0xfffff800U & __Vfunc_ascal__DOT__bic_calc1__86__t[0U]) 
             | (0x000007ffU & (__Vfunc_ascal__DOT__bic_calc1__86__dxx 
                               >> 8U)));
        __Vfunc_ascal__DOT__bic_calc1__86__Vfuncout[0U] 
            = __Vfunc_ascal__DOT__bic_calc1__86__t[0U];
        __Vfunc_ascal__DOT__bic_calc1__86__Vfuncout[1U] 
            = __Vfunc_ascal__DOT__bic_calc1__86__t[1U];
        __Vfunc_ascal__DOT__bic_calc1__86__Vfuncout[2U] 
            = __Vfunc_ascal__DOT__bic_calc1__86__t[2U];
        __Vdly__ascal__DOT__o_v_bic_tt1[0U] = __Vfunc_ascal__DOT__bic_calc1__86__Vfuncout[0U];
        __Vdly__ascal__DOT__o_v_bic_tt1[1U] = __Vfunc_ascal__DOT__bic_calc1__86__Vfuncout[1U];
        __Vdly__ascal__DOT__o_v_bic_tt1[2U] = __Vfunc_ascal__DOT__bic_calc1__86__Vfuncout[2U];
        vlSelfRef.ascal__DOT__o_v_bic_abcd2[0U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[0U];
        vlSelfRef.ascal__DOT__o_v_bic_abcd2[1U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[1U];
        vlSelfRef.ascal__DOT__o_v_bic_abcd2[2U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[2U];
        vlSelfRef.ascal__DOT__o_v_bic_abcd2[3U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[3U];
        vlSelfRef.ascal__DOT__o_v_bic_abcd2[4U] = vlSelfRef.ascal__DOT__o_v_bic_abcd1[4U];
        __Vfunc_ascal__DOT__bic_calc2__87__abcd[0U] 
            = vlSelfRef.ascal__DOT__o_v_bic_abcd1[0U];
        __Vfunc_ascal__DOT__bic_calc2__87__abcd[1U] 
            = vlSelfRef.ascal__DOT__o_v_bic_abcd1[1U];
        __Vfunc_ascal__DOT__bic_calc2__87__abcd[2U] 
            = vlSelfRef.ascal__DOT__o_v_bic_abcd1[2U];
        __Vfunc_ascal__DOT__bic_calc2__87__abcd[3U] 
            = vlSelfRef.ascal__DOT__o_v_bic_abcd1[3U];
        __Vfunc_ascal__DOT__bic_calc2__87__abcd[4U] 
            = vlSelfRef.ascal__DOT__o_v_bic_abcd1[4U];
        __Vfunc_ascal__DOT__bic_calc2__87__t[0U] = vlSelfRef.ascal__DOT__o_v_bic_tt1[0U];
        __Vfunc_ascal__DOT__bic_calc2__87__t[1U] = vlSelfRef.ascal__DOT__o_v_bic_tt1[1U];
        __Vfunc_ascal__DOT__bic_calc2__87__t[2U] = vlSelfRef.ascal__DOT__o_v_bic_tt1[2U];
        __Vfunc_ascal__DOT__bic_calc2__87__f = vlSelfRef.ascal__DOT__o_vfrac;
        __Vfunc_ascal__DOT__bic_calc2__87__u = 0;
        __Vfunc_ascal__DOT__bic_calc2__87__u = ((0x0003ffffffffffffULL 
                                                 & __Vfunc_ascal__DOT__bic_calc2__87__u) 
                                                | ((QData)((IData)(
                                                                   (0x000003ffU 
                                                                    & ((((0x00000200U 
                                                                          & (__Vfunc_ascal__DOT__bic_calc2__87__t[2U] 
                                                                             >> 0x00000016U)) 
                                                                         | (__Vfunc_ascal__DOT__bic_calc2__87__t[2U] 
                                                                            >> 0x00000017U)) 
                                                                        + 
                                                                        (0x000000ffU 
                                                                         & (__Vfunc_ascal__DOT__bic_calc2__87__abcd[4U] 
                                                                            >> 0x0000000bU))) 
                                                                       + 
                                                                       ((__Vfunc_ascal__DOT__bic_calc2__87__t[2U] 
                                                                         << 6U) 
                                                                        | (__Vfunc_ascal__DOT__bic_calc2__87__t[1U] 
                                                                           >> 0x0000001aU)))))) 
                                                   << 0x00000032U));
        __Vfunc_ascal__DOT__bic_calc2__87__u = ((0x0ffc00ffffffffffULL 
                                                 & __Vfunc_ascal__DOT__bic_calc2__87__u) 
                                                | ((QData)((IData)(
                                                                   (0x000003ffU 
                                                                    & ((((0x00000200U 
                                                                          & (__Vfunc_ascal__DOT__bic_calc2__87__t[2U] 
                                                                             >> 0x0000000dU)) 
                                                                         | (0x000001ffU 
                                                                            & (__Vfunc_ascal__DOT__bic_calc2__87__t[2U] 
                                                                               >> 0x0000000eU))) 
                                                                        + 
                                                                        (0x000000ffU 
                                                                         & ((__Vfunc_ascal__DOT__bic_calc2__87__abcd[3U] 
                                                                             << 6U) 
                                                                            | (__Vfunc_ascal__DOT__bic_calc2__87__abcd[2U] 
                                                                               >> 0x0000001aU)))) 
                                                                       + 
                                                                       ((__Vfunc_ascal__DOT__bic_calc2__87__t[1U] 
                                                                         << 0x00000012U) 
                                                                        | (__Vfunc_ascal__DOT__bic_calc2__87__t[1U] 
                                                                           >> 0x0000000eU)))))) 
                                                   << 0x00000028U));
        __Vfunc_ascal__DOT__bic_calc2__87__u = ((0x0fffff003fffffffULL 
                                                 & __Vfunc_ascal__DOT__bic_calc2__87__u) 
                                                | ((QData)((IData)(
                                                                   (0x000003ffU 
                                                                    & ((((0x00000200U 
                                                                          & (__Vfunc_ascal__DOT__bic_calc2__87__t[2U] 
                                                                             >> 4U)) 
                                                                         | (0x000001ffU 
                                                                            & (__Vfunc_ascal__DOT__bic_calc2__87__t[2U] 
                                                                               >> 5U))) 
                                                                        + 
                                                                        (0x000000ffU 
                                                                         & (__Vfunc_ascal__DOT__bic_calc2__87__abcd[1U] 
                                                                            >> 9U))) 
                                                                       + 
                                                                       ((__Vfunc_ascal__DOT__bic_calc2__87__t[1U] 
                                                                         << 0x0000001eU) 
                                                                        | (__Vfunc_ascal__DOT__bic_calc2__87__t[1U] 
                                                                           >> 2U)))))) 
                                                   << 0x0000001eU));
        __Vfunc_ascal__DOT__bic_calc2__87__x = (0x0000ffffU 
                                                & VL_MULS_III(16, 
                                                              (0x0000ffffU 
                                                               & VL_EXTENDS_II(16,11, 
                                                                               (0x000007ffU 
                                                                                & ((__Vfunc_ascal__DOT__bic_calc2__87__t[1U] 
                                                                                << 0x0000000aU) 
                                                                                | (__Vfunc_ascal__DOT__bic_calc2__87__t[0U] 
                                                                                >> 0x00000016U))))), 
                                                              (0x0000ffffU 
                                                               & VL_EXTENDS_II(16,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc2__87__f) 
                                                                                >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc2__87__u = ((0x0fffffffc00fffffULL 
                                                 & __Vfunc_ascal__DOT__bic_calc2__87__u) 
                                                | ((QData)((IData)(
                                                                   (0x000003ffU 
                                                                    & ((IData)(__Vfunc_ascal__DOT__bic_calc2__87__x) 
                                                                       >> 5U)))) 
                                                   << 0x00000014U));
        __Vfunc_ascal__DOT__bic_calc2__87__x = (0x0000ffffU 
                                                & VL_MULS_III(16, 
                                                              (0x0000ffffU 
                                                               & VL_EXTENDS_II(16,11, 
                                                                               (0x000007ffU 
                                                                                & (__Vfunc_ascal__DOT__bic_calc2__87__t[0U] 
                                                                                >> 0x0000000bU)))), 
                                                              (0x0000ffffU 
                                                               & VL_EXTENDS_II(16,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc2__87__f) 
                                                                                >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc2__87__u = ((0x0ffffffffff003ffULL 
                                                 & __Vfunc_ascal__DOT__bic_calc2__87__u) 
                                                | ((QData)((IData)(
                                                                   (0x000003ffU 
                                                                    & ((IData)(__Vfunc_ascal__DOT__bic_calc2__87__x) 
                                                                       >> 5U)))) 
                                                   << 0x0000000aU));
        __Vfunc_ascal__DOT__bic_calc2__87__x = (0x0000ffffU 
                                                & VL_MULS_III(16, 
                                                              (0x0000ffffU 
                                                               & VL_EXTENDS_II(16,11, 
                                                                               (0x000007ffU 
                                                                                & __Vfunc_ascal__DOT__bic_calc2__87__t[0U]))), 
                                                              (0x0000ffffU 
                                                               & VL_EXTENDS_II(16,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc2__87__f) 
                                                                                >> 8U))))));
        __Vfunc_ascal__DOT__bic_calc2__87__u = ((0x0ffffffffffffc00ULL 
                                                 & __Vfunc_ascal__DOT__bic_calc2__87__u) 
                                                | (IData)((IData)(
                                                                  (0x000003ffU 
                                                                   & ((IData)(__Vfunc_ascal__DOT__bic_calc2__87__x) 
                                                                      >> 5U)))));
        __Vfunc_ascal__DOT__bic_calc2__87__Vfuncout 
            = __Vfunc_ascal__DOT__bic_calc2__87__u;
        __Vdly__ascal__DOT__o_v_bic_tt2 = __Vfunc_ascal__DOT__bic_calc2__87__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc3__88__t = vlSelfRef.ascal__DOT__o_v_bic_tt2;
        __Vfunc_ascal__DOT__bic_calc3__88__p = 0;
        __Vfunc_ascal__DOT__bic_calc3__88__v = (0x000003ffU 
                                                & ((IData)(
                                                           (__Vfunc_ascal__DOT__bic_calc3__88__t 
                                                            >> 0x00000032U)) 
                                                   + (IData)(
                                                             (__Vfunc_ascal__DOT__bic_calc3__88__t 
                                                              >> 0x00000014U))));
        __Vfunc_ascal__DOT__bound10__89__v = __Vfunc_ascal__DOT__bic_calc3__88__v;
        {
            __Vfunc_ascal__DOT__bound10__89__Vfuncout = 0;
            if ((0x00000200U & (IData)(__Vfunc_ascal__DOT__bound10__89__v))) {
                __Vfunc_ascal__DOT__bound10__89__Vfuncout = 0U;
                goto __Vlabel3;
            }
            if ((0U != (3U & ((IData)(__Vfunc_ascal__DOT__bound10__89__v) 
                              >> 8U)))) {
                __Vfunc_ascal__DOT__bound10__89__Vfuncout = 0xffU;
                goto __Vlabel3;
            }
            __Vfunc_ascal__DOT__bound10__89__Vfuncout 
                = (0x000000ffU & (IData)(__Vfunc_ascal__DOT__bound10__89__v));
            __Vlabel3: ;
        }
        __Vfunc_ascal__DOT__bic_calc3__88____VlefCall_0__bound10 
            = __Vfunc_ascal__DOT__bound10__89__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc3__88__p = ((0x0000ffffU 
                                                 & __Vfunc_ascal__DOT__bic_calc3__88__p) 
                                                | ((IData)(__Vfunc_ascal__DOT__bic_calc3__88____VlefCall_0__bound10) 
                                                   << 0x00000010U));
        __Vfunc_ascal__DOT__bic_calc3__88__v = (0x000003ffU 
                                                & ((IData)(
                                                           (__Vfunc_ascal__DOT__bic_calc3__88__t 
                                                            >> 0x00000028U)) 
                                                   + (IData)(
                                                             (__Vfunc_ascal__DOT__bic_calc3__88__t 
                                                              >> 0x0000000aU))));
        __Vfunc_ascal__DOT__bound10__90__v = __Vfunc_ascal__DOT__bic_calc3__88__v;
        {
            __Vfunc_ascal__DOT__bound10__90__Vfuncout = 0;
            if ((0x00000200U & (IData)(__Vfunc_ascal__DOT__bound10__90__v))) {
                __Vfunc_ascal__DOT__bound10__90__Vfuncout = 0U;
                goto __Vlabel4;
            }
            if ((0U != (3U & ((IData)(__Vfunc_ascal__DOT__bound10__90__v) 
                              >> 8U)))) {
                __Vfunc_ascal__DOT__bound10__90__Vfuncout = 0xffU;
                goto __Vlabel4;
            }
            __Vfunc_ascal__DOT__bound10__90__Vfuncout 
                = (0x000000ffU & (IData)(__Vfunc_ascal__DOT__bound10__90__v));
            __Vlabel4: ;
        }
        __Vfunc_ascal__DOT__bic_calc3__88____VlefCall_1__bound10 
            = __Vfunc_ascal__DOT__bound10__90__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc3__88__p = ((0x00ff00ffU 
                                                 & __Vfunc_ascal__DOT__bic_calc3__88__p) 
                                                | ((IData)(__Vfunc_ascal__DOT__bic_calc3__88____VlefCall_1__bound10) 
                                                   << 8U));
        __Vfunc_ascal__DOT__bic_calc3__88__v = (0x000003ffU 
                                                & ((IData)(
                                                           (__Vfunc_ascal__DOT__bic_calc3__88__t 
                                                            >> 0x0000001eU)) 
                                                   + (IData)(__Vfunc_ascal__DOT__bic_calc3__88__t)));
        __Vfunc_ascal__DOT__bound10__91__v = __Vfunc_ascal__DOT__bic_calc3__88__v;
        {
            __Vfunc_ascal__DOT__bound10__91__Vfuncout = 0;
            if ((0x00000200U & (IData)(__Vfunc_ascal__DOT__bound10__91__v))) {
                __Vfunc_ascal__DOT__bound10__91__Vfuncout = 0U;
                goto __Vlabel5;
            }
            if ((0U != (3U & ((IData)(__Vfunc_ascal__DOT__bound10__91__v) 
                              >> 8U)))) {
                __Vfunc_ascal__DOT__bound10__91__Vfuncout = 0xffU;
                goto __Vlabel5;
            }
            __Vfunc_ascal__DOT__bound10__91__Vfuncout 
                = (0x000000ffU & (IData)(__Vfunc_ascal__DOT__bound10__91__v));
            __Vlabel5: ;
        }
        __Vfunc_ascal__DOT__bic_calc3__88____VlefCall_2__bound10 
            = __Vfunc_ascal__DOT__bound10__91__Vfuncout;
        __Vfunc_ascal__DOT__bic_calc3__88__p = ((0x00ffff00U 
                                                 & __Vfunc_ascal__DOT__bic_calc3__88__p) 
                                                | (IData)(__Vfunc_ascal__DOT__bic_calc3__88____VlefCall_2__bound10));
        __Vfunc_ascal__DOT__bic_calc3__88__Vfuncout 
            = __Vfunc_ascal__DOT__bic_calc3__88__p;
        __Vdly__ascal__DOT__o_v_bic_pix = __Vfunc_ascal__DOT__bic_calc3__88__Vfuncout;
        vlSelfRef.ascal__DOT__o_v_lum_pix = vlSelfRef.ascal__DOT__o_vpix_inner[0U];
        __Vfunc_ascal__DOT__poly_calc__92__p3 = vlSelfRef.ascal__DOT__o_vpixq[3U];
        __Vfunc_ascal__DOT__poly_calc__92__p2 = vlSelfRef.ascal__DOT__o_vpixq[2U];
        __Vfunc_ascal__DOT__poly_calc__92__p1 = vlSelfRef.ascal__DOT__o_vpixq[1U];
        __Vfunc_ascal__DOT__poly_calc__92__p0 = vlSelfRef.ascal__DOT__o_vpixq[0U];
        __Vfunc_ascal__DOT__poly_calc__92__fi[0U] = vlSelfRef.ascal__DOT__o_v_poly_phase[0U];
        __Vfunc_ascal__DOT__poly_calc__92__fi[1U] = vlSelfRef.ascal__DOT__o_v_poly_phase[1U];
        __Vfunc_ascal__DOT__poly_calc__92__fi[2U] = vlSelfRef.ascal__DOT__o_v_poly_phase[2U];
        VL_ZERO_W(162, __Vfunc_ascal__DOT__poly_calc__92__t);
        __Vfunc_ascal__DOT__poly_calc__92__t[4U] = 
            ((0x0000007fU & __Vfunc_ascal__DOT__poly_calc__92__t[4U]) 
             | ((VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                              (0x0003ffffU 
                                                               & ((__Vfunc_ascal__DOT__poly_calc__92__fi[2U] 
                                                                   << 0x0000000aU) 
                                                                  | (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                     >> 0x00000016U))))), 
                             (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                          (0x000000ffU 
                                                           & (__Vfunc_ascal__DOT__poly_calc__92__p0 
                                                              >> 0x00000010U))))) 
                 + VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                                (0x0003ffffU 
                                                                 & (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                    >> 4U)))), 
                               (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                            (0x000000ffU 
                                                             & (__Vfunc_ascal__DOT__poly_calc__92__p1 
                                                                >> 0x00000010U)))))) 
                << 7U));
        __Vfunc_ascal__DOT__poly_calc__92__t[5U] = 
            (3U & ((VL_MULS_III(27, (0x07ffffffU & 
                                     VL_EXTENDS_II(27,18, 
                                                   (0x0003ffffU 
                                                    & ((__Vfunc_ascal__DOT__poly_calc__92__fi[2U] 
                                                        << 0x0000000aU) 
                                                       | (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                          >> 0x00000016U))))), 
                                (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                             (0x000000ffU 
                                                              & (__Vfunc_ascal__DOT__poly_calc__92__p0 
                                                                 >> 0x00000010U))))) 
                    + VL_MULS_III(27, (0x07ffffffU 
                                       & VL_EXTENDS_II(27,18, 
                                                       (0x0003ffffU 
                                                        & (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                           >> 4U)))), 
                                  (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                               (0x000000ffU 
                                                                & (__Vfunc_ascal__DOT__poly_calc__92__p1 
                                                                   >> 0x00000010U)))))) 
                   >> 0x00000019U));
        __Vfunc_ascal__DOT__poly_calc__92__t[3U] = 
            ((0x00000fffU & __Vfunc_ascal__DOT__poly_calc__92__t[3U]) 
             | ((VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                              (0x0003ffffU 
                                                               & ((__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                   << 0x0000000eU) 
                                                                  | (__Vfunc_ascal__DOT__poly_calc__92__fi[0U] 
                                                                     >> 0x00000012U))))), 
                             (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                          (0x000000ffU 
                                                           & (__Vfunc_ascal__DOT__poly_calc__92__p2 
                                                              >> 0x00000010U))))) 
                 + VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                                (0x0003ffffU 
                                                                 & __Vfunc_ascal__DOT__poly_calc__92__fi[0U]))), 
                               (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                            (0x000000ffU 
                                                             & (__Vfunc_ascal__DOT__poly_calc__92__p3 
                                                                >> 0x00000010U)))))) 
                << 0x0000000cU));
        __Vfunc_ascal__DOT__poly_calc__92__t[4U] = 
            ((0xffffff80U & __Vfunc_ascal__DOT__poly_calc__92__t[4U]) 
             | (0x0000007fU & ((VL_MULS_III(27, (0x07ffffffU 
                                                 & VL_EXTENDS_II(27,18, 
                                                                 (0x0003ffffU 
                                                                  & ((__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                      << 0x0000000eU) 
                                                                     | (__Vfunc_ascal__DOT__poly_calc__92__fi[0U] 
                                                                        >> 0x00000012U))))), 
                                            (0x07ffffffU 
                                             & VL_EXTENDS_II(27,9, 
                                                             (0x000000ffU 
                                                              & (__Vfunc_ascal__DOT__poly_calc__92__p2 
                                                                 >> 0x00000010U))))) 
                                + VL_MULS_III(27, (0x07ffffffU 
                                                   & VL_EXTENDS_II(27,18, 
                                                                   (0x0003ffffU 
                                                                    & __Vfunc_ascal__DOT__poly_calc__92__fi[0U]))), 
                                              (0x07ffffffU 
                                               & VL_EXTENDS_II(27,9, 
                                                               (0x000000ffU 
                                                                & (__Vfunc_ascal__DOT__poly_calc__92__p3 
                                                                   >> 0x00000010U)))))) 
                               >> 0x00000014U)));
        __Vfunc_ascal__DOT__poly_calc__92__t[2U] = 
            ((0x0001ffffU & __Vfunc_ascal__DOT__poly_calc__92__t[2U]) 
             | ((VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                              (0x0003ffffU 
                                                               & ((__Vfunc_ascal__DOT__poly_calc__92__fi[2U] 
                                                                   << 0x0000000aU) 
                                                                  | (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                     >> 0x00000016U))))), 
                             (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                          (0x000000ffU 
                                                           & (__Vfunc_ascal__DOT__poly_calc__92__p0 
                                                              >> 8U))))) 
                 + VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                                (0x0003ffffU 
                                                                 & (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                    >> 4U)))), 
                               (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                            (0x000000ffU 
                                                             & (__Vfunc_ascal__DOT__poly_calc__92__p1 
                                                                >> 8U)))))) 
                << 0x00000011U));
        __Vfunc_ascal__DOT__poly_calc__92__t[3U] = 
            ((0xfffff000U & __Vfunc_ascal__DOT__poly_calc__92__t[3U]) 
             | (0x00000fffU & ((VL_MULS_III(27, (0x07ffffffU 
                                                 & VL_EXTENDS_II(27,18, 
                                                                 (0x0003ffffU 
                                                                  & ((__Vfunc_ascal__DOT__poly_calc__92__fi[2U] 
                                                                      << 0x0000000aU) 
                                                                     | (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                        >> 0x00000016U))))), 
                                            (0x07ffffffU 
                                             & VL_EXTENDS_II(27,9, 
                                                             (0x000000ffU 
                                                              & (__Vfunc_ascal__DOT__poly_calc__92__p0 
                                                                 >> 8U))))) 
                                + VL_MULS_III(27, (0x07ffffffU 
                                                   & VL_EXTENDS_II(27,18, 
                                                                   (0x0003ffffU 
                                                                    & (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                       >> 4U)))), 
                                              (0x07ffffffU 
                                               & VL_EXTENDS_II(27,9, 
                                                               (0x000000ffU 
                                                                & (__Vfunc_ascal__DOT__poly_calc__92__p1 
                                                                   >> 8U)))))) 
                               >> 0x0000000fU)));
        __Vfunc_ascal__DOT__poly_calc__92__t[1U] = 
            ((0x003fffffU & __Vfunc_ascal__DOT__poly_calc__92__t[1U]) 
             | ((VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                              (0x0003ffffU 
                                                               & ((__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                   << 0x0000000eU) 
                                                                  | (__Vfunc_ascal__DOT__poly_calc__92__fi[0U] 
                                                                     >> 0x00000012U))))), 
                             (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                          (0x000000ffU 
                                                           & (__Vfunc_ascal__DOT__poly_calc__92__p2 
                                                              >> 8U))))) 
                 + VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                                (0x0003ffffU 
                                                                 & __Vfunc_ascal__DOT__poly_calc__92__fi[0U]))), 
                               (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                            (0x000000ffU 
                                                             & (__Vfunc_ascal__DOT__poly_calc__92__p3 
                                                                >> 8U)))))) 
                << 0x00000016U));
        __Vfunc_ascal__DOT__poly_calc__92__t[2U] = 
            ((0xfffe0000U & __Vfunc_ascal__DOT__poly_calc__92__t[2U]) 
             | (0x0001ffffU & ((VL_MULS_III(27, (0x07ffffffU 
                                                 & VL_EXTENDS_II(27,18, 
                                                                 (0x0003ffffU 
                                                                  & ((__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                      << 0x0000000eU) 
                                                                     | (__Vfunc_ascal__DOT__poly_calc__92__fi[0U] 
                                                                        >> 0x00000012U))))), 
                                            (0x07ffffffU 
                                             & VL_EXTENDS_II(27,9, 
                                                             (0x000000ffU 
                                                              & (__Vfunc_ascal__DOT__poly_calc__92__p2 
                                                                 >> 8U))))) 
                                + VL_MULS_III(27, (0x07ffffffU 
                                                   & VL_EXTENDS_II(27,18, 
                                                                   (0x0003ffffU 
                                                                    & __Vfunc_ascal__DOT__poly_calc__92__fi[0U]))), 
                                              (0x07ffffffU 
                                               & VL_EXTENDS_II(27,9, 
                                                               (0x000000ffU 
                                                                & (__Vfunc_ascal__DOT__poly_calc__92__p3 
                                                                   >> 8U)))))) 
                               >> 0x0000000aU)));
        __Vfunc_ascal__DOT__poly_calc__92__t[0U] = 
            ((0x07ffffffU & __Vfunc_ascal__DOT__poly_calc__92__t[0U]) 
             | ((VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                              (0x0003ffffU 
                                                               & ((__Vfunc_ascal__DOT__poly_calc__92__fi[2U] 
                                                                   << 0x0000000aU) 
                                                                  | (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                     >> 0x00000016U))))), 
                             (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                          (0x000000ffU 
                                                           & __Vfunc_ascal__DOT__poly_calc__92__p0)))) 
                 + VL_MULS_III(27, (0x07ffffffU & VL_EXTENDS_II(27,18, 
                                                                (0x0003ffffU 
                                                                 & (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                    >> 4U)))), 
                               (0x07ffffffU & VL_EXTENDS_II(27,9, 
                                                            (0x000000ffU 
                                                             & __Vfunc_ascal__DOT__poly_calc__92__p1))))) 
                << 0x0000001bU));
        __Vfunc_ascal__DOT__poly_calc__92__t[1U] = 
            ((0xffc00000U & __Vfunc_ascal__DOT__poly_calc__92__t[1U]) 
             | (0x003fffffU & ((VL_MULS_III(27, (0x07ffffffU 
                                                 & VL_EXTENDS_II(27,18, 
                                                                 (0x0003ffffU 
                                                                  & ((__Vfunc_ascal__DOT__poly_calc__92__fi[2U] 
                                                                      << 0x0000000aU) 
                                                                     | (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                        >> 0x00000016U))))), 
                                            (0x07ffffffU 
                                             & VL_EXTENDS_II(27,9, 
                                                             (0x000000ffU 
                                                              & __Vfunc_ascal__DOT__poly_calc__92__p0)))) 
                                + VL_MULS_III(27, (0x07ffffffU 
                                                   & VL_EXTENDS_II(27,18, 
                                                                   (0x0003ffffU 
                                                                    & (__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                       >> 4U)))), 
                                              (0x07ffffffU 
                                               & VL_EXTENDS_II(27,9, 
                                                               (0x000000ffU 
                                                                & __Vfunc_ascal__DOT__poly_calc__92__p1))))) 
                               >> 5U)));
        __Vfunc_ascal__DOT__poly_calc__92__t[0U] = 
            ((0xf8000000U & __Vfunc_ascal__DOT__poly_calc__92__t[0U]) 
             | (0x07ffffffU & (VL_MULS_III(27, (0x07ffffffU 
                                                & VL_EXTENDS_II(27,18, 
                                                                (0x0003ffffU 
                                                                 & ((__Vfunc_ascal__DOT__poly_calc__92__fi[1U] 
                                                                     << 0x0000000eU) 
                                                                    | (__Vfunc_ascal__DOT__poly_calc__92__fi[0U] 
                                                                       >> 0x00000012U))))), 
                                           (0x07ffffffU 
                                            & VL_EXTENDS_II(27,9, 
                                                            (0x000000ffU 
                                                             & __Vfunc_ascal__DOT__poly_calc__92__p2)))) 
                               + VL_MULS_III(27, (0x07ffffffU 
                                                  & VL_EXTENDS_II(27,18, 
                                                                  (0x0003ffffU 
                                                                   & __Vfunc_ascal__DOT__poly_calc__92__fi[0U]))), 
                                             (0x07ffffffU 
                                              & VL_EXTENDS_II(27,9, 
                                                              (0x000000ffU 
                                                               & __Vfunc_ascal__DOT__poly_calc__92__p3)))))));
        __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[0U] 
            = __Vfunc_ascal__DOT__poly_calc__92__t[0U];
        __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[1U] 
            = __Vfunc_ascal__DOT__poly_calc__92__t[1U];
        __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[2U] 
            = __Vfunc_ascal__DOT__poly_calc__92__t[2U];
        __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[3U] 
            = __Vfunc_ascal__DOT__poly_calc__92__t[3U];
        __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[4U] 
            = __Vfunc_ascal__DOT__poly_calc__92__t[4U];
        __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[5U] 
            = __Vfunc_ascal__DOT__poly_calc__92__t[5U];
        __Vdly__ascal__DOT__o_v_poly_t[0U] = __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[0U];
        __Vdly__ascal__DOT__o_v_poly_t[1U] = __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[1U];
        __Vdly__ascal__DOT__o_v_poly_t[2U] = __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[2U];
        __Vdly__ascal__DOT__o_v_poly_t[3U] = __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[3U];
        __Vdly__ascal__DOT__o_v_poly_t[4U] = __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[4U];
        __Vdly__ascal__DOT__o_v_poly_t[5U] = __Vfunc_ascal__DOT__poly_calc__92__Vfuncout[5U];
        __Vfunc_ascal__DOT__poly_final__93__t[0U] = vlSelfRef.ascal__DOT__o_v_poly_t[0U];
        __Vfunc_ascal__DOT__poly_final__93__t[1U] = vlSelfRef.ascal__DOT__o_v_poly_t[1U];
        __Vfunc_ascal__DOT__poly_final__93__t[2U] = vlSelfRef.ascal__DOT__o_v_poly_t[2U];
        __Vfunc_ascal__DOT__poly_final__93__t[3U] = vlSelfRef.ascal__DOT__o_v_poly_t[3U];
        __Vfunc_ascal__DOT__poly_final__93__t[4U] = vlSelfRef.ascal__DOT__o_v_poly_t[4U];
        __Vfunc_ascal__DOT__poly_final__93__t[5U] = vlSelfRef.ascal__DOT__o_v_poly_t[5U];
        __Vfunc_ascal__DOT__poly_final__93__p = 0;
        __Vfunc_ascal__DOT__poly_final__93__rs = (0x0007ffffU 
                                                  & (((__Vfunc_ascal__DOT__poly_final__93__t[5U] 
                                                       << 0x00000011U) 
                                                      | (__Vfunc_ascal__DOT__poly_final__93__t[4U] 
                                                         >> 0x0000000fU)) 
                                                     + 
                                                     ((__Vfunc_ascal__DOT__poly_final__93__t[4U] 
                                                       << 0x0000000cU) 
                                                      | (__Vfunc_ascal__DOT__poly_final__93__t[3U] 
                                                         >> 0x00000014U))));
        __Vfunc_ascal__DOT__poly_final__93__gs = (0x0007ffffU 
                                                  & (((__Vfunc_ascal__DOT__poly_final__93__t[3U] 
                                                       << 7U) 
                                                      | (__Vfunc_ascal__DOT__poly_final__93__t[2U] 
                                                         >> 0x00000019U)) 
                                                     + 
                                                     ((__Vfunc_ascal__DOT__poly_final__93__t[2U] 
                                                       << 2U) 
                                                      | (__Vfunc_ascal__DOT__poly_final__93__t[1U] 
                                                         >> 0x0000001eU))));
        __Vfunc_ascal__DOT__poly_final__93__bs = (0x0007ffffU 
                                                  & (((__Vfunc_ascal__DOT__poly_final__93__t[1U] 
                                                       << 0x0000001dU) 
                                                      | (__Vfunc_ascal__DOT__poly_final__93__t[1U] 
                                                         >> 3U)) 
                                                     + 
                                                     ((__Vfunc_ascal__DOT__poly_final__93__t[0U] 
                                                       << 0x00000018U) 
                                                      | (__Vfunc_ascal__DOT__poly_final__93__t[0U] 
                                                         >> 8U))));
        __Vfunc_ascal__DOT__bound_poly__94__v = __Vfunc_ascal__DOT__poly_final__93__rs;
        {
            __Vfunc_ascal__DOT__bound_poly__94__Vfuncout = 0;
            if ((0x00040000U & __Vfunc_ascal__DOT__bound_poly__94__v)) {
                __Vfunc_ascal__DOT__bound_poly__94__Vfuncout = 0U;
                goto __Vlabel6;
            }
            if ((0U != (0x0000000fU & (__Vfunc_ascal__DOT__bound_poly__94__v 
                                       >> 0x0fU)))) {
                __Vfunc_ascal__DOT__bound_poly__94__Vfuncout = 0xffU;
                goto __Vlabel6;
            }
            __Vfunc_ascal__DOT__bound_poly__94__Vfuncout 
                = (0x000000ffU & (__Vfunc_ascal__DOT__bound_poly__94__v 
                                  >> 7U));
            __Vlabel6: ;
        }
        __Vfunc_ascal__DOT__poly_final__93____VlefCall_0__bound_poly 
            = __Vfunc_ascal__DOT__bound_poly__94__Vfuncout;
        __Vfunc_ascal__DOT__bound_poly__95__v = __Vfunc_ascal__DOT__poly_final__93__gs;
        {
            __Vfunc_ascal__DOT__bound_poly__95__Vfuncout = 0;
            if ((0x00040000U & __Vfunc_ascal__DOT__bound_poly__95__v)) {
                __Vfunc_ascal__DOT__bound_poly__95__Vfuncout = 0U;
                goto __Vlabel7;
            }
            if ((0U != (0x0000000fU & (__Vfunc_ascal__DOT__bound_poly__95__v 
                                       >> 0x0fU)))) {
                __Vfunc_ascal__DOT__bound_poly__95__Vfuncout = 0xffU;
                goto __Vlabel7;
            }
            __Vfunc_ascal__DOT__bound_poly__95__Vfuncout 
                = (0x000000ffU & (__Vfunc_ascal__DOT__bound_poly__95__v 
                                  >> 7U));
            __Vlabel7: ;
        }
        __Vfunc_ascal__DOT__poly_final__93____VlefCall_1__bound_poly 
            = __Vfunc_ascal__DOT__bound_poly__95__Vfuncout;
        __Vfunc_ascal__DOT__poly_final__93__p = ((0x000000ffU 
                                                  & __Vfunc_ascal__DOT__poly_final__93__p) 
                                                 | (((IData)(__Vfunc_ascal__DOT__poly_final__93____VlefCall_0__bound_poly) 
                                                     << 0x00000010U) 
                                                    | ((IData)(__Vfunc_ascal__DOT__poly_final__93____VlefCall_1__bound_poly) 
                                                       << 8U)));
        __Vfunc_ascal__DOT__bound_poly__96__v = __Vfunc_ascal__DOT__poly_final__93__bs;
        {
            __Vfunc_ascal__DOT__bound_poly__96__Vfuncout = 0;
            if ((0x00040000U & __Vfunc_ascal__DOT__bound_poly__96__v)) {
                __Vfunc_ascal__DOT__bound_poly__96__Vfuncout = 0U;
                goto __Vlabel8;
            }
            if ((0U != (0x0000000fU & (__Vfunc_ascal__DOT__bound_poly__96__v 
                                       >> 0x0fU)))) {
                __Vfunc_ascal__DOT__bound_poly__96__Vfuncout = 0xffU;
                goto __Vlabel8;
            }
            __Vfunc_ascal__DOT__bound_poly__96__Vfuncout 
                = (0x000000ffU & (__Vfunc_ascal__DOT__bound_poly__96__v 
                                  >> 7U));
            __Vlabel8: ;
        }
        __Vfunc_ascal__DOT__poly_final__93____VlefCall_2__bound_poly 
            = __Vfunc_ascal__DOT__bound_poly__96__Vfuncout;
        __Vfunc_ascal__DOT__poly_final__93__p = ((0x00ffff00U 
                                                  & __Vfunc_ascal__DOT__poly_final__93__p) 
                                                 | (IData)(__Vfunc_ascal__DOT__poly_final__93____VlefCall_2__bound_poly));
        __Vfunc_ascal__DOT__poly_final__93__Vfuncout 
            = __Vfunc_ascal__DOT__poly_final__93__p;
        __Vdly__ascal__DOT__o_v_poly_pix = __Vfunc_ascal__DOT__poly_final__93__Vfuncout;
        vlSelfRef.o_hs = (1U & (IData)(vlSelfRef.ascal__DOT__o_hsv));
        vlSelfRef.o_vs = (1U & (IData)(vlSelfRef.ascal__DOT__o_vsv));
        vlSelfRef.o_de = (1U & (IData)(vlSelfRef.ascal__DOT__o_dev));
        vlSelfRef.o_vbl = (1U & (IData)(vlSelfRef.ascal__DOT__o_end));
        vlSelfRef.o_r = 0U;
        vlSelfRef.o_g = 0U;
        vlSelfRef.o_b = 0U;
        vlSelfRef.o_brd = (1U & (~ (IData)(vlSelfRef.ascal__DOT__o_pev)));
        if ((4U & (IData)(vlSelfRef.ascal__DOT__o_vmode))) {
            vlSelfRef.o_r = (0x000000ffU & (vlSelfRef.ascal__DOT__o_v_poly_pix 
                                            >> 0x00000010U));
            vlSelfRef.o_g = (0x000000ffU & (vlSelfRef.ascal__DOT__o_v_poly_pix 
                                            >> 8U));
            vlSelfRef.o_b = (0x000000ffU & vlSelfRef.ascal__DOT__o_v_poly_pix);
        } else if ((2U & (IData)(vlSelfRef.ascal__DOT__o_vmode))) {
            if ((1U & (IData)(vlSelfRef.ascal__DOT__o_vmode))) {
                vlSelfRef.o_r = (0x000000ffU & (vlSelfRef.ascal__DOT__o_v_bic_pix 
                                                >> 0x00000010U));
                vlSelfRef.o_g = (0x000000ffU & (vlSelfRef.ascal__DOT__o_v_bic_pix 
                                                >> 8U));
                vlSelfRef.o_b = (0x000000ffU & vlSelfRef.ascal__DOT__o_v_bic_pix);
            } else {
                vlSelfRef.o_r = vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__;
                vlSelfRef.o_g = vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__;
                vlSelfRef.o_b = vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__;
            }
        } else if ((1U & (IData)(vlSelfRef.ascal__DOT__o_vmode))) {
            vlSelfRef.o_r = vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__;
            vlSelfRef.o_g = vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__;
            vlSelfRef.o_b = vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__;
        } else {
            vlSelfRef.o_r = (0x000000ffU & (vlSelfRef.ascal__DOT__o_v_poly_pix 
                                            >> 0x00000010U));
            vlSelfRef.o_g = (0x000000ffU & (vlSelfRef.ascal__DOT__o_v_poly_pix 
                                            >> 8U));
            vlSelfRef.o_b = (0x000000ffU & vlSelfRef.ascal__DOT__o_v_poly_pix);
        }
        if ((1U & (~ (IData)(vlSelfRef.ascal__DOT__o_pev)))) {
            vlSelfRef.o_r = (0x000000ffU & (vlSelfRef.o_border 
                                            >> 0x10U));
            vlSelfRef.o_g = (0x000000ffU & (vlSelfRef.o_border 
                                            >> 8U));
            vlSelfRef.o_b = (0x000000ffU & vlSelfRef.o_border);
        }
    }
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v = 0U;
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v = 
        (0x001fffffU & VL_SHIFTL_III(21,32,32, (IData)(vlSelfRef.ascal__DOT__o_hacc), 8U));
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v = 
        (0x001fffffU & (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                        - VL_SHIFTL_III(21,32,32, (IData)(vlSelfRef.ascal__DOT__o_hsize), 8U)));
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v = 
        ((0x07ffU & (IData)(vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v)) 
         | (0x00000800U & ((~ (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                               >> 0x14U)) << 0x0000000bU)));
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v = 
        (0x001fffffU & ((0x00100000U & vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v)
                         ? (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                            + VL_SHIFTL_III(21,32,32, (IData)(vlSelfRef.ascal__DOT__o_hsize), 7U))
                         : (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                            - VL_SHIFTL_III(21,32,32, (IData)(vlSelfRef.ascal__DOT__o_hsize), 7U))));
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v = 
        ((0x0bffU & (IData)(vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v)) 
         | (0x00000400U & ((~ (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                               >> 0x14U)) << 0x0000000aU)));
    __VdlyVal__ascal__DOT__o_div__v0 = vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v;
    __VdlyVal__ascal__DOT__o_dir__v0 = vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v;
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v = vlSelfRef.ascal__DOT__o_div[0U];
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v = vlSelfRef.ascal__DOT__o_dir[0U];
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v = 
        (0x001fffffU & ((0x00100000U & vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v)
                         ? (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                            + VL_SHIFTL_III(21,32,32, (IData)(vlSelfRef.ascal__DOT__o_hsize), 6U))
                         : (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                            - VL_SHIFTL_III(21,32,32, (IData)(vlSelfRef.ascal__DOT__o_hsize), 6U))));
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v = 
        ((0x0dffU & (IData)(vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v)) 
         | (0x00000200U & ((~ (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                               >> 0x14U)) << 9U)));
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v = 
        (0x001fffffU & ((0x00100000U & vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v)
                         ? (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                            + VL_SHIFTL_III(21,32,32, (IData)(vlSelfRef.ascal__DOT__o_hsize), 5U))
                         : (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                            - VL_SHIFTL_III(21,32,32, (IData)(vlSelfRef.ascal__DOT__o_hsize), 5U))));
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v = 
        ((0x0effU & (IData)(vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v)) 
         | (0x00000100U & ((~ (vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v 
                               >> 0x14U)) << 8U)));
    __VdlyVal__ascal__DOT__o_div__v1 = vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v;
    __VdlyVal__ascal__DOT__o_dir__v1 = vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v;
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v = vlSelfRef.ascal__DOT__o_div[1U];
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v = vlSelfRef.ascal__DOT__o_dir[1U];
    __VdlyVal__ascal__DOT__o_div__v2 = vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v;
    __VdlyVal__ascal__DOT__o_dir__v2 = vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v;
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v = vlSelfRef.ascal__DOT__o_div[2U];
    vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v = vlSelfRef.ascal__DOT__o_dir[2U];
    __VdlyVal__ascal__DOT__o_hfrac__v0 = vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v;
    ascal__DOT____Vlvbound_h0acf5476__0 = vlSelfRef.ascal__DOT__o_hfrac[1U];
    __VdlyVal__ascal__DOT__o_hfrac__v1 = ascal__DOT____Vlvbound_h0acf5476__0;
    ascal__DOT____Vlvbound_h0acf5476__0 = vlSelfRef.ascal__DOT__o_hfrac[2U];
    __VdlyVal__ascal__DOT__o_hfrac__v2 = ascal__DOT____Vlvbound_h0acf5476__0;
    ascal__DOT____Vlvbound_h0acf5476__0 = vlSelfRef.ascal__DOT__o_hfrac[3U];
    __VdlyVal__ascal__DOT__o_hfrac__v3 = ascal__DOT____Vlvbound_h0acf5476__0;
    ascal__DOT____Vlvbound_h0acf5476__0 = vlSelfRef.ascal__DOT__o_hfrac[4U];
    __VdlyVal__ascal__DOT__o_hfrac__v4 = ascal__DOT____Vlvbound_h0acf5476__0;
    ascal__DOT____Vlvbound_h0acf5476__0 = vlSelfRef.ascal__DOT__o_hfrac[5U];
    __VdlyVal__ascal__DOT__o_hfrac__v5 = ascal__DOT____Vlvbound_h0acf5476__0;
    ascal__DOT____Vlvbound_h0acf5476__0 = vlSelfRef.ascal__DOT__o_hfrac[6U];
    __VdlyVal__ascal__DOT__o_hfrac__v6 = ascal__DOT____Vlvbound_h0acf5476__0;
    ascal__DOT____Vlvbound_h0acf5476__0 = vlSelfRef.ascal__DOT__o_hfrac[7U];
    __VdlyVal__ascal__DOT__o_hfrac__v7 = ascal__DOT____Vlvbound_h0acf5476__0;
    ascal__DOT____Vlvbound_h0acf5476__0 = vlSelfRef.ascal__DOT__o_hfrac[8U];
    __VdlyVal__ascal__DOT__o_hfrac__v8 = ascal__DOT____Vlvbound_h0acf5476__0;
    vlSelfRef.__Vdly__ascal__DOT__o_copyv = ((0x4000U 
                                              & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_copyv)) 
                                             | (0x00003fffU 
                                                & ((IData)(vlSelfRef.ascal__DOT__o_copyv) 
                                                   >> 1U)));
    __Vdly__ascal__DOT__o_dcptv_clr = (((IData)(vlSelfRef.ascal__DOT__o_dcpt_clr) 
                                        << 0x0000000bU) 
                                       | (0x000007ffU 
                                          & ((IData)(vlSelfRef.ascal__DOT__o_dcptv_clr) 
                                             >> 1U)));
    __Vdly__ascal__DOT__o_dcptv_inc = (((IData)(vlSelfRef.ascal__DOT__o_dcpt_inc) 
                                        << 0x0000000bU) 
                                       | (0x000007ffU 
                                          & ((IData)(vlSelfRef.ascal__DOT__o_dcptv_inc) 
                                             >> 1U)));
    if ((1U & (IData)(vlSelfRef.ascal__DOT__o_dcptv_clr))) {
        __VdlySet__ascal__DOT__o_dcptv__v0 = 1U;
    } else if ((1U & (IData)(vlSelfRef.ascal__DOT__o_dcptv_inc))) {
        __VdlyVal__ascal__DOT__o_dcptv__v1 = (0x00000fffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelfRef.ascal__DOT__o_dcptv[0U])));
        __VdlySet__ascal__DOT__o_dcptv__v1 = 1U;
    }
    __VdlyVal__ascal__DOT__o_dcptv__v2 = vlSelfRef.ascal__DOT__o_dcptv[0U];
    if ((vlSelfRef.ascal__DOT__o_dcptv[0U] >= (IData)(vlSelfRef.ascal__DOT__o_hsize))) {
        vlSelfRef.__Vdly__ascal__DOT__o_copyv = (0x7ffeU 
                                                 & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_copyv));
    }
    __VdlyVal__ascal__DOT__o_hpixq__v0 = vlSelfRef.ascal__DOT__o_hpix3;
    __VdlyVal__ascal__DOT__o_hpixq__v1 = vlSelfRef.ascal__DOT__o_hpix2;
    __VdlyVal__ascal__DOT__o_hpixq__v2 = vlSelfRef.ascal__DOT__o_hpix1;
    __VdlyVal__ascal__DOT__o_hpixq__v3 = vlSelfRef.ascal__DOT__o_hpix0;
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U] 
        = vlSelfRef.ascal__DOT__o_hpixq[0U][0U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U] 
        = vlSelfRef.ascal__DOT__o_hpixq[0U][1U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U] 
        = vlSelfRef.ascal__DOT__o_hpixq[0U][2U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U] 
        = vlSelfRef.ascal__DOT__o_hpixq[0U][3U];
    __VdlyVal__ascal__DOT__o_hpixq__v4 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U];
    __VdlyVal__ascal__DOT__o_hpixq__v5 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U];
    __VdlyVal__ascal__DOT__o_hpixq__v6 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U];
    __VdlyVal__ascal__DOT__o_hpixq__v7 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U] 
        = vlSelfRef.ascal__DOT__o_hpixq[1U][0U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U] 
        = vlSelfRef.ascal__DOT__o_hpixq[1U][1U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U] 
        = vlSelfRef.ascal__DOT__o_hpixq[1U][2U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U] 
        = vlSelfRef.ascal__DOT__o_hpixq[1U][3U];
    __VdlyVal__ascal__DOT__o_hpixq__v8 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U];
    __VdlyVal__ascal__DOT__o_hpixq__v9 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U];
    __VdlyVal__ascal__DOT__o_hpixq__v10 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U];
    __VdlyVal__ascal__DOT__o_hpixq__v11 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U] 
        = vlSelfRef.ascal__DOT__o_hpixq[2U][0U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U] 
        = vlSelfRef.ascal__DOT__o_hpixq[2U][1U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U] 
        = vlSelfRef.ascal__DOT__o_hpixq[2U][2U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U] 
        = vlSelfRef.ascal__DOT__o_hpixq[2U][3U];
    __VdlyVal__ascal__DOT__o_hpixq__v12 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U];
    __VdlyVal__ascal__DOT__o_hpixq__v13 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U];
    __VdlyVal__ascal__DOT__o_hpixq__v14 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U];
    __VdlyVal__ascal__DOT__o_hpixq__v15 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U] 
        = vlSelfRef.ascal__DOT__o_hpixq[3U][0U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U] 
        = vlSelfRef.ascal__DOT__o_hpixq[3U][1U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U] 
        = vlSelfRef.ascal__DOT__o_hpixq[3U][2U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U] 
        = vlSelfRef.ascal__DOT__o_hpixq[3U][3U];
    __VdlyVal__ascal__DOT__o_hpixq__v16 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U];
    __VdlyVal__ascal__DOT__o_hpixq__v17 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U];
    __VdlyVal__ascal__DOT__o_hpixq__v18 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U];
    __VdlyVal__ascal__DOT__o_hpixq__v19 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U] 
        = vlSelfRef.ascal__DOT__o_hpixq[4U][0U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U] 
        = vlSelfRef.ascal__DOT__o_hpixq[4U][1U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U] 
        = vlSelfRef.ascal__DOT__o_hpixq[4U][2U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U] 
        = vlSelfRef.ascal__DOT__o_hpixq[4U][3U];
    __VdlyVal__ascal__DOT__o_hpixq__v20 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U];
    __VdlyVal__ascal__DOT__o_hpixq__v21 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U];
    __VdlyVal__ascal__DOT__o_hpixq__v22 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U];
    __VdlyVal__ascal__DOT__o_hpixq__v23 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U] 
        = vlSelfRef.ascal__DOT__o_hpixq[5U][0U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U] 
        = vlSelfRef.ascal__DOT__o_hpixq[5U][1U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U] 
        = vlSelfRef.ascal__DOT__o_hpixq[5U][2U];
    vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U] 
        = vlSelfRef.ascal__DOT__o_hpixq[5U][3U];
    __VdlyVal__ascal__DOT__o_hpixq__v24 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[0U];
    __VdlyVal__ascal__DOT__o_hpixq__v25 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[1U];
    __VdlyVal__ascal__DOT__o_hpixq__v26 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[2U];
    __VdlyVal__ascal__DOT__o_hpixq__v27 = vlSelfRef.ascal__DOT____Vlvbound_h87d0ff96__0[3U];
    __Vfunc_ascal__DOT__sbil_frac1__45__f = vlSelfRef.ascal__DOT__o_hfrac[6U];
    __Vfunc_ascal__DOT__sbil_frac1__45__u = (0x0000000fU 
                                             & ((0x00000800U 
                                                 & (IData)(__Vfunc_ascal__DOT__sbil_frac1__45__f))
                                                 ? 
                                                (~ 
                                                 ((IData)(__Vfunc_ascal__DOT__sbil_frac1__45__f) 
                                                  >> 8U))
                                                 : 
                                                ((IData)(__Vfunc_ascal__DOT__sbil_frac1__45__f) 
                                                 >> 8U)));
    __Vfunc_ascal__DOT__sbil_frac1__45__v = (0x000000ffU 
                                             & ((IData)(__Vfunc_ascal__DOT__sbil_frac1__45__u) 
                                                * (IData)(__Vfunc_ascal__DOT__sbil_frac1__45__u)));
    __Vfunc_ascal__DOT__sbil_frac1__45__x = (((IData)(__Vfunc_ascal__DOT__sbil_frac1__45__u) 
                                              << 4U) 
                                             | (0x0000000fU 
                                                & ((IData)(__Vfunc_ascal__DOT__sbil_frac1__45__v) 
                                                   >> 3U)));
    __Vfunc_ascal__DOT__sbil_frac1__45__Vfuncout = __Vfunc_ascal__DOT__sbil_frac1__45__x;
    __Vdly__ascal__DOT__o_h_sbil_t = __Vfunc_ascal__DOT__sbil_frac1__45__Vfuncout;
    __Vdly__ascal__DOT__o_h_bil_frac = 0U;
    if ((1U & (IData)(vlSelfRef.ascal__DOT__o_hmode))) {
        __Vfunc_ascal__DOT__bil_frac__46__f = vlSelfRef.ascal__DOT__o_hfrac[7U];
        __Vfunc_ascal__DOT__bil_frac__46__Vfuncout 
            = (0x0000000fU & ((IData)(__Vfunc_ascal__DOT__bil_frac__46__f) 
                              >> 8U));
        __Vdly__ascal__DOT__o_h_bil_frac = __Vfunc_ascal__DOT__bil_frac__46__Vfuncout;
    } else {
        __Vfunc_ascal__DOT__sbil_frac2__47__t = vlSelfRef.ascal__DOT__o_h_sbil_t;
        __Vfunc_ascal__DOT__sbil_frac2__47__f = vlSelfRef.ascal__DOT__o_hfrac[7U];
        __Vfunc_ascal__DOT__sbil_frac2__47__v = (0x000000ffU 
                                                 & ((0x0000000fU 
                                                     & ((IData)(__Vfunc_ascal__DOT__sbil_frac2__47__t) 
                                                        >> 4U)) 
                                                    * 
                                                    (0x0000000fU 
                                                     & (IData)(__Vfunc_ascal__DOT__sbil_frac2__47__t))));
        __Vfunc_ascal__DOT__sbil_frac2__47__Vfuncout 
            = (0x0000000fU & ((0x00000800U & (IData)(__Vfunc_ascal__DOT__sbil_frac2__47__f))
                               ? (~ ((IData)(__Vfunc_ascal__DOT__sbil_frac2__47__v) 
                                     >> 3U)) : ((IData)(__Vfunc_ascal__DOT__sbil_frac2__47__v) 
                                                >> 3U)));
        __Vdly__ascal__DOT__o_h_bil_frac = __Vfunc_ascal__DOT__sbil_frac2__47__Vfuncout;
    }
    __Vfunc_ascal__DOT__bil_calc__48__p2 = vlSelfRef.ascal__DOT__o_hpixq[6U][2U];
    __Vfunc_ascal__DOT__bil_calc__48__p1 = vlSelfRef.ascal__DOT__o_hpixq[6U][1U];
    __Vfunc_ascal__DOT__bil_calc__48__f = vlSelfRef.ascal__DOT__o_h_bil_frac;
    __Vfunc_ascal__DOT__bil_calc__48__x = 0;
    __Vfunc_ascal__DOT__bil_calc__48__fp = (0x0000001fU 
                                            & ((IData)(__Vfunc_ascal__DOT__bil_calc__48__f) 
                                               + (1U 
                                                  & ((IData)(__Vfunc_ascal__DOT__bil_calc__48__f) 
                                                     >> 3U))));
    __Vfunc_ascal__DOT__bil_calc__48__fn = (0x0000001fU 
                                            & ((IData)(0x10U) 
                                               - (IData)(__Vfunc_ascal__DOT__bil_calc__48__fp)));
    __Vfunc_ascal__DOT__bil_calc__48__x = ((0x0000000003ffffffULL 
                                            & __Vfunc_ascal__DOT__bil_calc__48__x) 
                                           | ((QData)((IData)(
                                                              (0x00001fffU 
                                                               & (((0x000000ffU 
                                                                    & (__Vfunc_ascal__DOT__bil_calc__48__p2 
                                                                       >> 0x00000010U)) 
                                                                   * (IData)(__Vfunc_ascal__DOT__bil_calc__48__fp)) 
                                                                  + 
                                                                  ((0x000000ffU 
                                                                    & (__Vfunc_ascal__DOT__bil_calc__48__p1 
                                                                       >> 0x00000010U)) 
                                                                   * (IData)(__Vfunc_ascal__DOT__bil_calc__48__fn)))))) 
                                              << 0x0000001aU));
    __Vfunc_ascal__DOT__bil_calc__48__x = ((0x0000007ffc001fffULL 
                                            & __Vfunc_ascal__DOT__bil_calc__48__x) 
                                           | ((QData)((IData)(
                                                              (0x00001fffU 
                                                               & (((0x000000ffU 
                                                                    & (__Vfunc_ascal__DOT__bil_calc__48__p2 
                                                                       >> 8U)) 
                                                                   * (IData)(__Vfunc_ascal__DOT__bil_calc__48__fp)) 
                                                                  + 
                                                                  ((0x000000ffU 
                                                                    & (__Vfunc_ascal__DOT__bil_calc__48__p1 
                                                                       >> 8U)) 
                                                                   * (IData)(__Vfunc_ascal__DOT__bil_calc__48__fn)))))) 
                                              << 0x0000000dU));
    __Vfunc_ascal__DOT__bil_calc__48__x = ((0x0000007fffffe000ULL 
                                            & __Vfunc_ascal__DOT__bil_calc__48__x) 
                                           | (IData)((IData)(
                                                             (0x00001fffU 
                                                              & (((0x000000ffU 
                                                                   & __Vfunc_ascal__DOT__bil_calc__48__p2) 
                                                                  * (IData)(__Vfunc_ascal__DOT__bil_calc__48__fp)) 
                                                                 + 
                                                                 ((0x000000ffU 
                                                                   & __Vfunc_ascal__DOT__bil_calc__48__p1) 
                                                                  * (IData)(__Vfunc_ascal__DOT__bil_calc__48__fn)))))));
    __Vfunc_ascal__DOT__bil_calc__48__Vfuncout = __Vfunc_ascal__DOT__bil_calc__48__x;
    __Vdly__ascal__DOT__o_h_bil_t = __Vfunc_ascal__DOT__bil_calc__48__Vfuncout;
    __Vfunc_ascal__DOT__bound_bil__49__v = (0x00001fffU 
                                            & (IData)(
                                                      (vlSelfRef.ascal__DOT__o_h_bil_t 
                                                       >> 0x0000001aU)));
    {
        vlSelf->ascal__DOT____VlemCall_17__bound_bil = 0;
        if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__49__v))) {
            vlSelfRef.ascal__DOT____VlemCall_17__bound_bil = 0U;
            goto __Vlabel9;
        }
        vlSelfRef.ascal__DOT____VlemCall_17__bound_bil 
            = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__49__v) 
                              >> 4U));
        __Vlabel9: ;
    }
    __Vdly__ascal__DOT__o_h_bil_pix = ((0x0000ffffU 
                                        & __Vdly__ascal__DOT__o_h_bil_pix) 
                                       | ((IData)(vlSelfRef.ascal__DOT____VlemCall_17__bound_bil) 
                                          << 0x00000010U));
    __Vfunc_ascal__DOT__bound_bil__50__v = (0x00001fffU 
                                            & (IData)(
                                                      (vlSelfRef.ascal__DOT__o_h_bil_t 
                                                       >> 0x0000000dU)));
    {
        vlSelf->ascal__DOT____VlemCall_18__bound_bil = 0;
        if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__50__v))) {
            vlSelfRef.ascal__DOT____VlemCall_18__bound_bil = 0U;
            goto __Vlabel10;
        }
        vlSelfRef.ascal__DOT____VlemCall_18__bound_bil 
            = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__50__v) 
                              >> 4U));
        __Vlabel10: ;
    }
    __Vdly__ascal__DOT__o_h_bil_pix = ((0x00ff00ffU 
                                        & __Vdly__ascal__DOT__o_h_bil_pix) 
                                       | ((IData)(vlSelfRef.ascal__DOT____VlemCall_18__bound_bil) 
                                          << 8U));
    __Vfunc_ascal__DOT__bound_bil__51__v = (0x00001fffU 
                                            & (IData)(vlSelfRef.ascal__DOT__o_h_bil_t));
    {
        vlSelf->ascal__DOT____VlemCall_19__bound_bil = 0;
        if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__51__v))) {
            vlSelfRef.ascal__DOT____VlemCall_19__bound_bil = 0U;
            goto __Vlabel11;
        }
        vlSelfRef.ascal__DOT____VlemCall_19__bound_bil 
            = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__51__v) 
                              >> 4U));
        __Vlabel11: ;
    }
    __Vdly__ascal__DOT__o_h_bil_pix = ((0x00ffff00U 
                                        & __Vdly__ascal__DOT__o_h_bil_pix) 
                                       | (IData)(vlSelfRef.ascal__DOT____VlemCall_19__bound_bil));
    __Vfunc_ascal__DOT__bic_calc0__52__p3 = vlSelfRef.ascal__DOT__o_hpixq[4U][3U];
    __Vfunc_ascal__DOT__bic_calc0__52__p2 = vlSelfRef.ascal__DOT__o_hpixq[4U][2U];
    __Vfunc_ascal__DOT__bic_calc0__52__p1 = vlSelfRef.ascal__DOT__o_hpixq[4U][1U];
    __Vfunc_ascal__DOT__bic_calc0__52__p0 = vlSelfRef.ascal__DOT__o_hpixq[4U][0U];
    __Vfunc_ascal__DOT__bic_calc0__52__f = vlSelfRef.ascal__DOT__o_hfrac[7U];
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__52__r);
    __Vfunc_ascal__DOT__bic_calc0_ch__53__p2 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__52__p3 
                                                   >> 0x00000010U));
    __Vfunc_ascal__DOT__bic_calc0_ch__53__p1 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__52__p2 
                                                   >> 0x00000010U));
    __Vfunc_ascal__DOT__bic_calc0_ch__53__p0 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__52__p1 
                                                   >> 0x00000010U));
    __Vfunc_ascal__DOT__bic_calc0_ch__53__pm = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__52__p0 
                                                   >> 0x00000010U));
    __Vfunc_ascal__DOT__bic_calc0_ch__53__f = __Vfunc_ascal__DOT__bic_calc0__52__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__r = 0;
    __Vfunc_ascal__DOT__bic_calc0_ch__53__xx = (0x000003ffU 
                                                & VL_MULS_III(10, 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__f) 
                                                                                >> 8U)))), 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__f) 
                                                                                >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc0_ch__53__r = ((0x00000000ffffffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__53__r) 
                                               | ((QData)((IData)(
                                                                  (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p0) 
                                                                    << 9U) 
                                                                   | (0x000001ffU 
                                                                      & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p1) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__pm)))))) 
                                                  << 0x00000020U));
    __Vfunc_ascal__DOT__bic_calc0_ch__53__r = ((0x0001ffff000fffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__53__r) 
                                               | ((QData)((IData)(
                                                                  (0x00000fffU 
                                                                   & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__pm) 
                                                                          << 1U) 
                                                                         - 
                                                                         ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p0) 
                                                                          << 2U)) 
                                                                        - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p0)) 
                                                                       + 
                                                                       ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p1) 
                                                                        << 2U)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p2))))) 
                                                  << 0x00000014U));
    __Vfunc_ascal__DOT__bic_calc0_ch__53__r = ((0x0001fffffff001ffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__53__r) 
                                               | ((QData)((IData)(
                                                                  (0x000007ffU 
                                                                   & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p0) 
                                                                           << 1U) 
                                                                          - 
                                                                          ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p1) 
                                                                           << 1U)) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p1)) 
                                                                        + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p0)) 
                                                                       + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__p2)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__pm))))) 
                                                  << 9U));
    __Vfunc_ascal__DOT__bic_calc0_ch__53__r = ((0x0001fffffffffe00ULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__53__r) 
                                               | (IData)((IData)(
                                                                 (0x000001ffU 
                                                                  & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__53__xx)))));
    __Vfunc_ascal__DOT__bic_calc0_ch__53__Vfuncout 
        = __Vfunc_ascal__DOT__bic_calc0_ch__53__r;
    __Vfunc_ascal__DOT__bic_calc0__52____VlefCall_0__bic_calc0_ch 
        = __Vfunc_ascal__DOT__bic_calc0_ch__53__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0__52__r[3U] = ((3U 
                                                 & __Vfunc_ascal__DOT__bic_calc0__52__r[3U]) 
                                                | ((IData)(__Vfunc_ascal__DOT__bic_calc0__52____VlefCall_0__bic_calc0_ch) 
                                                   << 2U));
    __Vfunc_ascal__DOT__bic_calc0__52__r[4U] = (0x0007ffffU 
                                                & (((IData)(__Vfunc_ascal__DOT__bic_calc0__52____VlefCall_0__bic_calc0_ch) 
                                                    >> 0x0000001eU) 
                                                   | ((IData)(
                                                              (__Vfunc_ascal__DOT__bic_calc0__52____VlefCall_0__bic_calc0_ch 
                                                               >> 0x00000020U)) 
                                                      << 2U)));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__p2 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__52__p3 
                                                   >> 8U));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__p1 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__52__p2 
                                                   >> 8U));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__p0 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__52__p1 
                                                   >> 8U));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__pm = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__52__p0 
                                                   >> 8U));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__f = __Vfunc_ascal__DOT__bic_calc0__52__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__r = 0;
    __Vfunc_ascal__DOT__bic_calc0_ch__54__xx = (0x000003ffU 
                                                & VL_MULS_III(10, 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__f) 
                                                                                >> 8U)))), 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__f) 
                                                                                >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__r = ((0x00000000ffffffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__54__r) 
                                               | ((QData)((IData)(
                                                                  (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p0) 
                                                                    << 9U) 
                                                                   | (0x000001ffU 
                                                                      & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p1) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__pm)))))) 
                                                  << 0x00000020U));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__r = ((0x0001ffff000fffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__54__r) 
                                               | ((QData)((IData)(
                                                                  (0x00000fffU 
                                                                   & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__pm) 
                                                                          << 1U) 
                                                                         - 
                                                                         ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p0) 
                                                                          << 2U)) 
                                                                        - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p0)) 
                                                                       + 
                                                                       ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p1) 
                                                                        << 2U)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p2))))) 
                                                  << 0x00000014U));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__r = ((0x0001fffffff001ffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__54__r) 
                                               | ((QData)((IData)(
                                                                  (0x000007ffU 
                                                                   & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p0) 
                                                                           << 1U) 
                                                                          - 
                                                                          ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p1) 
                                                                           << 1U)) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p1)) 
                                                                        + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p0)) 
                                                                       + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__p2)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__pm))))) 
                                                  << 9U));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__r = ((0x0001fffffffffe00ULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__54__r) 
                                               | (IData)((IData)(
                                                                 (0x000001ffU 
                                                                  & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__54__xx)))));
    __Vfunc_ascal__DOT__bic_calc0_ch__54__Vfuncout 
        = __Vfunc_ascal__DOT__bic_calc0_ch__54__r;
    __Vfunc_ascal__DOT__bic_calc0__52____VlefCall_1__bic_calc0_ch 
        = __Vfunc_ascal__DOT__bic_calc0_ch__54__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0__52__r[1U] = ((0x0001ffffU 
                                                 & __Vfunc_ascal__DOT__bic_calc0__52__r[1U]) 
                                                | ((IData)(__Vfunc_ascal__DOT__bic_calc0__52____VlefCall_1__bic_calc0_ch) 
                                                   << 0x00000011U));
    __Vfunc_ascal__DOT__bic_calc0__52__r[2U] = (((IData)(__Vfunc_ascal__DOT__bic_calc0__52____VlefCall_1__bic_calc0_ch) 
                                                 >> 0x0000000fU) 
                                                | ((IData)(
                                                           (__Vfunc_ascal__DOT__bic_calc0__52____VlefCall_1__bic_calc0_ch 
                                                            >> 0x00000020U)) 
                                                   << 0x00000011U));
    __Vfunc_ascal__DOT__bic_calc0__52__r[3U] = ((0xfffffffcU 
                                                 & __Vfunc_ascal__DOT__bic_calc0__52__r[3U]) 
                                                | ((IData)(
                                                           (__Vfunc_ascal__DOT__bic_calc0__52____VlefCall_1__bic_calc0_ch 
                                                            >> 0x00000020U)) 
                                                   >> 0x0000000fU));
    __Vfunc_ascal__DOT__bic_calc0_ch__55__p2 = (0x000000ffU 
                                                & __Vfunc_ascal__DOT__bic_calc0__52__p3);
    __Vfunc_ascal__DOT__bic_calc0_ch__55__p1 = (0x000000ffU 
                                                & __Vfunc_ascal__DOT__bic_calc0__52__p2);
    __Vfunc_ascal__DOT__bic_calc0_ch__55__p0 = (0x000000ffU 
                                                & __Vfunc_ascal__DOT__bic_calc0__52__p1);
    __Vfunc_ascal__DOT__bic_calc0_ch__55__pm = (0x000000ffU 
                                                & __Vfunc_ascal__DOT__bic_calc0__52__p0);
    __Vfunc_ascal__DOT__bic_calc0_ch__55__f = __Vfunc_ascal__DOT__bic_calc0__52__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__r = 0;
    __Vfunc_ascal__DOT__bic_calc0_ch__55__xx = (0x000003ffU 
                                                & VL_MULS_III(10, 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__f) 
                                                                                >> 8U)))), 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__f) 
                                                                                >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc0_ch__55__r = ((0x00000000ffffffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__55__r) 
                                               | ((QData)((IData)(
                                                                  (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p0) 
                                                                    << 9U) 
                                                                   | (0x000001ffU 
                                                                      & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p1) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__pm)))))) 
                                                  << 0x00000020U));
    __Vfunc_ascal__DOT__bic_calc0_ch__55__r = ((0x0001ffff000fffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__55__r) 
                                               | ((QData)((IData)(
                                                                  (0x00000fffU 
                                                                   & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__pm) 
                                                                          << 1U) 
                                                                         - 
                                                                         ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p0) 
                                                                          << 2U)) 
                                                                        - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p0)) 
                                                                       + 
                                                                       ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p1) 
                                                                        << 2U)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p2))))) 
                                                  << 0x00000014U));
    __Vfunc_ascal__DOT__bic_calc0_ch__55__r = ((0x0001fffffff001ffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__55__r) 
                                               | ((QData)((IData)(
                                                                  (0x000007ffU 
                                                                   & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p0) 
                                                                           << 1U) 
                                                                          - 
                                                                          ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p1) 
                                                                           << 1U)) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p1)) 
                                                                        + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p0)) 
                                                                       + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__p2)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__pm))))) 
                                                  << 9U));
    __Vfunc_ascal__DOT__bic_calc0_ch__55__r = ((0x0001fffffffffe00ULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__55__r) 
                                               | (IData)((IData)(
                                                                 (0x000001ffU 
                                                                  & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__55__xx)))));
    __Vfunc_ascal__DOT__bic_calc0_ch__55__Vfuncout 
        = __Vfunc_ascal__DOT__bic_calc0_ch__55__r;
    __Vfunc_ascal__DOT__bic_calc0__52____VlefCall_2__bic_calc0_ch 
        = __Vfunc_ascal__DOT__bic_calc0_ch__55__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0__52__r[0U] = (IData)(__Vfunc_ascal__DOT__bic_calc0__52____VlefCall_2__bic_calc0_ch);
    __Vfunc_ascal__DOT__bic_calc0__52__r[1U] = ((0xfffe0000U 
                                                 & __Vfunc_ascal__DOT__bic_calc0__52__r[1U]) 
                                                | (IData)(
                                                          (__Vfunc_ascal__DOT__bic_calc0__52____VlefCall_2__bic_calc0_ch 
                                                           >> 0x00000020U)));
    __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[0U] 
        = __Vfunc_ascal__DOT__bic_calc0__52__r[0U];
    __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[1U] 
        = __Vfunc_ascal__DOT__bic_calc0__52__r[1U];
    __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[2U] 
        = __Vfunc_ascal__DOT__bic_calc0__52__r[2U];
    __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[3U] 
        = __Vfunc_ascal__DOT__bic_calc0__52__r[3U];
    __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[4U] 
        = __Vfunc_ascal__DOT__bic_calc0__52__r[4U];
    __Vdly__ascal__DOT__o_h_bic_abcd1[0U] = __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[0U];
    __Vdly__ascal__DOT__o_h_bic_abcd1[1U] = __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[1U];
    __Vdly__ascal__DOT__o_h_bic_abcd1[2U] = __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[2U];
    __Vdly__ascal__DOT__o_h_bic_abcd1[3U] = __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[3U];
    __Vdly__ascal__DOT__o_h_bic_abcd1[4U] = __Vfunc_ascal__DOT__bic_calc0__52__Vfuncout[4U];
    __Vfunc_ascal__DOT__bic_calc0__56__p3 = vlSelfRef.ascal__DOT__o_hpixq[4U][3U];
    __Vfunc_ascal__DOT__bic_calc0__56__p2 = vlSelfRef.ascal__DOT__o_hpixq[4U][2U];
    __Vfunc_ascal__DOT__bic_calc0__56__p1 = vlSelfRef.ascal__DOT__o_hpixq[4U][1U];
    __Vfunc_ascal__DOT__bic_calc0__56__p0 = vlSelfRef.ascal__DOT__o_hpixq[4U][0U];
    __Vfunc_ascal__DOT__bic_calc0__56__f = vlSelfRef.ascal__DOT__o_hfrac[7U];
    VL_ZERO_W(147, __Vfunc_ascal__DOT__bic_calc0__56__r);
    __Vfunc_ascal__DOT__bic_calc0_ch__57__p2 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__56__p3 
                                                   >> 0x00000010U));
    __Vfunc_ascal__DOT__bic_calc0_ch__57__p1 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__56__p2 
                                                   >> 0x00000010U));
    __Vfunc_ascal__DOT__bic_calc0_ch__57__p0 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__56__p1 
                                                   >> 0x00000010U));
    __Vfunc_ascal__DOT__bic_calc0_ch__57__pm = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__56__p0 
                                                   >> 0x00000010U));
    __Vfunc_ascal__DOT__bic_calc0_ch__57__f = __Vfunc_ascal__DOT__bic_calc0__56__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__r = 0;
    __Vfunc_ascal__DOT__bic_calc0_ch__57__xx = (0x000003ffU 
                                                & VL_MULS_III(10, 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__f) 
                                                                                >> 8U)))), 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__f) 
                                                                                >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc0_ch__57__r = ((0x00000000ffffffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__57__r) 
                                               | ((QData)((IData)(
                                                                  (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p0) 
                                                                    << 9U) 
                                                                   | (0x000001ffU 
                                                                      & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p1) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__pm)))))) 
                                                  << 0x00000020U));
    __Vfunc_ascal__DOT__bic_calc0_ch__57__r = ((0x0001ffff000fffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__57__r) 
                                               | ((QData)((IData)(
                                                                  (0x00000fffU 
                                                                   & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__pm) 
                                                                          << 1U) 
                                                                         - 
                                                                         ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p0) 
                                                                          << 2U)) 
                                                                        - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p0)) 
                                                                       + 
                                                                       ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p1) 
                                                                        << 2U)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p2))))) 
                                                  << 0x00000014U));
    __Vfunc_ascal__DOT__bic_calc0_ch__57__r = ((0x0001fffffff001ffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__57__r) 
                                               | ((QData)((IData)(
                                                                  (0x000007ffU 
                                                                   & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p0) 
                                                                           << 1U) 
                                                                          - 
                                                                          ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p1) 
                                                                           << 1U)) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p1)) 
                                                                        + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p0)) 
                                                                       + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__p2)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__pm))))) 
                                                  << 9U));
    __Vfunc_ascal__DOT__bic_calc0_ch__57__r = ((0x0001fffffffffe00ULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__57__r) 
                                               | (IData)((IData)(
                                                                 (0x000001ffU 
                                                                  & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__57__xx)))));
    __Vfunc_ascal__DOT__bic_calc0_ch__57__Vfuncout 
        = __Vfunc_ascal__DOT__bic_calc0_ch__57__r;
    __Vfunc_ascal__DOT__bic_calc0__56____VlefCall_0__bic_calc0_ch 
        = __Vfunc_ascal__DOT__bic_calc0_ch__57__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0__56__r[3U] = ((3U 
                                                 & __Vfunc_ascal__DOT__bic_calc0__56__r[3U]) 
                                                | ((IData)(__Vfunc_ascal__DOT__bic_calc0__56____VlefCall_0__bic_calc0_ch) 
                                                   << 2U));
    __Vfunc_ascal__DOT__bic_calc0__56__r[4U] = (0x0007ffffU 
                                                & (((IData)(__Vfunc_ascal__DOT__bic_calc0__56____VlefCall_0__bic_calc0_ch) 
                                                    >> 0x0000001eU) 
                                                   | ((IData)(
                                                              (__Vfunc_ascal__DOT__bic_calc0__56____VlefCall_0__bic_calc0_ch 
                                                               >> 0x00000020U)) 
                                                      << 2U)));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__p2 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__56__p3 
                                                   >> 8U));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__p1 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__56__p2 
                                                   >> 8U));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__p0 = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__56__p1 
                                                   >> 8U));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__pm = (0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bic_calc0__56__p0 
                                                   >> 8U));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__f = __Vfunc_ascal__DOT__bic_calc0__56__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__r = 0;
    __Vfunc_ascal__DOT__bic_calc0_ch__58__xx = (0x000003ffU 
                                                & VL_MULS_III(10, 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__f) 
                                                                                >> 8U)))), 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__f) 
                                                                                >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__r = ((0x00000000ffffffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__58__r) 
                                               | ((QData)((IData)(
                                                                  (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p0) 
                                                                    << 9U) 
                                                                   | (0x000001ffU 
                                                                      & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p1) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__pm)))))) 
                                                  << 0x00000020U));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__r = ((0x0001ffff000fffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__58__r) 
                                               | ((QData)((IData)(
                                                                  (0x00000fffU 
                                                                   & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__pm) 
                                                                          << 1U) 
                                                                         - 
                                                                         ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p0) 
                                                                          << 2U)) 
                                                                        - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p0)) 
                                                                       + 
                                                                       ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p1) 
                                                                        << 2U)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p2))))) 
                                                  << 0x00000014U));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__r = ((0x0001fffffff001ffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__58__r) 
                                               | ((QData)((IData)(
                                                                  (0x000007ffU 
                                                                   & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p0) 
                                                                           << 1U) 
                                                                          - 
                                                                          ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p1) 
                                                                           << 1U)) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p1)) 
                                                                        + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p0)) 
                                                                       + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__p2)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__pm))))) 
                                                  << 9U));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__r = ((0x0001fffffffffe00ULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__58__r) 
                                               | (IData)((IData)(
                                                                 (0x000001ffU 
                                                                  & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__58__xx)))));
    __Vfunc_ascal__DOT__bic_calc0_ch__58__Vfuncout 
        = __Vfunc_ascal__DOT__bic_calc0_ch__58__r;
    __Vfunc_ascal__DOT__bic_calc0__56____VlefCall_1__bic_calc0_ch 
        = __Vfunc_ascal__DOT__bic_calc0_ch__58__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0__56__r[1U] = ((0x0001ffffU 
                                                 & __Vfunc_ascal__DOT__bic_calc0__56__r[1U]) 
                                                | ((IData)(__Vfunc_ascal__DOT__bic_calc0__56____VlefCall_1__bic_calc0_ch) 
                                                   << 0x00000011U));
    __Vfunc_ascal__DOT__bic_calc0__56__r[2U] = (((IData)(__Vfunc_ascal__DOT__bic_calc0__56____VlefCall_1__bic_calc0_ch) 
                                                 >> 0x0000000fU) 
                                                | ((IData)(
                                                           (__Vfunc_ascal__DOT__bic_calc0__56____VlefCall_1__bic_calc0_ch 
                                                            >> 0x00000020U)) 
                                                   << 0x00000011U));
    __Vfunc_ascal__DOT__bic_calc0__56__r[3U] = ((0xfffffffcU 
                                                 & __Vfunc_ascal__DOT__bic_calc0__56__r[3U]) 
                                                | ((IData)(
                                                           (__Vfunc_ascal__DOT__bic_calc0__56____VlefCall_1__bic_calc0_ch 
                                                            >> 0x00000020U)) 
                                                   >> 0x0000000fU));
    __Vfunc_ascal__DOT__bic_calc0_ch__59__p2 = (0x000000ffU 
                                                & __Vfunc_ascal__DOT__bic_calc0__56__p3);
    __Vfunc_ascal__DOT__bic_calc0_ch__59__p1 = (0x000000ffU 
                                                & __Vfunc_ascal__DOT__bic_calc0__56__p2);
    __Vfunc_ascal__DOT__bic_calc0_ch__59__p0 = (0x000000ffU 
                                                & __Vfunc_ascal__DOT__bic_calc0__56__p1);
    __Vfunc_ascal__DOT__bic_calc0_ch__59__pm = (0x000000ffU 
                                                & __Vfunc_ascal__DOT__bic_calc0__56__p0);
    __Vfunc_ascal__DOT__bic_calc0_ch__59__f = __Vfunc_ascal__DOT__bic_calc0__56__f;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__r = 0;
    __Vfunc_ascal__DOT__bic_calc0_ch__59__xx = (0x000003ffU 
                                                & VL_MULS_III(10, 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__f) 
                                                                                >> 8U)))), 
                                                              (0x000003ffU 
                                                               & VL_EXTENDS_II(10,5, 
                                                                               (0x0000000fU 
                                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__f) 
                                                                                >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc0_ch__59__r = ((0x00000000ffffffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__59__r) 
                                               | ((QData)((IData)(
                                                                  (((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p0) 
                                                                    << 9U) 
                                                                   | (0x000001ffU 
                                                                      & ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p1) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__pm)))))) 
                                                  << 0x00000020U));
    __Vfunc_ascal__DOT__bic_calc0_ch__59__r = ((0x0001ffff000fffffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__59__r) 
                                               | ((QData)((IData)(
                                                                  (0x00000fffU 
                                                                   & ((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__pm) 
                                                                          << 1U) 
                                                                         - 
                                                                         ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p0) 
                                                                          << 2U)) 
                                                                        - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p0)) 
                                                                       + 
                                                                       ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p1) 
                                                                        << 2U)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p2))))) 
                                                  << 0x00000014U));
    __Vfunc_ascal__DOT__bic_calc0_ch__59__r = ((0x0001fffffff001ffULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__59__r) 
                                               | ((QData)((IData)(
                                                                  (0x000007ffU 
                                                                   & (((((((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p0) 
                                                                           << 1U) 
                                                                          - 
                                                                          ((IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p1) 
                                                                           << 1U)) 
                                                                         - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p1)) 
                                                                        + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p0)) 
                                                                       + (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__p2)) 
                                                                      - (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__pm))))) 
                                                  << 9U));
    __Vfunc_ascal__DOT__bic_calc0_ch__59__r = ((0x0001fffffffffe00ULL 
                                                & __Vfunc_ascal__DOT__bic_calc0_ch__59__r) 
                                               | (IData)((IData)(
                                                                 (0x000001ffU 
                                                                  & (IData)(__Vfunc_ascal__DOT__bic_calc0_ch__59__xx)))));
    __Vfunc_ascal__DOT__bic_calc0_ch__59__Vfuncout 
        = __Vfunc_ascal__DOT__bic_calc0_ch__59__r;
    __Vfunc_ascal__DOT__bic_calc0__56____VlefCall_2__bic_calc0_ch 
        = __Vfunc_ascal__DOT__bic_calc0_ch__59__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc0__56__r[0U] = (IData)(__Vfunc_ascal__DOT__bic_calc0__56____VlefCall_2__bic_calc0_ch);
    __Vfunc_ascal__DOT__bic_calc0__56__r[1U] = ((0xfffe0000U 
                                                 & __Vfunc_ascal__DOT__bic_calc0__56__r[1U]) 
                                                | (IData)(
                                                          (__Vfunc_ascal__DOT__bic_calc0__56____VlefCall_2__bic_calc0_ch 
                                                           >> 0x00000020U)));
    ascal__DOT____VlemCall_20__bic_calc0[0U] = __Vfunc_ascal__DOT__bic_calc0__56__r[0U];
    ascal__DOT____VlemCall_20__bic_calc0[1U] = __Vfunc_ascal__DOT__bic_calc0__56__r[1U];
    ascal__DOT____VlemCall_20__bic_calc0[2U] = __Vfunc_ascal__DOT__bic_calc0__56__r[2U];
    ascal__DOT____VlemCall_20__bic_calc0[3U] = __Vfunc_ascal__DOT__bic_calc0__56__r[3U];
    ascal__DOT____VlemCall_20__bic_calc0[4U] = __Vfunc_ascal__DOT__bic_calc0__56__r[4U];
    __Vfunc_ascal__DOT__bic_calc1__60__abcd[0U] = ascal__DOT____VlemCall_20__bic_calc0[0U];
    __Vfunc_ascal__DOT__bic_calc1__60__abcd[1U] = ascal__DOT____VlemCall_20__bic_calc0[1U];
    __Vfunc_ascal__DOT__bic_calc1__60__abcd[2U] = ascal__DOT____VlemCall_20__bic_calc0[2U];
    __Vfunc_ascal__DOT__bic_calc1__60__abcd[3U] = ascal__DOT____VlemCall_20__bic_calc0[3U];
    __Vfunc_ascal__DOT__bic_calc1__60__abcd[4U] = ascal__DOT____VlemCall_20__bic_calc0[4U];
    __Vfunc_ascal__DOT__bic_calc1__60__f = vlSelfRef.ascal__DOT__o_hfrac[7U];
    VL_ZERO_W(96, __Vfunc_ascal__DOT__bic_calc1__60__t);
    __Vfunc_ascal__DOT__bic_calc1__60__bx = (0x00003fffU 
                                             & VL_MULS_III(14, 
                                                           (0x00003fffU 
                                                            & VL_EXTENDS_II(14,9, 
                                                                            (0x000001ffU 
                                                                             & (__Vfunc_ascal__DOT__bic_calc1__60__abcd[4U] 
                                                                                >> 2U)))), 
                                                           (0x00003fffU 
                                                            & VL_EXTENDS_II(14,5, 
                                                                            (0x0000000fU 
                                                                             & ((IData)(__Vfunc_ascal__DOT__bic_calc1__60__f) 
                                                                                >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc1__60__t[2U] = ((0x007fffffU 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[2U]) 
                                                | (0xff800000U 
                                                   & ((IData)(__Vfunc_ascal__DOT__bic_calc1__60__bx) 
                                                      << 0x00000012U)));
    __Vfunc_ascal__DOT__bic_calc1__60__cxx = (0x001fffffU 
                                              & VL_MULS_III(21, 
                                                            (0x001fffffU 
                                                             & VL_EXTENDS_II(21,12, 
                                                                             (0x00000fffU 
                                                                              & ((__Vfunc_ascal__DOT__bic_calc1__60__abcd[4U] 
                                                                                << 0x0000000aU) 
                                                                                | (__Vfunc_ascal__DOT__bic_calc1__60__abcd[3U] 
                                                                                >> 0x00000016U))))), 
                                                            (0x001fffffU 
                                                             & VL_EXTENDS_II(21,9, 
                                                                             (0x000001ffU 
                                                                              & (__Vfunc_ascal__DOT__bic_calc1__60__abcd[3U] 
                                                                                >> 2U))))));
    __Vfunc_ascal__DOT__bic_calc1__60__t[1U] = ((0x01ffffffU 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[1U]) 
                                                | (0xfe000000U 
                                                   & (__Vfunc_ascal__DOT__bic_calc1__60__cxx 
                                                      << 0x00000011U)));
    __Vfunc_ascal__DOT__bic_calc1__60__t[2U] = ((0xffffffe0U 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[2U]) 
                                                | (0x0000001fU 
                                                   & (__Vfunc_ascal__DOT__bic_calc1__60__cxx 
                                                      >> 0x0000000fU)));
    __Vfunc_ascal__DOT__bic_calc1__60__dxx = (0x000fffffU 
                                              & VL_MULS_III(20, 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,11, 
                                                                             (0x000007ffU 
                                                                              & (__Vfunc_ascal__DOT__bic_calc1__60__abcd[3U] 
                                                                                >> 0x0000000bU)))), 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,9, 
                                                                             (0x000001ffU 
                                                                              & (__Vfunc_ascal__DOT__bic_calc1__60__abcd[3U] 
                                                                                >> 2U))))));
    __Vfunc_ascal__DOT__bic_calc1__60__t[0U] = ((0x003fffffU 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[0U]) 
                                                | (0xffc00000U 
                                                   & (__Vfunc_ascal__DOT__bic_calc1__60__dxx 
                                                      << 0x0000000eU)));
    __Vfunc_ascal__DOT__bic_calc1__60__t[1U] = ((0xfffffffeU 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[1U]) 
                                                | (1U 
                                                   & (__Vfunc_ascal__DOT__bic_calc1__60__dxx 
                                                      >> 0x00000012U)));
    __Vfunc_ascal__DOT__bic_calc1__60__bx = (0x00003fffU 
                                             & VL_MULS_III(14, 
                                                           (0x00003fffU 
                                                            & VL_EXTENDS_II(14,9, 
                                                                            (0x000001ffU 
                                                                             & (__Vfunc_ascal__DOT__bic_calc1__60__abcd[2U] 
                                                                                >> 0x00000011U)))), 
                                                           (0x00003fffU 
                                                            & VL_EXTENDS_II(14,5, 
                                                                            (0x0000000fU 
                                                                             & ((IData)(__Vfunc_ascal__DOT__bic_calc1__60__f) 
                                                                                >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc1__60__t[2U] = ((0xff803fffU 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[2U]) 
                                                | (0x007fc000U 
                                                   & ((IData)(__Vfunc_ascal__DOT__bic_calc1__60__bx) 
                                                      << 9U)));
    __Vfunc_ascal__DOT__bic_calc1__60__cxx = (0x001fffffU 
                                              & VL_MULS_III(21, 
                                                            (0x001fffffU 
                                                             & VL_EXTENDS_II(21,12, 
                                                                             (0x00000fffU 
                                                                              & (__Vfunc_ascal__DOT__bic_calc1__60__abcd[2U] 
                                                                                >> 5U)))), 
                                                            (0x001fffffU 
                                                             & VL_EXTENDS_II(21,9, 
                                                                             (0x000001ffU 
                                                                              & (__Vfunc_ascal__DOT__bic_calc1__60__abcd[1U] 
                                                                                >> 0x00000011U))))));
    __Vfunc_ascal__DOT__bic_calc1__60__t[1U] = ((0xfe001fffU 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[1U]) 
                                                | (0x01ffe000U 
                                                   & (__Vfunc_ascal__DOT__bic_calc1__60__cxx 
                                                      << 5U)));
    __Vfunc_ascal__DOT__bic_calc1__60__dxx = (0x000fffffU 
                                              & VL_MULS_III(20, 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,11, 
                                                                             (0x000007ffU 
                                                                              & ((__Vfunc_ascal__DOT__bic_calc1__60__abcd[2U] 
                                                                                << 6U) 
                                                                                | (__Vfunc_ascal__DOT__bic_calc1__60__abcd[1U] 
                                                                                >> 0x0000001aU))))), 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,9, 
                                                                             (0x000001ffU 
                                                                              & (__Vfunc_ascal__DOT__bic_calc1__60__abcd[1U] 
                                                                                >> 0x00000011U))))));
    __Vfunc_ascal__DOT__bic_calc1__60__t[0U] = ((0xffc007ffU 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[0U]) 
                                                | (0x003ff800U 
                                                   & (__Vfunc_ascal__DOT__bic_calc1__60__dxx 
                                                      << 3U)));
    __Vfunc_ascal__DOT__bic_calc1__60__bx = (0x00003fffU 
                                             & VL_MULS_III(14, 
                                                           (0x00003fffU 
                                                            & VL_EXTENDS_II(14,9, 
                                                                            (0x000001ffU 
                                                                             & __Vfunc_ascal__DOT__bic_calc1__60__abcd[1U]))), 
                                                           (0x00003fffU 
                                                            & VL_EXTENDS_II(14,5, 
                                                                            (0x0000000fU 
                                                                             & ((IData)(__Vfunc_ascal__DOT__bic_calc1__60__f) 
                                                                                >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc1__60__t[2U] = ((0xffffc01fU 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[2U]) 
                                                | (0x00003fe0U 
                                                   & (IData)(__Vfunc_ascal__DOT__bic_calc1__60__bx)));
    __Vfunc_ascal__DOT__bic_calc1__60__cxx = (0x001fffffU 
                                              & VL_MULS_III(21, 
                                                            (0x001fffffU 
                                                             & VL_EXTENDS_II(21,12, 
                                                                             (__Vfunc_ascal__DOT__bic_calc1__60__abcd[0U] 
                                                                              >> 0x00000014U))), 
                                                            (0x001fffffU 
                                                             & VL_EXTENDS_II(21,9, 
                                                                             (0x000001ffU 
                                                                              & __Vfunc_ascal__DOT__bic_calc1__60__abcd[0U])))));
    __Vfunc_ascal__DOT__bic_calc1__60__t[1U] = ((0xffffe001U 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[1U]) 
                                                | (0x00001ffeU 
                                                   & (__Vfunc_ascal__DOT__bic_calc1__60__cxx 
                                                      >> 7U)));
    __Vfunc_ascal__DOT__bic_calc1__60__dxx = (0x000fffffU 
                                              & VL_MULS_III(20, 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,11, 
                                                                             (0x000007ffU 
                                                                              & (__Vfunc_ascal__DOT__bic_calc1__60__abcd[0U] 
                                                                                >> 9U)))), 
                                                            (0x000fffffU 
                                                             & VL_EXTENDS_II(20,9, 
                                                                             (0x000001ffU 
                                                                              & __Vfunc_ascal__DOT__bic_calc1__60__abcd[0U])))));
    __Vfunc_ascal__DOT__bic_calc1__60__t[0U] = ((0xfffff800U 
                                                 & __Vfunc_ascal__DOT__bic_calc1__60__t[0U]) 
                                                | (0x000007ffU 
                                                   & (__Vfunc_ascal__DOT__bic_calc1__60__dxx 
                                                      >> 8U)));
    __Vfunc_ascal__DOT__bic_calc1__60__Vfuncout[0U] 
        = __Vfunc_ascal__DOT__bic_calc1__60__t[0U];
    __Vfunc_ascal__DOT__bic_calc1__60__Vfuncout[1U] 
        = __Vfunc_ascal__DOT__bic_calc1__60__t[1U];
    __Vfunc_ascal__DOT__bic_calc1__60__Vfuncout[2U] 
        = __Vfunc_ascal__DOT__bic_calc1__60__t[2U];
    __Vdly__ascal__DOT__o_h_bic_tt1[0U] = __Vfunc_ascal__DOT__bic_calc1__60__Vfuncout[0U];
    __Vdly__ascal__DOT__o_h_bic_tt1[1U] = __Vfunc_ascal__DOT__bic_calc1__60__Vfuncout[1U];
    __Vdly__ascal__DOT__o_h_bic_tt1[2U] = __Vfunc_ascal__DOT__bic_calc1__60__Vfuncout[2U];
    vlSelfRef.ascal__DOT__o_h_bic_abcd2[0U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[0U];
    vlSelfRef.ascal__DOT__o_h_bic_abcd2[1U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[1U];
    vlSelfRef.ascal__DOT__o_h_bic_abcd2[2U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[2U];
    vlSelfRef.ascal__DOT__o_h_bic_abcd2[3U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[3U];
    vlSelfRef.ascal__DOT__o_h_bic_abcd2[4U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[4U];
    __Vfunc_ascal__DOT__bic_calc2__61__abcd[0U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[0U];
    __Vfunc_ascal__DOT__bic_calc2__61__abcd[1U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[1U];
    __Vfunc_ascal__DOT__bic_calc2__61__abcd[2U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[2U];
    __Vfunc_ascal__DOT__bic_calc2__61__abcd[3U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[3U];
    __Vfunc_ascal__DOT__bic_calc2__61__abcd[4U] = vlSelfRef.ascal__DOT__o_h_bic_abcd1[4U];
    __Vfunc_ascal__DOT__bic_calc2__61__t[0U] = vlSelfRef.ascal__DOT__o_h_bic_tt1[0U];
    __Vfunc_ascal__DOT__bic_calc2__61__t[1U] = vlSelfRef.ascal__DOT__o_h_bic_tt1[1U];
    __Vfunc_ascal__DOT__bic_calc2__61__t[2U] = vlSelfRef.ascal__DOT__o_h_bic_tt1[2U];
    __Vfunc_ascal__DOT__bic_calc2__61__f = vlSelfRef.ascal__DOT__o_hfrac[8U];
    __Vfunc_ascal__DOT__bic_calc2__61__u = 0;
    __Vfunc_ascal__DOT__bic_calc2__61__u = ((0x0003ffffffffffffULL 
                                             & __Vfunc_ascal__DOT__bic_calc2__61__u) 
                                            | ((QData)((IData)(
                                                               (0x000003ffU 
                                                                & ((((0x00000200U 
                                                                      & (__Vfunc_ascal__DOT__bic_calc2__61__t[2U] 
                                                                         >> 0x00000016U)) 
                                                                     | (__Vfunc_ascal__DOT__bic_calc2__61__t[2U] 
                                                                        >> 0x00000017U)) 
                                                                    + 
                                                                    (0x000000ffU 
                                                                     & (__Vfunc_ascal__DOT__bic_calc2__61__abcd[4U] 
                                                                        >> 0x0000000bU))) 
                                                                   + 
                                                                   ((__Vfunc_ascal__DOT__bic_calc2__61__t[2U] 
                                                                     << 6U) 
                                                                    | (__Vfunc_ascal__DOT__bic_calc2__61__t[1U] 
                                                                       >> 0x0000001aU)))))) 
                                               << 0x00000032U));
    __Vfunc_ascal__DOT__bic_calc2__61__u = ((0x0ffc00ffffffffffULL 
                                             & __Vfunc_ascal__DOT__bic_calc2__61__u) 
                                            | ((QData)((IData)(
                                                               (0x000003ffU 
                                                                & ((((0x00000200U 
                                                                      & (__Vfunc_ascal__DOT__bic_calc2__61__t[2U] 
                                                                         >> 0x0000000dU)) 
                                                                     | (0x000001ffU 
                                                                        & (__Vfunc_ascal__DOT__bic_calc2__61__t[2U] 
                                                                           >> 0x0000000eU))) 
                                                                    + 
                                                                    (0x000000ffU 
                                                                     & ((__Vfunc_ascal__DOT__bic_calc2__61__abcd[3U] 
                                                                         << 6U) 
                                                                        | (__Vfunc_ascal__DOT__bic_calc2__61__abcd[2U] 
                                                                           >> 0x0000001aU)))) 
                                                                   + 
                                                                   ((__Vfunc_ascal__DOT__bic_calc2__61__t[1U] 
                                                                     << 0x00000012U) 
                                                                    | (__Vfunc_ascal__DOT__bic_calc2__61__t[1U] 
                                                                       >> 0x0000000eU)))))) 
                                               << 0x00000028U));
    __Vfunc_ascal__DOT__bic_calc2__61__u = ((0x0fffff003fffffffULL 
                                             & __Vfunc_ascal__DOT__bic_calc2__61__u) 
                                            | ((QData)((IData)(
                                                               (0x000003ffU 
                                                                & ((((0x00000200U 
                                                                      & (__Vfunc_ascal__DOT__bic_calc2__61__t[2U] 
                                                                         >> 4U)) 
                                                                     | (0x000001ffU 
                                                                        & (__Vfunc_ascal__DOT__bic_calc2__61__t[2U] 
                                                                           >> 5U))) 
                                                                    + 
                                                                    (0x000000ffU 
                                                                     & (__Vfunc_ascal__DOT__bic_calc2__61__abcd[1U] 
                                                                        >> 9U))) 
                                                                   + 
                                                                   ((__Vfunc_ascal__DOT__bic_calc2__61__t[1U] 
                                                                     << 0x0000001eU) 
                                                                    | (__Vfunc_ascal__DOT__bic_calc2__61__t[1U] 
                                                                       >> 2U)))))) 
                                               << 0x0000001eU));
    __Vfunc_ascal__DOT__bic_calc2__61__x = (0x0000ffffU 
                                            & VL_MULS_III(16, 
                                                          (0x0000ffffU 
                                                           & VL_EXTENDS_II(16,11, 
                                                                           (0x000007ffU 
                                                                            & ((__Vfunc_ascal__DOT__bic_calc2__61__t[1U] 
                                                                                << 0x0000000aU) 
                                                                               | (__Vfunc_ascal__DOT__bic_calc2__61__t[0U] 
                                                                                >> 0x00000016U))))), 
                                                          (0x0000ffffU 
                                                           & VL_EXTENDS_II(16,5, 
                                                                           (0x0000000fU 
                                                                            & ((IData)(__Vfunc_ascal__DOT__bic_calc2__61__f) 
                                                                               >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc2__61__u = ((0x0fffffffc00fffffULL 
                                             & __Vfunc_ascal__DOT__bic_calc2__61__u) 
                                            | ((QData)((IData)(
                                                               (0x000003ffU 
                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc2__61__x) 
                                                                   >> 5U)))) 
                                               << 0x00000014U));
    __Vfunc_ascal__DOT__bic_calc2__61__x = (0x0000ffffU 
                                            & VL_MULS_III(16, 
                                                          (0x0000ffffU 
                                                           & VL_EXTENDS_II(16,11, 
                                                                           (0x000007ffU 
                                                                            & (__Vfunc_ascal__DOT__bic_calc2__61__t[0U] 
                                                                               >> 0x0000000bU)))), 
                                                          (0x0000ffffU 
                                                           & VL_EXTENDS_II(16,5, 
                                                                           (0x0000000fU 
                                                                            & ((IData)(__Vfunc_ascal__DOT__bic_calc2__61__f) 
                                                                               >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc2__61__u = ((0x0ffffffffff003ffULL 
                                             & __Vfunc_ascal__DOT__bic_calc2__61__u) 
                                            | ((QData)((IData)(
                                                               (0x000003ffU 
                                                                & ((IData)(__Vfunc_ascal__DOT__bic_calc2__61__x) 
                                                                   >> 5U)))) 
                                               << 0x0000000aU));
    __Vfunc_ascal__DOT__bic_calc2__61__x = (0x0000ffffU 
                                            & VL_MULS_III(16, 
                                                          (0x0000ffffU 
                                                           & VL_EXTENDS_II(16,11, 
                                                                           (0x000007ffU 
                                                                            & __Vfunc_ascal__DOT__bic_calc2__61__t[0U]))), 
                                                          (0x0000ffffU 
                                                           & VL_EXTENDS_II(16,5, 
                                                                           (0x0000000fU 
                                                                            & ((IData)(__Vfunc_ascal__DOT__bic_calc2__61__f) 
                                                                               >> 8U))))));
    __Vfunc_ascal__DOT__bic_calc2__61__u = ((0x0ffffffffffffc00ULL 
                                             & __Vfunc_ascal__DOT__bic_calc2__61__u) 
                                            | (IData)((IData)(
                                                              (0x000003ffU 
                                                               & ((IData)(__Vfunc_ascal__DOT__bic_calc2__61__x) 
                                                                  >> 5U)))));
    __Vfunc_ascal__DOT__bic_calc2__61__Vfuncout = __Vfunc_ascal__DOT__bic_calc2__61__u;
    __Vdly__ascal__DOT__o_h_bic_tt2 = __Vfunc_ascal__DOT__bic_calc2__61__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc3__62__t = vlSelfRef.ascal__DOT__o_h_bic_tt2;
    __Vfunc_ascal__DOT__bic_calc3__62__p = 0;
    __Vfunc_ascal__DOT__bic_calc3__62__v = (0x000003ffU 
                                            & ((IData)(
                                                       (__Vfunc_ascal__DOT__bic_calc3__62__t 
                                                        >> 0x00000032U)) 
                                               + (IData)(
                                                         (__Vfunc_ascal__DOT__bic_calc3__62__t 
                                                          >> 0x00000014U))));
    __Vfunc_ascal__DOT__bound10__63__v = __Vfunc_ascal__DOT__bic_calc3__62__v;
    {
        __Vfunc_ascal__DOT__bound10__63__Vfuncout = 0;
        if ((0x00000200U & (IData)(__Vfunc_ascal__DOT__bound10__63__v))) {
            __Vfunc_ascal__DOT__bound10__63__Vfuncout = 0U;
            goto __Vlabel12;
        }
        if ((0U != (3U & ((IData)(__Vfunc_ascal__DOT__bound10__63__v) 
                          >> 8U)))) {
            __Vfunc_ascal__DOT__bound10__63__Vfuncout = 0xffU;
            goto __Vlabel12;
        }
        __Vfunc_ascal__DOT__bound10__63__Vfuncout = 
            (0x000000ffU & (IData)(__Vfunc_ascal__DOT__bound10__63__v));
        __Vlabel12: ;
    }
    __Vfunc_ascal__DOT__bic_calc3__62____VlefCall_0__bound10 
        = __Vfunc_ascal__DOT__bound10__63__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc3__62__p = ((0x0000ffffU 
                                             & __Vfunc_ascal__DOT__bic_calc3__62__p) 
                                            | ((IData)(__Vfunc_ascal__DOT__bic_calc3__62____VlefCall_0__bound10) 
                                               << 0x00000010U));
    __Vfunc_ascal__DOT__bic_calc3__62__v = (0x000003ffU 
                                            & ((IData)(
                                                       (__Vfunc_ascal__DOT__bic_calc3__62__t 
                                                        >> 0x00000028U)) 
                                               + (IData)(
                                                         (__Vfunc_ascal__DOT__bic_calc3__62__t 
                                                          >> 0x0000000aU))));
    __Vfunc_ascal__DOT__bound10__64__v = __Vfunc_ascal__DOT__bic_calc3__62__v;
    {
        __Vfunc_ascal__DOT__bound10__64__Vfuncout = 0;
        if ((0x00000200U & (IData)(__Vfunc_ascal__DOT__bound10__64__v))) {
            __Vfunc_ascal__DOT__bound10__64__Vfuncout = 0U;
            goto __Vlabel13;
        }
        if ((0U != (3U & ((IData)(__Vfunc_ascal__DOT__bound10__64__v) 
                          >> 8U)))) {
            __Vfunc_ascal__DOT__bound10__64__Vfuncout = 0xffU;
            goto __Vlabel13;
        }
        __Vfunc_ascal__DOT__bound10__64__Vfuncout = 
            (0x000000ffU & (IData)(__Vfunc_ascal__DOT__bound10__64__v));
        __Vlabel13: ;
    }
    __Vfunc_ascal__DOT__bic_calc3__62____VlefCall_1__bound10 
        = __Vfunc_ascal__DOT__bound10__64__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc3__62__p = ((0x00ff00ffU 
                                             & __Vfunc_ascal__DOT__bic_calc3__62__p) 
                                            | ((IData)(__Vfunc_ascal__DOT__bic_calc3__62____VlefCall_1__bound10) 
                                               << 8U));
    __Vfunc_ascal__DOT__bic_calc3__62__v = (0x000003ffU 
                                            & ((IData)(
                                                       (__Vfunc_ascal__DOT__bic_calc3__62__t 
                                                        >> 0x0000001eU)) 
                                               + (IData)(__Vfunc_ascal__DOT__bic_calc3__62__t)));
    __Vfunc_ascal__DOT__bound10__65__v = __Vfunc_ascal__DOT__bic_calc3__62__v;
    {
        __Vfunc_ascal__DOT__bound10__65__Vfuncout = 0;
        if ((0x00000200U & (IData)(__Vfunc_ascal__DOT__bound10__65__v))) {
            __Vfunc_ascal__DOT__bound10__65__Vfuncout = 0U;
            goto __Vlabel14;
        }
        if ((0U != (3U & ((IData)(__Vfunc_ascal__DOT__bound10__65__v) 
                          >> 8U)))) {
            __Vfunc_ascal__DOT__bound10__65__Vfuncout = 0xffU;
            goto __Vlabel14;
        }
        __Vfunc_ascal__DOT__bound10__65__Vfuncout = 
            (0x000000ffU & (IData)(__Vfunc_ascal__DOT__bound10__65__v));
        __Vlabel14: ;
    }
    __Vfunc_ascal__DOT__bic_calc3__62____VlefCall_2__bound10 
        = __Vfunc_ascal__DOT__bound10__65__Vfuncout;
    __Vfunc_ascal__DOT__bic_calc3__62__p = ((0x00ffff00U 
                                             & __Vfunc_ascal__DOT__bic_calc3__62__p) 
                                            | (IData)(__Vfunc_ascal__DOT__bic_calc3__62____VlefCall_2__bound10));
    __Vfunc_ascal__DOT__bic_calc3__62__Vfuncout = __Vfunc_ascal__DOT__bic_calc3__62__p;
    __Vdly__ascal__DOT__o_h_bic_pix = __Vfunc_ascal__DOT__bic_calc3__62__Vfuncout;
    vlSelfRef.ascal__DOT__o_h_lum_pix = ((0x00000800U 
                                          & vlSelfRef.ascal__DOT__o_hfrac[2U])
                                          ? vlSelfRef.ascal__DOT__o_hpix1
                                          : vlSelfRef.ascal__DOT__o_hpix2);
    __Vfunc_ascal__DOT__poly_calc__66__p3 = vlSelfRef.ascal__DOT__o_hpixq[6U][3U];
    __Vfunc_ascal__DOT__poly_calc__66__p2 = vlSelfRef.ascal__DOT__o_hpixq[6U][2U];
    __Vfunc_ascal__DOT__poly_calc__66__p1 = vlSelfRef.ascal__DOT__o_hpixq[6U][1U];
    __Vfunc_ascal__DOT__poly_calc__66__p0 = vlSelfRef.ascal__DOT__o_hpixq[6U][0U];
    __Vfunc_ascal__DOT__poly_calc__66__fi[0U] = vlSelfRef.ascal__DOT__o_h_poly_phase[0U];
    __Vfunc_ascal__DOT__poly_calc__66__fi[1U] = vlSelfRef.ascal__DOT__o_h_poly_phase[1U];
    __Vfunc_ascal__DOT__poly_calc__66__fi[2U] = vlSelfRef.ascal__DOT__o_h_poly_phase[2U];
    VL_ZERO_W(162, __Vfunc_ascal__DOT__poly_calc__66__t);
    __Vfunc_ascal__DOT__poly_calc__66__t[4U] = ((0x0000007fU 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[4U]) 
                                                | ((VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[2U] 
                                                                                << 0x0000000aU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 0x00000016U))))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p0 
                                                                                >> 0x00000010U))))) 
                                                    + 
                                                    VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 4U)))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p1 
                                                                                >> 0x00000010U)))))) 
                                                   << 7U));
    __Vfunc_ascal__DOT__poly_calc__66__t[5U] = (3U 
                                                & ((VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[2U] 
                                                                                << 0x0000000aU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 0x00000016U))))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p0 
                                                                                >> 0x00000010U))))) 
                                                    + 
                                                    VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 4U)))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p1 
                                                                                >> 0x00000010U)))))) 
                                                   >> 0x00000019U));
    __Vfunc_ascal__DOT__poly_calc__66__t[3U] = ((0x00000fffU 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[3U]) 
                                                | ((VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                << 0x0000000eU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[0U] 
                                                                                >> 0x00000012U))))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p2 
                                                                                >> 0x00000010U))))) 
                                                    + 
                                                    VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__fi[0U]))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p3 
                                                                                >> 0x00000010U)))))) 
                                                   << 0x0000000cU));
    __Vfunc_ascal__DOT__poly_calc__66__t[4U] = ((0xffffff80U 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[4U]) 
                                                | (0x0000007fU 
                                                   & ((VL_MULS_III(27, 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                << 0x0000000eU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[0U] 
                                                                                >> 0x00000012U))))), 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p2 
                                                                                >> 0x00000010U))))) 
                                                       + 
                                                       VL_MULS_III(27, 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__fi[0U]))), 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p3 
                                                                                >> 0x00000010U)))))) 
                                                      >> 0x00000014U)));
    __Vfunc_ascal__DOT__poly_calc__66__t[2U] = ((0x0001ffffU 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[2U]) 
                                                | ((VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[2U] 
                                                                                << 0x0000000aU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 0x00000016U))))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p0 
                                                                                >> 8U))))) 
                                                    + 
                                                    VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 4U)))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p1 
                                                                                >> 8U)))))) 
                                                   << 0x00000011U));
    __Vfunc_ascal__DOT__poly_calc__66__t[3U] = ((0xfffff000U 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[3U]) 
                                                | (0x00000fffU 
                                                   & ((VL_MULS_III(27, 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[2U] 
                                                                                << 0x0000000aU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 0x00000016U))))), 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p0 
                                                                                >> 8U))))) 
                                                       + 
                                                       VL_MULS_III(27, 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 4U)))), 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p1 
                                                                                >> 8U)))))) 
                                                      >> 0x0000000fU)));
    __Vfunc_ascal__DOT__poly_calc__66__t[1U] = ((0x003fffffU 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[1U]) 
                                                | ((VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                << 0x0000000eU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[0U] 
                                                                                >> 0x00000012U))))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p2 
                                                                                >> 8U))))) 
                                                    + 
                                                    VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__fi[0U]))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p3 
                                                                                >> 8U)))))) 
                                                   << 0x00000016U));
    __Vfunc_ascal__DOT__poly_calc__66__t[2U] = ((0xfffe0000U 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[2U]) 
                                                | (0x0001ffffU 
                                                   & ((VL_MULS_III(27, 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                << 0x0000000eU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[0U] 
                                                                                >> 0x00000012U))))), 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p2 
                                                                                >> 8U))))) 
                                                       + 
                                                       VL_MULS_III(27, 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__fi[0U]))), 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__p3 
                                                                                >> 8U)))))) 
                                                      >> 0x0000000aU)));
    __Vfunc_ascal__DOT__poly_calc__66__t[0U] = ((0x07ffffffU 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[0U]) 
                                                | ((VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[2U] 
                                                                                << 0x0000000aU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 0x00000016U))))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__p0)))) 
                                                    + 
                                                    VL_MULS_III(27, 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 4U)))), 
                                                                (0x07ffffffU 
                                                                 & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__p1))))) 
                                                   << 0x0000001bU));
    __Vfunc_ascal__DOT__poly_calc__66__t[1U] = ((0xffc00000U 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[1U]) 
                                                | (0x003fffffU 
                                                   & ((VL_MULS_III(27, 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[2U] 
                                                                                << 0x0000000aU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 0x00000016U))))), 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__p0)))) 
                                                       + 
                                                       VL_MULS_III(27, 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & (__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                >> 4U)))), 
                                                                   (0x07ffffffU 
                                                                    & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__p1))))) 
                                                      >> 5U)));
    __Vfunc_ascal__DOT__poly_calc__66__t[0U] = ((0xf8000000U 
                                                 & __Vfunc_ascal__DOT__poly_calc__66__t[0U]) 
                                                | (0x07ffffffU 
                                                   & (VL_MULS_III(27, 
                                                                  (0x07ffffffU 
                                                                   & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & ((__Vfunc_ascal__DOT__poly_calc__66__fi[1U] 
                                                                                << 0x0000000eU) 
                                                                                | (__Vfunc_ascal__DOT__poly_calc__66__fi[0U] 
                                                                                >> 0x00000012U))))), 
                                                                  (0x07ffffffU 
                                                                   & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__p2)))) 
                                                      + 
                                                      VL_MULS_III(27, 
                                                                  (0x07ffffffU 
                                                                   & VL_EXTENDS_II(27,18, 
                                                                                (0x0003ffffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__fi[0U]))), 
                                                                  (0x07ffffffU 
                                                                   & VL_EXTENDS_II(27,9, 
                                                                                (0x000000ffU 
                                                                                & __Vfunc_ascal__DOT__poly_calc__66__p3)))))));
    __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[0U] 
        = __Vfunc_ascal__DOT__poly_calc__66__t[0U];
    __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[1U] 
        = __Vfunc_ascal__DOT__poly_calc__66__t[1U];
    __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[2U] 
        = __Vfunc_ascal__DOT__poly_calc__66__t[2U];
    __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[3U] 
        = __Vfunc_ascal__DOT__poly_calc__66__t[3U];
    __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[4U] 
        = __Vfunc_ascal__DOT__poly_calc__66__t[4U];
    __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[5U] 
        = __Vfunc_ascal__DOT__poly_calc__66__t[5U];
    __Vdly__ascal__DOT__o_h_poly_t[0U] = __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[0U];
    __Vdly__ascal__DOT__o_h_poly_t[1U] = __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[1U];
    __Vdly__ascal__DOT__o_h_poly_t[2U] = __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[2U];
    __Vdly__ascal__DOT__o_h_poly_t[3U] = __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[3U];
    __Vdly__ascal__DOT__o_h_poly_t[4U] = __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[4U];
    __Vdly__ascal__DOT__o_h_poly_t[5U] = __Vfunc_ascal__DOT__poly_calc__66__Vfuncout[5U];
    __Vfunc_ascal__DOT__poly_final__67__t[0U] = vlSelfRef.ascal__DOT__o_h_poly_t[0U];
    __Vfunc_ascal__DOT__poly_final__67__t[1U] = vlSelfRef.ascal__DOT__o_h_poly_t[1U];
    __Vfunc_ascal__DOT__poly_final__67__t[2U] = vlSelfRef.ascal__DOT__o_h_poly_t[2U];
    __Vfunc_ascal__DOT__poly_final__67__t[3U] = vlSelfRef.ascal__DOT__o_h_poly_t[3U];
    __Vfunc_ascal__DOT__poly_final__67__t[4U] = vlSelfRef.ascal__DOT__o_h_poly_t[4U];
    __Vfunc_ascal__DOT__poly_final__67__t[5U] = vlSelfRef.ascal__DOT__o_h_poly_t[5U];
    __Vfunc_ascal__DOT__poly_final__67__p = 0;
    __Vfunc_ascal__DOT__poly_final__67__rs = (0x0007ffffU 
                                              & (((__Vfunc_ascal__DOT__poly_final__67__t[5U] 
                                                   << 0x00000011U) 
                                                  | (__Vfunc_ascal__DOT__poly_final__67__t[4U] 
                                                     >> 0x0000000fU)) 
                                                 + 
                                                 ((__Vfunc_ascal__DOT__poly_final__67__t[4U] 
                                                   << 0x0000000cU) 
                                                  | (__Vfunc_ascal__DOT__poly_final__67__t[3U] 
                                                     >> 0x00000014U))));
    __Vfunc_ascal__DOT__poly_final__67__gs = (0x0007ffffU 
                                              & (((__Vfunc_ascal__DOT__poly_final__67__t[3U] 
                                                   << 7U) 
                                                  | (__Vfunc_ascal__DOT__poly_final__67__t[2U] 
                                                     >> 0x00000019U)) 
                                                 + 
                                                 ((__Vfunc_ascal__DOT__poly_final__67__t[2U] 
                                                   << 2U) 
                                                  | (__Vfunc_ascal__DOT__poly_final__67__t[1U] 
                                                     >> 0x0000001eU))));
    __Vfunc_ascal__DOT__poly_final__67__bs = (0x0007ffffU 
                                              & (((__Vfunc_ascal__DOT__poly_final__67__t[1U] 
                                                   << 0x0000001dU) 
                                                  | (__Vfunc_ascal__DOT__poly_final__67__t[1U] 
                                                     >> 3U)) 
                                                 + 
                                                 ((__Vfunc_ascal__DOT__poly_final__67__t[0U] 
                                                   << 0x00000018U) 
                                                  | (__Vfunc_ascal__DOT__poly_final__67__t[0U] 
                                                     >> 8U))));
    __Vfunc_ascal__DOT__bound_poly__68__v = __Vfunc_ascal__DOT__poly_final__67__rs;
    {
        __Vfunc_ascal__DOT__bound_poly__68__Vfuncout = 0;
        if ((0x00040000U & __Vfunc_ascal__DOT__bound_poly__68__v)) {
            __Vfunc_ascal__DOT__bound_poly__68__Vfuncout = 0U;
            goto __Vlabel15;
        }
        if ((0U != (0x0000000fU & (__Vfunc_ascal__DOT__bound_poly__68__v 
                                   >> 0x0fU)))) {
            __Vfunc_ascal__DOT__bound_poly__68__Vfuncout = 0xffU;
            goto __Vlabel15;
        }
        __Vfunc_ascal__DOT__bound_poly__68__Vfuncout 
            = (0x000000ffU & (__Vfunc_ascal__DOT__bound_poly__68__v 
                              >> 7U));
        __Vlabel15: ;
    }
    __Vfunc_ascal__DOT__poly_final__67____VlefCall_0__bound_poly 
        = __Vfunc_ascal__DOT__bound_poly__68__Vfuncout;
    __Vfunc_ascal__DOT__bound_poly__69__v = __Vfunc_ascal__DOT__poly_final__67__gs;
    {
        __Vfunc_ascal__DOT__bound_poly__69__Vfuncout = 0;
        if ((0x00040000U & __Vfunc_ascal__DOT__bound_poly__69__v)) {
            __Vfunc_ascal__DOT__bound_poly__69__Vfuncout = 0U;
            goto __Vlabel16;
        }
        if ((0U != (0x0000000fU & (__Vfunc_ascal__DOT__bound_poly__69__v 
                                   >> 0x0fU)))) {
            __Vfunc_ascal__DOT__bound_poly__69__Vfuncout = 0xffU;
            goto __Vlabel16;
        }
        __Vfunc_ascal__DOT__bound_poly__69__Vfuncout 
            = (0x000000ffU & (__Vfunc_ascal__DOT__bound_poly__69__v 
                              >> 7U));
        __Vlabel16: ;
    }
    __Vfunc_ascal__DOT__poly_final__67____VlefCall_1__bound_poly 
        = __Vfunc_ascal__DOT__bound_poly__69__Vfuncout;
    __Vfunc_ascal__DOT__poly_final__67__p = ((0x000000ffU 
                                              & __Vfunc_ascal__DOT__poly_final__67__p) 
                                             | (((IData)(__Vfunc_ascal__DOT__poly_final__67____VlefCall_0__bound_poly) 
                                                 << 0x00000010U) 
                                                | ((IData)(__Vfunc_ascal__DOT__poly_final__67____VlefCall_1__bound_poly) 
                                                   << 8U)));
    __Vfunc_ascal__DOT__bound_poly__70__v = __Vfunc_ascal__DOT__poly_final__67__bs;
    {
        __Vfunc_ascal__DOT__bound_poly__70__Vfuncout = 0;
        if ((0x00040000U & __Vfunc_ascal__DOT__bound_poly__70__v)) {
            __Vfunc_ascal__DOT__bound_poly__70__Vfuncout = 0U;
            goto __Vlabel17;
        }
        if ((0U != (0x0000000fU & (__Vfunc_ascal__DOT__bound_poly__70__v 
                                   >> 0x0fU)))) {
            __Vfunc_ascal__DOT__bound_poly__70__Vfuncout = 0xffU;
            goto __Vlabel17;
        }
        __Vfunc_ascal__DOT__bound_poly__70__Vfuncout 
            = (0x000000ffU & (__Vfunc_ascal__DOT__bound_poly__70__v 
                              >> 7U));
        __Vlabel17: ;
    }
    __Vfunc_ascal__DOT__poly_final__67____VlefCall_2__bound_poly 
        = __Vfunc_ascal__DOT__bound_poly__70__Vfuncout;
    __Vfunc_ascal__DOT__poly_final__67__p = ((0x00ffff00U 
                                              & __Vfunc_ascal__DOT__poly_final__67__p) 
                                             | (IData)(__Vfunc_ascal__DOT__poly_final__67____VlefCall_2__bound_poly));
    __Vfunc_ascal__DOT__poly_final__67__Vfuncout = __Vfunc_ascal__DOT__poly_final__67__p;
    __Vdly__ascal__DOT__o_h_poly_pix = __Vfunc_ascal__DOT__poly_final__67__Vfuncout;
    vlSelfRef.ascal__DOT__o_wadl = vlSelfRef.ascal__DOT__o_dcptv[1U];
    vlSelfRef.ascal__DOT__o_wr = ((IData)(vlSelfRef.ascal__DOT__o_altx) 
                                  & (- (IData)((1U 
                                                & (IData)(vlSelfRef.ascal__DOT__o_copyv)))));
    vlSelfRef.ascal__DOT__o_ldw = 0U;
    vlSelfRef.ascal__DOT__o_ldw = ((4U & (IData)(vlSelfRef.ascal__DOT__o_hmode))
                                    ? vlSelfRef.ascal__DOT__o_h_poly_pix
                                    : ((2U & (IData)(vlSelfRef.ascal__DOT__o_hmode))
                                        ? ((1U & (IData)(vlSelfRef.ascal__DOT__o_hmode))
                                            ? vlSelfRef.ascal__DOT__o_h_bic_pix
                                            : vlSelfRef.ascal__DOT__o_h_bil_pix)
                                        : ((1U & (IData)(vlSelfRef.ascal__DOT__o_hmode))
                                            ? vlSelfRef.ascal__DOT__o_h_bil_pix
                                            : vlSelfRef.ascal__DOT__o_h_poly_pix)));
    vlSelfRef.ascal__DOT__o_poly_phase[0U] = __Vdly__ascal__DOT__o_poly_phase[0U];
    vlSelfRef.ascal__DOT__o_poly_phase[1U] = __Vdly__ascal__DOT__o_poly_phase[1U];
    vlSelfRef.ascal__DOT__o_poly_phase[2U] = __Vdly__ascal__DOT__o_poly_phase[2U];
    vlSelfRef.ascal__DOT__o_v_poly_phase[0U] = __Vdly__ascal__DOT__o_v_poly_phase[0U];
    vlSelfRef.ascal__DOT__o_v_poly_phase[1U] = __Vdly__ascal__DOT__o_v_poly_phase[1U];
    vlSelfRef.ascal__DOT__o_v_poly_phase[2U] = __Vdly__ascal__DOT__o_v_poly_phase[2U];
    vlSelfRef.ascal__DOT__o_v_hmin_adj = __Vdly__ascal__DOT__o_v_hmin_adj;
    vlSelfRef.ascal__DOT__o_hcpt = __Vdly__ascal__DOT__o_hcpt;
    vlSelfRef.ascal__DOT__o_v_sbil_t = __Vdly__ascal__DOT__o_v_sbil_t;
    vlSelfRef.ascal__DOT__o_v_bil_frac = __Vdly__ascal__DOT__o_v_bil_frac;
    vlSelfRef.ascal__DOT__o_v_bil_t = __Vdly__ascal__DOT__o_v_bil_t;
    vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__ 
        = __Vdly__ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__;
    vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__ 
        = __Vdly__ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__;
    vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__ 
        = __Vdly__ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__;
    vlSelfRef.ascal__DOT__o_v_bic_abcd1[0U] = __Vdly__ascal__DOT__o_v_bic_abcd1[0U];
    vlSelfRef.ascal__DOT__o_v_bic_abcd1[1U] = __Vdly__ascal__DOT__o_v_bic_abcd1[1U];
    vlSelfRef.ascal__DOT__o_v_bic_abcd1[2U] = __Vdly__ascal__DOT__o_v_bic_abcd1[2U];
    vlSelfRef.ascal__DOT__o_v_bic_abcd1[3U] = __Vdly__ascal__DOT__o_v_bic_abcd1[3U];
    vlSelfRef.ascal__DOT__o_v_bic_abcd1[4U] = __Vdly__ascal__DOT__o_v_bic_abcd1[4U];
    vlSelfRef.ascal__DOT__o_v_bic_tt1[0U] = __Vdly__ascal__DOT__o_v_bic_tt1[0U];
    vlSelfRef.ascal__DOT__o_v_bic_tt1[1U] = __Vdly__ascal__DOT__o_v_bic_tt1[1U];
    vlSelfRef.ascal__DOT__o_v_bic_tt1[2U] = __Vdly__ascal__DOT__o_v_bic_tt1[2U];
    vlSelfRef.ascal__DOT__o_v_bic_tt2 = __Vdly__ascal__DOT__o_v_bic_tt2;
    vlSelfRef.ascal__DOT__o_v_bic_pix = __Vdly__ascal__DOT__o_v_bic_pix;
    vlSelfRef.ascal__DOT__o_v_poly_t[0U] = __Vdly__ascal__DOT__o_v_poly_t[0U];
    vlSelfRef.ascal__DOT__o_v_poly_t[1U] = __Vdly__ascal__DOT__o_v_poly_t[1U];
    vlSelfRef.ascal__DOT__o_v_poly_t[2U] = __Vdly__ascal__DOT__o_v_poly_t[2U];
    vlSelfRef.ascal__DOT__o_v_poly_t[3U] = __Vdly__ascal__DOT__o_v_poly_t[3U];
    vlSelfRef.ascal__DOT__o_v_poly_t[4U] = __Vdly__ascal__DOT__o_v_poly_t[4U];
    vlSelfRef.ascal__DOT__o_v_poly_t[5U] = __Vdly__ascal__DOT__o_v_poly_t[5U];
    vlSelfRef.ascal__DOT__o_v_poly_pix = __Vdly__ascal__DOT__o_v_poly_pix;
    vlSelfRef.ascal__DOT__o_dev = __Vdly__ascal__DOT__o_dev;
    vlSelfRef.ascal__DOT__o_end = __Vdly__ascal__DOT__o_end;
    vlSelfRef.ascal__DOT__o_pev = __Vdly__ascal__DOT__o_pev;
    if (__VdlySet__ascal__DOT__o_vpixq__v0) {
        vlSelfRef.ascal__DOT__o_vpixq = __VdlyVal__ascal__DOT__o_vpixq__v0;
    }
    if (__VdlySet__ascal__DOT__o_vpix_outer__v0) {
        vlSelfRef.ascal__DOT__o_vpix_outer[0U] = __VdlyVal__ascal__DOT__o_vpix_outer__v0;
        vlSelfRef.ascal__DOT__o_vpix_outer[1U] = __VdlyVal__ascal__DOT__o_vpix_outer__v1;
        vlSelfRef.ascal__DOT__o_vpix_outer[2U] = __VdlyVal__ascal__DOT__o_vpix_outer__v2;
        vlSelfRef.ascal__DOT__o_vpix_inner[0U] = __VdlyVal__ascal__DOT__o_vpix_inner__v0;
    }
    if (__VdlySet__ascal__DOT__o_vpix_outer__v3) {
        vlSelfRef.ascal__DOT__o_vpix_outer[0U] = __VdlyVal__ascal__DOT__o_vpix_outer__v3;
        vlSelfRef.ascal__DOT__o_vpix_outer[1U] = __VdlyVal__ascal__DOT__o_vpix_outer__v4;
        vlSelfRef.ascal__DOT__o_vpix_outer[2U] = __VdlyVal__ascal__DOT__o_vpix_outer__v5;
        vlSelfRef.ascal__DOT__o_vpix_inner[0U] = __VdlyVal__ascal__DOT__o_vpix_inner__v1;
    }
    if (__VdlySet__ascal__DOT__o_vpix_inner__v2) {
        vlSelfRef.ascal__DOT__o_vpix_inner[1U] = __VdlyVal__ascal__DOT__o_vpix_inner__v2;
    }
    if (__VdlySet__ascal__DOT__o_vpix_inner__v3) {
        vlSelfRef.ascal__DOT__o_vpix_inner[2U] = __VdlyVal__ascal__DOT__o_vpix_inner__v3;
    }
    if (__VdlySet__ascal__DOT__o_vpix_inner__v4) {
        vlSelfRef.ascal__DOT__o_vpix_inner[3U] = __VdlyVal__ascal__DOT__o_vpix_inner__v4;
    }
    if (__VdlySet__ascal__DOT__o_vpix_inner__v5) {
        vlSelfRef.ascal__DOT__o_vpix_inner[4U] = __VdlyVal__ascal__DOT__o_vpix_inner__v5;
    }
    if (__VdlySet__ascal__DOT__o_vpix_inner__v6) {
        vlSelfRef.ascal__DOT__o_vpix_inner[5U] = __VdlyVal__ascal__DOT__o_vpix_inner__v6;
    }
    if (__VdlySet__ascal__DOT__o_vpixq_pre__v0) {
        vlSelfRef.ascal__DOT__o_vpixq_pre[0U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v0;
        vlSelfRef.ascal__DOT__o_vpixq_pre[1U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v1;
        vlSelfRef.ascal__DOT__o_vpixq_pre[2U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v2;
        vlSelfRef.ascal__DOT__o_vpixq_pre[3U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v3;
    }
    if (__VdlySet__ascal__DOT__o_vpixq_pre__v4) {
        vlSelfRef.ascal__DOT__o_vpixq_pre[0U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v4;
        vlSelfRef.ascal__DOT__o_vpixq_pre[1U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v5;
        vlSelfRef.ascal__DOT__o_vpixq_pre[2U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v6;
        vlSelfRef.ascal__DOT__o_vpixq_pre[3U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v7;
    }
    if (__VdlySet__ascal__DOT__o_vpixq_pre__v8) {
        vlSelfRef.ascal__DOT__o_vpixq_pre[0U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v8;
        vlSelfRef.ascal__DOT__o_vpixq_pre[1U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v9;
        vlSelfRef.ascal__DOT__o_vpixq_pre[2U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v10;
        vlSelfRef.ascal__DOT__o_vpixq_pre[3U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v11;
    }
    if (__VdlySet__ascal__DOT__o_vpixq_pre__v12) {
        vlSelfRef.ascal__DOT__o_vpixq_pre[0U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v12;
        vlSelfRef.ascal__DOT__o_vpixq_pre[1U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v13;
        vlSelfRef.ascal__DOT__o_vpixq_pre[2U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v14;
        vlSelfRef.ascal__DOT__o_vpixq_pre[3U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v15;
    }
    if (__VdlySet__ascal__DOT__o_vpixq_pre__v16) {
        vlSelfRef.ascal__DOT__o_vpixq_pre[0U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v16;
        vlSelfRef.ascal__DOT__o_vpixq_pre[1U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v17;
        vlSelfRef.ascal__DOT__o_vpixq_pre[2U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v18;
        vlSelfRef.ascal__DOT__o_vpixq_pre[3U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v19;
    }
    if (__VdlySet__ascal__DOT__o_vpixq_pre__v20) {
        vlSelfRef.ascal__DOT__o_vpixq_pre[0U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v20;
        vlSelfRef.ascal__DOT__o_vpixq_pre[1U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v21;
        vlSelfRef.ascal__DOT__o_vpixq_pre[2U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v22;
        vlSelfRef.ascal__DOT__o_vpixq_pre[3U] = __VdlyVal__ascal__DOT__o_vpixq_pre__v23;
    }
    vlSelfRef.ascal__DOT__o_h_poly_phase[0U] = __Vdly__ascal__DOT__o_h_poly_phase[0U];
    vlSelfRef.ascal__DOT__o_h_poly_phase[1U] = __Vdly__ascal__DOT__o_h_poly_phase[1U];
    vlSelfRef.ascal__DOT__o_h_poly_phase[2U] = __Vdly__ascal__DOT__o_h_poly_phase[2U];
    vlSelfRef.ascal__DOT__o_dcptv_clr = __Vdly__ascal__DOT__o_dcptv_clr;
    vlSelfRef.ascal__DOT__o_dcptv_inc = __Vdly__ascal__DOT__o_dcptv_inc;
    vlSelfRef.ascal__DOT__o_h_sbil_t = __Vdly__ascal__DOT__o_h_sbil_t;
    vlSelfRef.ascal__DOT__o_h_bil_frac = __Vdly__ascal__DOT__o_h_bil_frac;
    vlSelfRef.ascal__DOT__o_h_bil_t = __Vdly__ascal__DOT__o_h_bil_t;
    vlSelfRef.ascal__DOT__o_h_bil_pix = __Vdly__ascal__DOT__o_h_bil_pix;
    vlSelfRef.ascal__DOT__o_h_bic_abcd1[0U] = __Vdly__ascal__DOT__o_h_bic_abcd1[0U];
    vlSelfRef.ascal__DOT__o_h_bic_abcd1[1U] = __Vdly__ascal__DOT__o_h_bic_abcd1[1U];
    vlSelfRef.ascal__DOT__o_h_bic_abcd1[2U] = __Vdly__ascal__DOT__o_h_bic_abcd1[2U];
    vlSelfRef.ascal__DOT__o_h_bic_abcd1[3U] = __Vdly__ascal__DOT__o_h_bic_abcd1[3U];
    vlSelfRef.ascal__DOT__o_h_bic_abcd1[4U] = __Vdly__ascal__DOT__o_h_bic_abcd1[4U];
    vlSelfRef.ascal__DOT__o_h_bic_tt1[0U] = __Vdly__ascal__DOT__o_h_bic_tt1[0U];
    vlSelfRef.ascal__DOT__o_h_bic_tt1[1U] = __Vdly__ascal__DOT__o_h_bic_tt1[1U];
    vlSelfRef.ascal__DOT__o_h_bic_tt1[2U] = __Vdly__ascal__DOT__o_h_bic_tt1[2U];
    vlSelfRef.ascal__DOT__o_h_bic_tt2 = __Vdly__ascal__DOT__o_h_bic_tt2;
    vlSelfRef.ascal__DOT__o_h_bic_pix = __Vdly__ascal__DOT__o_h_bic_pix;
    vlSelfRef.ascal__DOT__o_h_poly_t[0U] = __Vdly__ascal__DOT__o_h_poly_t[0U];
    vlSelfRef.ascal__DOT__o_h_poly_t[1U] = __Vdly__ascal__DOT__o_h_poly_t[1U];
    vlSelfRef.ascal__DOT__o_h_poly_t[2U] = __Vdly__ascal__DOT__o_h_poly_t[2U];
    vlSelfRef.ascal__DOT__o_h_poly_t[3U] = __Vdly__ascal__DOT__o_h_poly_t[3U];
    vlSelfRef.ascal__DOT__o_h_poly_t[4U] = __Vdly__ascal__DOT__o_h_poly_t[4U];
    vlSelfRef.ascal__DOT__o_h_poly_t[5U] = __Vdly__ascal__DOT__o_h_poly_t[5U];
    vlSelfRef.ascal__DOT__o_h_poly_pix = __Vdly__ascal__DOT__o_h_poly_pix;
    if (__VdlySet__ascal__DOT__o_dcptv__v0) {
        vlSelfRef.ascal__DOT__o_dcptv[0U] = 0U;
    }
    if (__VdlySet__ascal__DOT__o_dcptv__v1) {
        vlSelfRef.ascal__DOT__o_dcptv[0U] = __VdlyVal__ascal__DOT__o_dcptv__v1;
    }
    vlSelfRef.ascal__DOT__o_dcptv[1U] = __VdlyVal__ascal__DOT__o_dcptv__v2;
    vlSelfRef.ascal__DOT__o_div[0U] = __VdlyVal__ascal__DOT__o_div__v0;
    vlSelfRef.ascal__DOT__o_div[1U] = __VdlyVal__ascal__DOT__o_div__v1;
    vlSelfRef.ascal__DOT__o_div[2U] = __VdlyVal__ascal__DOT__o_div__v2;
    vlSelfRef.ascal__DOT__o_dir[0U] = __VdlyVal__ascal__DOT__o_dir__v0;
    vlSelfRef.ascal__DOT__o_dir[1U] = __VdlyVal__ascal__DOT__o_dir__v1;
    vlSelfRef.ascal__DOT__o_dir[2U] = __VdlyVal__ascal__DOT__o_dir__v2;
    vlSelfRef.ascal__DOT__o_hfrac[1U] = __VdlyVal__ascal__DOT__o_hfrac__v0;
    vlSelfRef.ascal__DOT__o_hfrac[2U] = __VdlyVal__ascal__DOT__o_hfrac__v1;
    vlSelfRef.ascal__DOT__o_hfrac[3U] = __VdlyVal__ascal__DOT__o_hfrac__v2;
    vlSelfRef.ascal__DOT__o_hfrac[4U] = __VdlyVal__ascal__DOT__o_hfrac__v3;
    vlSelfRef.ascal__DOT__o_hfrac[5U] = __VdlyVal__ascal__DOT__o_hfrac__v4;
    vlSelfRef.ascal__DOT__o_hfrac[6U] = __VdlyVal__ascal__DOT__o_hfrac__v5;
    vlSelfRef.ascal__DOT__o_hfrac[7U] = __VdlyVal__ascal__DOT__o_hfrac__v6;
    vlSelfRef.ascal__DOT__o_hfrac[8U] = __VdlyVal__ascal__DOT__o_hfrac__v7;
    vlSelfRef.ascal__DOT__o_hfrac[9U] = __VdlyVal__ascal__DOT__o_hfrac__v8;
    vlSelfRef.ascal__DOT__o_hpixq[0U][0U] = __VdlyVal__ascal__DOT__o_hpixq__v0;
    vlSelfRef.ascal__DOT__o_hpixq[0U][1U] = __VdlyVal__ascal__DOT__o_hpixq__v1;
    vlSelfRef.ascal__DOT__o_hpixq[0U][2U] = __VdlyVal__ascal__DOT__o_hpixq__v2;
    vlSelfRef.ascal__DOT__o_hpixq[0U][3U] = __VdlyVal__ascal__DOT__o_hpixq__v3;
    vlSelfRef.ascal__DOT__o_hpixq[1U][0U] = __VdlyVal__ascal__DOT__o_hpixq__v4;
    vlSelfRef.ascal__DOT__o_hpixq[1U][1U] = __VdlyVal__ascal__DOT__o_hpixq__v5;
    vlSelfRef.ascal__DOT__o_hpixq[1U][2U] = __VdlyVal__ascal__DOT__o_hpixq__v6;
    vlSelfRef.ascal__DOT__o_hpixq[1U][3U] = __VdlyVal__ascal__DOT__o_hpixq__v7;
    vlSelfRef.ascal__DOT__o_hpixq[2U][0U] = __VdlyVal__ascal__DOT__o_hpixq__v8;
    vlSelfRef.ascal__DOT__o_hpixq[2U][1U] = __VdlyVal__ascal__DOT__o_hpixq__v9;
    vlSelfRef.ascal__DOT__o_hpixq[2U][2U] = __VdlyVal__ascal__DOT__o_hpixq__v10;
    vlSelfRef.ascal__DOT__o_hpixq[2U][3U] = __VdlyVal__ascal__DOT__o_hpixq__v11;
    vlSelfRef.ascal__DOT__o_hpixq[3U][0U] = __VdlyVal__ascal__DOT__o_hpixq__v12;
    vlSelfRef.ascal__DOT__o_hpixq[3U][1U] = __VdlyVal__ascal__DOT__o_hpixq__v13;
    vlSelfRef.ascal__DOT__o_hpixq[3U][2U] = __VdlyVal__ascal__DOT__o_hpixq__v14;
    vlSelfRef.ascal__DOT__o_hpixq[3U][3U] = __VdlyVal__ascal__DOT__o_hpixq__v15;
    vlSelfRef.ascal__DOT__o_hpixq[4U][0U] = __VdlyVal__ascal__DOT__o_hpixq__v16;
    vlSelfRef.ascal__DOT__o_hpixq[4U][1U] = __VdlyVal__ascal__DOT__o_hpixq__v17;
    vlSelfRef.ascal__DOT__o_hpixq[4U][2U] = __VdlyVal__ascal__DOT__o_hpixq__v18;
    vlSelfRef.ascal__DOT__o_hpixq[4U][3U] = __VdlyVal__ascal__DOT__o_hpixq__v19;
    vlSelfRef.ascal__DOT__o_hpixq[5U][0U] = __VdlyVal__ascal__DOT__o_hpixq__v20;
    vlSelfRef.ascal__DOT__o_hpixq[5U][1U] = __VdlyVal__ascal__DOT__o_hpixq__v21;
    vlSelfRef.ascal__DOT__o_hpixq[5U][2U] = __VdlyVal__ascal__DOT__o_hpixq__v22;
    vlSelfRef.ascal__DOT__o_hpixq[5U][3U] = __VdlyVal__ascal__DOT__o_hpixq__v23;
    vlSelfRef.ascal__DOT__o_hpixq[6U][0U] = __VdlyVal__ascal__DOT__o_hpixq__v24;
    vlSelfRef.ascal__DOT__o_hpixq[6U][1U] = __VdlyVal__ascal__DOT__o_hpixq__v25;
    vlSelfRef.ascal__DOT__o_hpixq[6U][2U] = __VdlyVal__ascal__DOT__o_hpixq__v26;
    vlSelfRef.ascal__DOT__o_hpixq[6U][3U] = __VdlyVal__ascal__DOT__o_hpixq__v27;
    vlSelfRef.ascal__DOT__o_v_poly_phase_a4 = vlSelfRef.ascal__DOT__o_v_poly_phase_a3;
    vlSelfRef.ascal__DOT__o_h_poly_phase_a4 = vlSelfRef.ascal__DOT__o_h_poly_phase_a3;
    vlSelfRef.ascal__DOT__o_lex0 = (0x0800U <= (IData)(vlSelfRef.ascal__DOT__o_radl0));
    vlSelfRef.ascal__DOT__o_lex1 = (0x0800U <= (IData)(vlSelfRef.ascal__DOT__o_radl1));
    vlSelfRef.ascal__DOT__o_lex2 = (0x0800U <= (IData)(vlSelfRef.ascal__DOT__o_radl2));
    vlSelfRef.ascal__DOT__o_lex3 = (0x0800U <= (IData)(vlSelfRef.ascal__DOT__o_radl3));
    vlSelfRef.ascal__DOT__o_ler0 = vlSelfRef.ascal__DOT__o_linf0
        [(0x000000ffU & (IData)(vlSelfRef.ascal__DOT__o_radl0))];
    vlSelfRef.ascal__DOT__o_ldr0 = vlSelfRef.ascal__DOT__o_line0
        [(0x000007ffU & (IData)(vlSelfRef.ascal__DOT__o_radl0))];
    vlSelfRef.ascal__DOT__o_ler1 = vlSelfRef.ascal__DOT__o_linf1
        [(0x000000ffU & (IData)(vlSelfRef.ascal__DOT__o_radl1))];
    vlSelfRef.ascal__DOT__o_ldr1 = vlSelfRef.ascal__DOT__o_line1
        [(0x000007ffU & (IData)(vlSelfRef.ascal__DOT__o_radl1))];
    vlSelfRef.ascal__DOT__o_ler2 = vlSelfRef.ascal__DOT__o_linf2
        [(0x000000ffU & (IData)(vlSelfRef.ascal__DOT__o_radl2))];
    vlSelfRef.ascal__DOT__o_ldr2 = vlSelfRef.ascal__DOT__o_line2
        [(0x000007ffU & (IData)(vlSelfRef.ascal__DOT__o_radl2))];
    vlSelfRef.ascal__DOT__o_ler3 = vlSelfRef.ascal__DOT__o_linf3
        [(0x000000ffU & (IData)(vlSelfRef.ascal__DOT__o_radl3))];
    vlSelfRef.ascal__DOT__o_ldr3 = vlSelfRef.ascal__DOT__o_line3
        [(0x000007ffU & (IData)(vlSelfRef.ascal__DOT__o_radl3))];
    if (__VdlySet__ascal__DOT__o_linf0__v0) {
        vlSelfRef.ascal__DOT__o_linf0[__VdlyDim0__ascal__DOT__o_linf0__v0] 
            = __VdlyVal__ascal__DOT__o_linf0__v0;
    }
    if (__VdlySet__ascal__DOT__o_line0__v0) {
        vlSelfRef.ascal__DOT__o_line0[__VdlyDim0__ascal__DOT__o_line0__v0] 
            = __VdlyVal__ascal__DOT__o_line0__v0;
    }
    vlSelfRef.ascal__DOT__o_radl0 = __Vdly__ascal__DOT__o_radl0;
    if (__VdlySet__ascal__DOT__o_linf1__v0) {
        vlSelfRef.ascal__DOT__o_linf1[__VdlyDim0__ascal__DOT__o_linf1__v0] 
            = __VdlyVal__ascal__DOT__o_linf1__v0;
    }
    if (__VdlySet__ascal__DOT__o_line1__v0) {
        vlSelfRef.ascal__DOT__o_line1[__VdlyDim0__ascal__DOT__o_line1__v0] 
            = __VdlyVal__ascal__DOT__o_line1__v0;
    }
    vlSelfRef.ascal__DOT__o_radl1 = __Vdly__ascal__DOT__o_radl1;
    if (__VdlySet__ascal__DOT__o_linf2__v0) {
        vlSelfRef.ascal__DOT__o_linf2[__VdlyDim0__ascal__DOT__o_linf2__v0] 
            = __VdlyVal__ascal__DOT__o_linf2__v0;
    }
    if (__VdlySet__ascal__DOT__o_line2__v0) {
        vlSelfRef.ascal__DOT__o_line2[__VdlyDim0__ascal__DOT__o_line2__v0] 
            = __VdlyVal__ascal__DOT__o_line2__v0;
    }
    vlSelfRef.ascal__DOT__o_radl2 = __Vdly__ascal__DOT__o_radl2;
    if (__VdlySet__ascal__DOT__o_linf3__v0) {
        vlSelfRef.ascal__DOT__o_linf3[__VdlyDim0__ascal__DOT__o_linf3__v0] 
            = __VdlyVal__ascal__DOT__o_linf3__v0;
    }
    if (__VdlySet__ascal__DOT__o_line3__v0) {
        vlSelfRef.ascal__DOT__o_line3[__VdlyDim0__ascal__DOT__o_line3__v0] 
            = __VdlyVal__ascal__DOT__o_line3__v0;
    }
    vlSelfRef.ascal__DOT__o_radl3 = __Vdly__ascal__DOT__o_radl3;
    vlSelfRef.ascal__DOT__o_v_poly_phase_a3 = vlSelfRef.ascal__DOT__o_v_poly_phase_a2;
    vlSelfRef.ascal__DOT__o_h_poly_phase_a3 = vlSelfRef.ascal__DOT__o_h_poly_phase_a2;
    vlSelfRef.ascal__DOT__o_v_poly_phase_a2 = __Vdly__ascal__DOT__o_v_poly_phase_a2;
    vlSelfRef.ascal__DOT__o_h_poly_phase_a2 = __Vdly__ascal__DOT__o_h_poly_phase_a2;
}

void Vascal___024root___nba_sequent__TOP__10(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__10\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__swap_bytes__21__d;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__swap_bytes__21__d);
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__swap_bytes__21__e;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__swap_bytes__21__e);
    // Body
    vlSelfRef.ascal__DOT__avl_wad = vlSelfRef.__Vdly__ascal__DOT__avl_wad;
    vlSelfRef.ascal__DOT__avl_rad_c = (0x0000001fU 
                                       & (((~ (IData)(vlSelfRef.avl_waitrequest)) 
                                           & (IData)(vlSelfRef.ascal__DOT__avl_write_i))
                                           ? ((IData)(1U) 
                                              + (IData)(vlSelfRef.ascal__DOT__avl_rad))
                                           : (IData)(vlSelfRef.ascal__DOT__avl_rad)));
    if (vlSelfRef.ascal__DOT__avl_reset_na) {
        vlSelfRef.ascal__DOT__avl_wr = 0U;
        if (vlSelfRef.avl_readdatavalid) {
            vlSelfRef.ascal__DOT__avl_wr = 1U;
        }
        __Vfunc_ascal__DOT__swap_bytes__21__d[0U] = vlSelfRef.avl_readdata[0U];
        __Vfunc_ascal__DOT__swap_bytes__21__d[1U] = vlSelfRef.avl_readdata[1U];
        __Vfunc_ascal__DOT__swap_bytes__21__d[2U] = vlSelfRef.avl_readdata[2U];
        __Vfunc_ascal__DOT__swap_bytes__21__d[3U] = vlSelfRef.avl_readdata[3U];
        VL_ZERO_W(128, __Vfunc_ascal__DOT__swap_bytes__21__e);
        __Vfunc_ascal__DOT__swap_bytes__21__e[0U] = 
            ((0xff000000U & __Vfunc_ascal__DOT__swap_bytes__21__e[0U]) 
             | ((0x00ff0000U & (__Vfunc_ascal__DOT__swap_bytes__21__d[3U] 
                                << 8U)) | ((0x0000ff00U 
                                            & (__Vfunc_ascal__DOT__swap_bytes__21__d[3U] 
                                               >> 8U)) 
                                           | (__Vfunc_ascal__DOT__swap_bytes__21__d[3U] 
                                              >> 0x00000018U))));
        __Vfunc_ascal__DOT__swap_bytes__21__e[0U] = 
            ((0x00ffffffU & __Vfunc_ascal__DOT__swap_bytes__21__e[0U]) 
             | (((0x00ff0000U & __Vfunc_ascal__DOT__swap_bytes__21__d[2U]) 
                 | ((0x0000ff00U & (__Vfunc_ascal__DOT__swap_bytes__21__d[2U] 
                                    >> 0x00000010U)) 
                    | (0x000000ffU & __Vfunc_ascal__DOT__swap_bytes__21__d[3U]))) 
                << 0x00000018U));
        __Vfunc_ascal__DOT__swap_bytes__21__e[1U] = 
            ((0xffff0000U & __Vfunc_ascal__DOT__swap_bytes__21__e[1U]) 
             | (((0x00ff0000U & __Vfunc_ascal__DOT__swap_bytes__21__d[2U]) 
                 | ((0x0000ff00U & (__Vfunc_ascal__DOT__swap_bytes__21__d[2U] 
                                    >> 0x00000010U)) 
                    | (0x000000ffU & __Vfunc_ascal__DOT__swap_bytes__21__d[3U]))) 
                >> 8U));
        __Vfunc_ascal__DOT__swap_bytes__21__e[1U] = 
            ((0x0000ffffU & __Vfunc_ascal__DOT__swap_bytes__21__e[1U]) 
             | (((0x00ff0000U & (__Vfunc_ascal__DOT__swap_bytes__21__d[1U] 
                                 >> 8U)) | ((0x0000ff00U 
                                             & (__Vfunc_ascal__DOT__swap_bytes__21__d[2U] 
                                                << 8U)) 
                                            | (0x000000ffU 
                                               & (__Vfunc_ascal__DOT__swap_bytes__21__d[2U] 
                                                  >> 8U)))) 
                << 0x00000010U));
        __Vfunc_ascal__DOT__swap_bytes__21__e[2U] = 
            ((0xffffff00U & __Vfunc_ascal__DOT__swap_bytes__21__e[2U]) 
             | (((0x00ff0000U & (__Vfunc_ascal__DOT__swap_bytes__21__d[1U] 
                                 >> 8U)) | ((0x0000ff00U 
                                             & (__Vfunc_ascal__DOT__swap_bytes__21__d[2U] 
                                                << 8U)) 
                                            | (0x000000ffU 
                                               & (__Vfunc_ascal__DOT__swap_bytes__21__d[2U] 
                                                  >> 8U)))) 
                >> 0x00000010U));
        __Vfunc_ascal__DOT__swap_bytes__21__e[2U] = 
            ((0x000000ffU & __Vfunc_ascal__DOT__swap_bytes__21__e[2U]) 
             | (((0x00ff0000U & (__Vfunc_ascal__DOT__swap_bytes__21__d[1U] 
                                 << 0x00000010U)) | 
                 ((0x0000ff00U & __Vfunc_ascal__DOT__swap_bytes__21__d[1U]) 
                  | (0x000000ffU & (__Vfunc_ascal__DOT__swap_bytes__21__d[1U] 
                                    >> 0x00000010U)))) 
                << 8U));
        __Vfunc_ascal__DOT__swap_bytes__21__e[3U] = 
            ((0xff000000U & __Vfunc_ascal__DOT__swap_bytes__21__e[3U]) 
             | ((0x00ff0000U & (__Vfunc_ascal__DOT__swap_bytes__21__d[0U] 
                                << 8U)) | ((0x0000ff00U 
                                            & (__Vfunc_ascal__DOT__swap_bytes__21__d[0U] 
                                               >> 8U)) 
                                           | (__Vfunc_ascal__DOT__swap_bytes__21__d[0U] 
                                              >> 0x00000018U))));
        __Vfunc_ascal__DOT__swap_bytes__21__e[3U] = 
            ((0x00ffffffU & __Vfunc_ascal__DOT__swap_bytes__21__e[3U]) 
             | (__Vfunc_ascal__DOT__swap_bytes__21__d[0U] 
                << 0x00000018U));
        __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout[0U] 
            = __Vfunc_ascal__DOT__swap_bytes__21__e[0U];
        __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout[1U] 
            = __Vfunc_ascal__DOT__swap_bytes__21__e[1U];
        __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout[2U] 
            = __Vfunc_ascal__DOT__swap_bytes__21__e[2U];
        __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout[3U] 
            = __Vfunc_ascal__DOT__swap_bytes__21__e[3U];
        vlSelfRef.ascal__DOT__avl_dw[0U] = __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout[0U];
        vlSelfRef.ascal__DOT__avl_dw[1U] = __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout[1U];
        vlSelfRef.ascal__DOT__avl_dw[2U] = __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout[2U];
        vlSelfRef.ascal__DOT__avl_dw[3U] = __Vfunc_ascal__DOT__swap_bytes__21__Vfuncout[3U];
    }
}

void Vascal___024root___nba_sequent__TOP__11(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__11\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__23__Vfuncout;
    __Vfunc_ascal__DOT__buf_next__23__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__23__a;
    __Vfunc_ascal__DOT__buf_next__23__a = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__23__b;
    __Vfunc_ascal__DOT__buf_next__23__b = 0;
    CData/*0:0*/ __Vfunc_ascal__DOT__buf_next__23__frz;
    __Vfunc_ascal__DOT__buf_next__23__frz = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__24__Vfuncout;
    __Vfunc_ascal__DOT__buf_next__24__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__24__a;
    __Vfunc_ascal__DOT__buf_next__24__a = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__24__b;
    __Vfunc_ascal__DOT__buf_next__24__b = 0;
    CData/*0:0*/ __Vfunc_ascal__DOT__buf_next__24__frz;
    __Vfunc_ascal__DOT__buf_next__24__frz = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__25__Vfuncout;
    __Vfunc_ascal__DOT__buf_next__25__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__25__a;
    __Vfunc_ascal__DOT__buf_next__25__a = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__25__b;
    __Vfunc_ascal__DOT__buf_next__25__b = 0;
    CData/*0:0*/ __Vfunc_ascal__DOT__buf_next__25__frz;
    __Vfunc_ascal__DOT__buf_next__25__frz = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__26__Vfuncout;
    __Vfunc_ascal__DOT__buf_next__26__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__26__a;
    __Vfunc_ascal__DOT__buf_next__26__a = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__buf_next__26__b;
    __Vfunc_ascal__DOT__buf_next__26__b = 0;
    CData/*0:0*/ __Vfunc_ascal__DOT__buf_next__26__frz;
    __Vfunc_ascal__DOT__buf_next__26__frz = 0;
    IData/*31:0*/ __Vfunc_ascal__DOT__pixoffset__27__adrs;
    __Vfunc_ascal__DOT__pixoffset__27__adrs = 0;
    CData/*5:0*/ __Vfunc_ascal__DOT__pixoffset__27__fmt;
    __Vfunc_ascal__DOT__pixoffset__27__fmt = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__altx__28__Vfuncout;
    __Vfunc_ascal__DOT__altx__28__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__altx__28__a;
    __Vfunc_ascal__DOT__altx__28__a = 0;
    IData/*31:0*/ __Vfunc_ascal__DOT__shift_onext__29__acpt;
    __Vfunc_ascal__DOT__shift_onext__29__acpt = 0;
    CData/*5:0*/ __Vfunc_ascal__DOT__shift_onext__29__fmt;
    __Vfunc_ascal__DOT__shift_onext__29__fmt = 0;
    IData/*31:0*/ __Vfunc_ascal__DOT__shift_onext__30__acpt;
    __Vfunc_ascal__DOT__shift_onext__30__acpt = 0;
    CData/*5:0*/ __Vfunc_ascal__DOT__shift_onext__30__fmt;
    __Vfunc_ascal__DOT__shift_onext__30__fmt = 0;
    IData/*31:0*/ __Vfunc_ascal__DOT__shift_onext__31__acpt;
    __Vfunc_ascal__DOT__shift_onext__31__acpt = 0;
    CData/*5:0*/ __Vfunc_ascal__DOT__shift_onext__31__fmt;
    __Vfunc_ascal__DOT__shift_onext__31__fmt = 0;
    VlWide<5>/*143:0*/ __Vfunc_ascal__DOT__shift_opack__32__Vfuncout;
    VL_ZERO_W(144, __Vfunc_ascal__DOT__shift_opack__32__Vfuncout);
    IData/*31:0*/ __Vfunc_ascal__DOT__shift_opack__32__acpt;
    __Vfunc_ascal__DOT__shift_opack__32__acpt = 0;
    VlWide<5>/*143:0*/ __Vfunc_ascal__DOT__shift_opack__32__shift;
    VL_ZERO_W(144, __Vfunc_ascal__DOT__shift_opack__32__shift);
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__shift_opack__32__dr;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__shift_opack__32__dr);
    CData/*5:0*/ __Vfunc_ascal__DOT__shift_opack__32__fmt;
    __Vfunc_ascal__DOT__shift_opack__32__fmt = 0;
    VlWide<5>/*143:0*/ __Vfunc_ascal__DOT__shift_opack__32__sv;
    VL_ZERO_W(144, __Vfunc_ascal__DOT__shift_opack__32__sv);
    IData/*23:0*/ __Vfunc_ascal__DOT__shift_opix__33__Vfuncout;
    __Vfunc_ascal__DOT__shift_opix__33__Vfuncout = 0;
    VlWide<5>/*143:0*/ __Vfunc_ascal__DOT__shift_opix__33__shift;
    VL_ZERO_W(144, __Vfunc_ascal__DOT__shift_opix__33__shift);
    CData/*5:0*/ __Vfunc_ascal__DOT__shift_opix__33__fmt;
    __Vfunc_ascal__DOT__shift_opix__33__fmt = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__shift_opix__33__p;
    __Vfunc_ascal__DOT__shift_opix__33__p = 0;
    CData/*3:0*/ __VdlyVal__ascal__DOT__o_off__v0;
    __VdlyVal__ascal__DOT__o_off__v0 = 0;
    CData/*3:0*/ __VdlyVal__ascal__DOT__o_off__v1;
    __VdlyVal__ascal__DOT__o_off__v1 = 0;
    CData/*3:0*/ __VdlyVal__ascal__DOT__o_off__v2;
    __VdlyVal__ascal__DOT__o_off__v2 = 0;
    CData/*3:0*/ __VdlyVal__ascal__DOT__o_off__v3;
    __VdlyVal__ascal__DOT__o_off__v3 = 0;
    CData/*3:0*/ __VdlyVal__ascal__DOT__o_off__v4;
    __VdlyVal__ascal__DOT__o_off__v4 = 0;
    VlWide<5>/*159:0*/ __Vtemp_37;
    // Body
    if (vlSelfRef.ascal__DOT__o_reset_na) {
        vlSelfRef.__Vdly__ascal__DOT__o_vdivr = (0x01ffffffU 
                                                 & VL_SHIFTL_III(25,32,32, (IData)(vlSelfRef.ascal__DOT__o_vacc), 0x0000000cU));
        if (vlSelfRef.ascal__DOT__o_divstart) {
            vlSelfRef.__Vdly__ascal__DOT__o_divcpt = 0U;
            vlSelfRef.__Vdly__ascal__DOT__o_divrun = 1U;
        } else if (vlSelfRef.ascal__DOT__o_divrun) {
            if ((0x0cU == (IData)(vlSelfRef.ascal__DOT__o_divcpt))) {
                vlSelfRef.__Vdly__ascal__DOT__o_divrun = 0U;
                vlSelfRef.ascal__DOT__o_vfrac = ((0x00000ffeU 
                                                  & (vlSelfRef.ascal__DOT__o_vdivr 
                                                     << 1U)) 
                                                 | (1U 
                                                    & (~ 
                                                       (vlSelfRef.ascal__DOT__o_vdivr 
                                                        >> 0x18U))));
            } else {
                vlSelfRef.__Vdly__ascal__DOT__o_divcpt 
                    = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_divcpt)));
            }
            vlSelfRef.__Vdly__ascal__DOT__o_vdivr = 
                ((0x00000fffU & vlSelfRef.__Vdly__ascal__DOT__o_vdivr) 
                 | (0x01fff000U & (((0x01000000U & vlSelfRef.ascal__DOT__o_vdivr)
                                     ? ((vlSelfRef.ascal__DOT__o_vdivr 
                                         >> 0x0bU) 
                                        + (IData)(vlSelfRef.ascal__DOT__o_vdivi))
                                     : ((vlSelfRef.ascal__DOT__o_vdivr 
                                         >> 0x0bU) 
                                        - (IData)(vlSelfRef.ascal__DOT__o_vdivi))) 
                                   << 0x0000000cU)));
            vlSelfRef.__Vdly__ascal__DOT__o_vdivr = 
                ((0x01fff000U & vlSelfRef.__Vdly__ascal__DOT__o_vdivr) 
                 | ((0x00000ffeU & (vlSelfRef.ascal__DOT__o_vdivr 
                                    << 1U)) | (1U & 
                                               (~ (vlSelfRef.ascal__DOT__o_vdivr 
                                                   >> 0x18U)))));
        }
        vlSelfRef.ascal__DOT__o_vdivr = vlSelfRef.__Vdly__ascal__DOT__o_vdivr;
        vlSelfRef.ascal__DOT__o_divcpt = vlSelfRef.__Vdly__ascal__DOT__o_divcpt;
        vlSelfRef.ascal__DOT__o_divrun = vlSelfRef.__Vdly__ascal__DOT__o_divrun;
        vlSelfRef.ascal__DOT__o_vdivi = (0x00001fffU 
                                         & VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__o_vsize), 1U));
    } else {
        vlSelfRef.ascal__DOT__o_vfrac = 0U;
        vlSelfRef.ascal__DOT__o_vdivr = vlSelfRef.__Vdly__ascal__DOT__o_vdivr;
        vlSelfRef.ascal__DOT__o_divcpt = vlSelfRef.__Vdly__ascal__DOT__o_divcpt;
        vlSelfRef.ascal__DOT__o_divrun = vlSelfRef.__Vdly__ascal__DOT__o_divrun;
    }
    if (vlSelfRef.ascal__DOT__o_reset_na) {
        vlSelfRef.__Vdly__ascal__DOT__o_mode = vlSelfRef.mode;
        vlSelfRef.__Vdly__ascal__DOT__o_format = (4U 
                                                  | (IData)(vlSelfRef.format));
        vlSelfRef.__Vdly__ascal__DOT__o_run = vlSelfRef.run;
        vlSelfRef.ascal__DOT__o_htotal = vlSelfRef.htotal;
        vlSelfRef.ascal__DOT__o_hsstart = vlSelfRef.hsstart;
        vlSelfRef.ascal__DOT__o_hsend = vlSelfRef.hsend;
        vlSelfRef.ascal__DOT__o_hdisp = vlSelfRef.hdisp;
        vlSelfRef.__Vdly__ascal__DOT__o_hmin_r = vlSelfRef.hmin;
        vlSelfRef.__Vdly__ascal__DOT__o_hmax_r = vlSelfRef.hmax;
        vlSelfRef.ascal__DOT__o_vtotal = vlSelfRef.vtotal;
        vlSelfRef.ascal__DOT__o_vsstart = vlSelfRef.vsstart;
        vlSelfRef.ascal__DOT__o_vsend = vlSelfRef.vsend;
        vlSelfRef.ascal__DOT__o_vdisp = vlSelfRef.vdisp;
        vlSelfRef.__Vdly__ascal__DOT__o_vmin = vlSelfRef.vmin;
        vlSelfRef.__Vdly__ascal__DOT__o_vmax = vlSelfRef.vmax;
        vlSelfRef.__Vdly__ascal__DOT__o_hsize = (0x00000fffU 
                                                 & ((IData)(1U) 
                                                    + 
                                                    ((IData)(vlSelfRef.ascal__DOT__o_hmax_r) 
                                                     - (IData)(vlSelfRef.ascal__DOT__o_hmin_r))));
        vlSelfRef.__Vdly__ascal__DOT__o_vsize = (0x00000fffU 
                                                 & ((IData)(1U) 
                                                    + 
                                                    ((IData)(vlSelfRef.ascal__DOT__o_vmax) 
                                                     - (IData)(vlSelfRef.ascal__DOT__o_vmin))));
        vlSelfRef.ascal__DOT__o_vrr_r = vlSelfRef.vrr;
        vlSelfRef.ascal__DOT__o_vrrmax = vlSelfRef.vrrmax;
        vlSelfRef.__Vdly__ascal__DOT__o_isync = 0U;
        vlSelfRef.ascal__DOT__o_isync2 = vlSelfRef.ascal__DOT__o_isync;
        vlSelfRef.__Vdly__ascal__DOT__o_freeze = vlSelfRef.freeze;
        vlSelfRef.__Vdly__ascal__DOT__o_bob_deint = vlSelfRef.bob_deint;
        vlSelfRef.__Vdly__ascal__DOT__o_iwfl = vlSelfRef.ascal__DOT__i_wfl;
        vlSelfRef.__Vdly__ascal__DOT__o_inter = vlSelfRef.ascal__DOT__i_inter;
        vlSelfRef.__Vdly__ascal__DOT__o_iendframe0 
            = vlSelfRef.ascal__DOT__i_endframe0;
        vlSelfRef.__Vdly__ascal__DOT__o_iendframe02 
            = vlSelfRef.ascal__DOT__o_iendframe0;
        if (((IData)(vlSelfRef.ascal__DOT__o_iendframe0) 
             & (~ (IData)(vlSelfRef.ascal__DOT__o_iendframe02)))) {
            __Vfunc_ascal__DOT__buf_next__23__frz = vlSelfRef.ascal__DOT__o_freeze;
            __Vfunc_ascal__DOT__buf_next__23__b = vlSelfRef.ascal__DOT__o_obuf0;
            __Vfunc_ascal__DOT__buf_next__23__a = vlSelfRef.ascal__DOT__o_ibuf0;
            {
                __Vfunc_ascal__DOT__buf_next__23__Vfuncout = 0;
                if (__Vfunc_ascal__DOT__buf_next__23__frz) {
                    __Vfunc_ascal__DOT__buf_next__23__Vfuncout 
                        = __Vfunc_ascal__DOT__buf_next__23__a;
                    goto __Vlabel0;
                }
                if ((((0U == (IData)(__Vfunc_ascal__DOT__buf_next__23__a)) 
                      & (1U == (IData)(__Vfunc_ascal__DOT__buf_next__23__b))) 
                     | ((1U == (IData)(__Vfunc_ascal__DOT__buf_next__23__a)) 
                        & (0U == (IData)(__Vfunc_ascal__DOT__buf_next__23__b))))) {
                    __Vfunc_ascal__DOT__buf_next__23__Vfuncout = 2U;
                    goto __Vlabel0;
                }
                if ((((1U == (IData)(__Vfunc_ascal__DOT__buf_next__23__a)) 
                      & (2U == (IData)(__Vfunc_ascal__DOT__buf_next__23__b))) 
                     | ((2U == (IData)(__Vfunc_ascal__DOT__buf_next__23__a)) 
                        & (1U == (IData)(__Vfunc_ascal__DOT__buf_next__23__b))))) {
                    __Vfunc_ascal__DOT__buf_next__23__Vfuncout = 0U;
                    goto __Vlabel0;
                }
                __Vfunc_ascal__DOT__buf_next__23__Vfuncout = 1U;
                __Vlabel0: ;
            }
            vlSelfRef.__Vdly__ascal__DOT__o_ibuf0 = __Vfunc_ascal__DOT__buf_next__23__Vfuncout;
            vlSelfRef.__Vdly__ascal__DOT__o_bufup0 = 1U;
            vlSelfRef.__Vdly__ascal__DOT__o_isync = 1U;
        }
        vlSelfRef.__Vdly__ascal__DOT__o_iendframe1 
            = vlSelfRef.ascal__DOT__i_endframe1;
        vlSelfRef.__Vdly__ascal__DOT__o_iendframe12 
            = vlSelfRef.ascal__DOT__o_iendframe1;
        if (((IData)(vlSelfRef.ascal__DOT__o_iendframe1) 
             & (~ (IData)(vlSelfRef.ascal__DOT__o_iendframe12)))) {
            __Vfunc_ascal__DOT__buf_next__24__frz = vlSelfRef.ascal__DOT__o_freeze;
            __Vfunc_ascal__DOT__buf_next__24__b = vlSelfRef.ascal__DOT__o_obuf1;
            __Vfunc_ascal__DOT__buf_next__24__a = vlSelfRef.ascal__DOT__o_ibuf1;
            {
                __Vfunc_ascal__DOT__buf_next__24__Vfuncout = 0;
                if (__Vfunc_ascal__DOT__buf_next__24__frz) {
                    __Vfunc_ascal__DOT__buf_next__24__Vfuncout 
                        = __Vfunc_ascal__DOT__buf_next__24__a;
                    goto __Vlabel1;
                }
                if ((((0U == (IData)(__Vfunc_ascal__DOT__buf_next__24__a)) 
                      & (1U == (IData)(__Vfunc_ascal__DOT__buf_next__24__b))) 
                     | ((1U == (IData)(__Vfunc_ascal__DOT__buf_next__24__a)) 
                        & (0U == (IData)(__Vfunc_ascal__DOT__buf_next__24__b))))) {
                    __Vfunc_ascal__DOT__buf_next__24__Vfuncout = 2U;
                    goto __Vlabel1;
                }
                if ((((1U == (IData)(__Vfunc_ascal__DOT__buf_next__24__a)) 
                      & (2U == (IData)(__Vfunc_ascal__DOT__buf_next__24__b))) 
                     | ((2U == (IData)(__Vfunc_ascal__DOT__buf_next__24__a)) 
                        & (1U == (IData)(__Vfunc_ascal__DOT__buf_next__24__b))))) {
                    __Vfunc_ascal__DOT__buf_next__24__Vfuncout = 0U;
                    goto __Vlabel1;
                }
                __Vfunc_ascal__DOT__buf_next__24__Vfuncout = 1U;
                __Vlabel1: ;
            }
            vlSelfRef.__Vdly__ascal__DOT__o_ibuf1 = __Vfunc_ascal__DOT__buf_next__24__Vfuncout;
            vlSelfRef.__Vdly__ascal__DOT__o_bufup1 = 1U;
            vlSelfRef.__Vdly__ascal__DOT__o_isync = 1U;
        }
        if ((IData)(((0x0400U == (0x0c00U & (IData)(vlSelfRef.ascal__DOT__o_vsv))) 
                     & (IData)(vlSelfRef.ascal__DOT__o_bufup0)))) {
            __Vfunc_ascal__DOT__buf_next__25__frz = vlSelfRef.ascal__DOT__o_freeze;
            __Vfunc_ascal__DOT__buf_next__25__b = vlSelfRef.ascal__DOT__o_ibuf0;
            __Vfunc_ascal__DOT__buf_next__25__a = vlSelfRef.ascal__DOT__o_obuf0;
            {
                __Vfunc_ascal__DOT__buf_next__25__Vfuncout = 0;
                if (__Vfunc_ascal__DOT__buf_next__25__frz) {
                    __Vfunc_ascal__DOT__buf_next__25__Vfuncout 
                        = __Vfunc_ascal__DOT__buf_next__25__a;
                    goto __Vlabel2;
                }
                if ((((0U == (IData)(__Vfunc_ascal__DOT__buf_next__25__a)) 
                      & (1U == (IData)(__Vfunc_ascal__DOT__buf_next__25__b))) 
                     | ((1U == (IData)(__Vfunc_ascal__DOT__buf_next__25__a)) 
                        & (0U == (IData)(__Vfunc_ascal__DOT__buf_next__25__b))))) {
                    __Vfunc_ascal__DOT__buf_next__25__Vfuncout = 2U;
                    goto __Vlabel2;
                }
                if ((((1U == (IData)(__Vfunc_ascal__DOT__buf_next__25__a)) 
                      & (2U == (IData)(__Vfunc_ascal__DOT__buf_next__25__b))) 
                     | ((2U == (IData)(__Vfunc_ascal__DOT__buf_next__25__a)) 
                        & (1U == (IData)(__Vfunc_ascal__DOT__buf_next__25__b))))) {
                    __Vfunc_ascal__DOT__buf_next__25__Vfuncout = 0U;
                    goto __Vlabel2;
                }
                __Vfunc_ascal__DOT__buf_next__25__Vfuncout = 1U;
                __Vlabel2: ;
            }
            vlSelfRef.__Vdly__ascal__DOT__o_obuf0 = __Vfunc_ascal__DOT__buf_next__25__Vfuncout;
            vlSelfRef.__Vdly__ascal__DOT__o_bufup0 = 0U;
        }
        if ((IData)(((0x0400U == (0x0c00U & (IData)(vlSelfRef.ascal__DOT__o_vsv))) 
                     & (IData)(vlSelfRef.ascal__DOT__o_bufup1)))) {
            __Vfunc_ascal__DOT__buf_next__26__frz = vlSelfRef.ascal__DOT__o_freeze;
            __Vfunc_ascal__DOT__buf_next__26__b = vlSelfRef.ascal__DOT__o_ibuf1;
            __Vfunc_ascal__DOT__buf_next__26__a = vlSelfRef.ascal__DOT__o_obuf1;
            {
                __Vfunc_ascal__DOT__buf_next__26__Vfuncout = 0;
                if (__Vfunc_ascal__DOT__buf_next__26__frz) {
                    __Vfunc_ascal__DOT__buf_next__26__Vfuncout 
                        = __Vfunc_ascal__DOT__buf_next__26__a;
                    goto __Vlabel3;
                }
                if ((((0U == (IData)(__Vfunc_ascal__DOT__buf_next__26__a)) 
                      & (1U == (IData)(__Vfunc_ascal__DOT__buf_next__26__b))) 
                     | ((1U == (IData)(__Vfunc_ascal__DOT__buf_next__26__a)) 
                        & (0U == (IData)(__Vfunc_ascal__DOT__buf_next__26__b))))) {
                    __Vfunc_ascal__DOT__buf_next__26__Vfuncout = 2U;
                    goto __Vlabel3;
                }
                if ((((1U == (IData)(__Vfunc_ascal__DOT__buf_next__26__a)) 
                      & (2U == (IData)(__Vfunc_ascal__DOT__buf_next__26__b))) 
                     | ((2U == (IData)(__Vfunc_ascal__DOT__buf_next__26__a)) 
                        & (1U == (IData)(__Vfunc_ascal__DOT__buf_next__26__b))))) {
                    __Vfunc_ascal__DOT__buf_next__26__Vfuncout = 0U;
                    goto __Vlabel3;
                }
                __Vfunc_ascal__DOT__buf_next__26__Vfuncout = 1U;
                __Vlabel3: ;
            }
            vlSelfRef.ascal__DOT__o_obuf1 = __Vfunc_ascal__DOT__buf_next__26__Vfuncout;
            vlSelfRef.__Vdly__ascal__DOT__o_bufup1 = 0U;
            vlSelfRef.__Vdly__ascal__DOT__o_ihsize 
                = vlSelfRef.ascal__DOT__i_hrsize;
            vlSelfRef.__Vdly__ascal__DOT__o_ivsize 
                = vlSelfRef.ascal__DOT__i_vrsize;
            vlSelfRef.__Vdly__ascal__DOT__o_hdown = vlSelfRef.ascal__DOT__i_hdown;
            vlSelfRef.__Vdly__ascal__DOT__o_vdown = vlSelfRef.ascal__DOT__i_vdown;
            if ((0U < (IData)(vlSelfRef.ascal__DOT__o_newres))) {
                vlSelfRef.__Vdly__ascal__DOT__o_newres 
                    = (3U & ((IData)(vlSelfRef.ascal__DOT__o_newres) 
                             - (IData)(1U)));
            }
        }
        if ((((IData)(vlSelfRef.swblack) & (~ (IData)(vlSelfRef.o_fb_ena))) 
             & (((IData)(vlSelfRef.ascal__DOT__o_ihsize) 
                 != (IData)(vlSelfRef.ascal__DOT__i_hrsize)) 
                | ((IData)(vlSelfRef.ascal__DOT__o_ivsize) 
                   != (IData)(vlSelfRef.ascal__DOT__i_vrsize))))) {
            vlSelfRef.__Vdly__ascal__DOT__o_newres = 3U;
        }
        if ((IData)((((0x0400U == (0x0c00U & (IData)(vlSelfRef.ascal__DOT__o_vsv))) 
                      & (IData)(vlSelfRef.ascal__DOT__o_iendframe0)) 
                     & (~ (IData)(vlSelfRef.ascal__DOT__o_iendframe02))))) {
            vlSelfRef.__Vdly__ascal__DOT__o_bufup0 = 0U;
            vlSelfRef.__Vdly__ascal__DOT__o_obuf0 = vlSelfRef.ascal__DOT__o_ibuf0;
        }
        if ((IData)((((0x0400U == (0x0c00U & (IData)(vlSelfRef.ascal__DOT__o_vsv))) 
                      & (IData)(vlSelfRef.ascal__DOT__o_iendframe1)) 
                     & (~ (IData)(vlSelfRef.ascal__DOT__o_iendframe12))))) {
            vlSelfRef.__Vdly__ascal__DOT__o_bufup1 = 0U;
            vlSelfRef.ascal__DOT__o_obuf1 = vlSelfRef.ascal__DOT__o_ibuf1;
        }
        if ((1U & (~ (IData)(vlSelfRef.ascal__DOT__o_inter)))) {
            vlSelfRef.__Vdly__ascal__DOT__o_ibuf1 = vlSelfRef.ascal__DOT__o_ibuf0;
            vlSelfRef.ascal__DOT__o_obuf1 = vlSelfRef.ascal__DOT__o_obuf0;
        }
        if ((1U & (~ ((IData)(vlSelfRef.ascal__DOT__o_mode) 
                      >> 3U)))) {
            vlSelfRef.__Vdly__ascal__DOT__o_obuf0 = 0U;
            vlSelfRef.ascal__DOT__o_obuf1 = 0U;
            vlSelfRef.__Vdly__ascal__DOT__o_ibuf0 = 0U;
            vlSelfRef.__Vdly__ascal__DOT__o_ibuf1 = 0U;
        }
        if (vlSelfRef.o_fb_ena) {
            vlSelfRef.__Vdly__ascal__DOT__o_ihsize 
                = vlSelfRef.o_fb_hsize;
            vlSelfRef.__Vdly__ascal__DOT__o_ivsize 
                = vlSelfRef.o_fb_vsize;
            vlSelfRef.__Vdly__ascal__DOT__o_format 
                = vlSelfRef.o_fb_format;
            vlSelfRef.__Vdly__ascal__DOT__o_hdown = 0U;
            vlSelfRef.__Vdly__ascal__DOT__o_vdown = 0U;
        }
        vlSelfRef.__Vdly__ascal__DOT__o_ihsize_temp 
            = (0x00007fffU & ((3U == (7U & (IData)(vlSelfRef.ascal__DOT__o_format)))
                               ? (IData)(vlSelfRef.ascal__DOT__o_ihsize)
                               : ((4U == (7U & (IData)(vlSelfRef.ascal__DOT__o_format)))
                                   ? VL_SHIFTL_III(15,32,32, (IData)(vlSelfRef.ascal__DOT__o_ihsize), 1U)
                                   : ((6U == (7U & (IData)(vlSelfRef.ascal__DOT__o_format)))
                                       ? VL_SHIFTL_III(15,32,32, (IData)(vlSelfRef.ascal__DOT__o_ihsize), 2U)
                                       : ((IData)(3U) 
                                          * (IData)(vlSelfRef.ascal__DOT__o_ihsize))))));
        vlSelfRef.__Vdly__ascal__DOT__o_ihsize_temp2 
            = (0x00007fffU & ((IData)(0x00ffU) + (IData)(vlSelfRef.ascal__DOT__o_ihsize_temp)));
        vlSelfRef.__Vdly__ascal__DOT__o_hburst = (0x0000001fU 
                                                  & ((IData)(vlSelfRef.ascal__DOT__o_ihsize_temp2) 
                                                     >> 8U));
        if (((IData)(vlSelfRef.o_fb_ena) & (0U != (IData)(vlSelfRef.o_fb_stride)))) {
            vlSelfRef.__Vdly__ascal__DOT__o_stride 
                = vlSelfRef.o_fb_stride;
        } else {
            vlSelfRef.__Vdly__ascal__DOT__o_stride 
                = (0x00003fffU & (IData)(vlSelfRef.ascal__DOT__o_ihsize_temp2));
            vlSelfRef.__Vdly__ascal__DOT__o_stride 
                = (0x3f00U & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_stride));
        }
        vlSelfRef.ascal__DOT__o_hmode = vlSelfRef.ascal__DOT__o_mode;
        if (vlSelfRef.ascal__DOT__o_hdown) {
            vlSelfRef.ascal__DOT__o_hmode = (0x18U 
                                             & (IData)(vlSelfRef.ascal__DOT__o_hmode));
        }
        vlSelfRef.ascal__DOT__o_vmode = vlSelfRef.ascal__DOT__o_mode;
        if (vlSelfRef.ascal__DOT__o_vdown) {
            vlSelfRef.ascal__DOT__o_vmode = (0x18U 
                                             & (IData)(vlSelfRef.ascal__DOT__o_vmode));
        }
        vlSelfRef.__Vdly__ascal__DOT__o_readack_sync 
            = vlSelfRef.ascal__DOT__avl_readack;
        vlSelfRef.__Vdly__ascal__DOT__o_readack_sync2 
            = vlSelfRef.ascal__DOT__o_readack_sync;
        vlSelfRef.__Vdly__ascal__DOT__o_readack = ((IData)(vlSelfRef.ascal__DOT__o_readack_sync) 
                                                   ^ (IData)(vlSelfRef.ascal__DOT__o_readack_sync2));
        vlSelfRef.__Vdly__ascal__DOT__o_readdataack_sync 
            = vlSelfRef.ascal__DOT__avl_readdataack;
        vlSelfRef.__Vdly__ascal__DOT__o_readdataack_sync2 
            = vlSelfRef.ascal__DOT__o_readdataack_sync;
        vlSelfRef.__Vdly__ascal__DOT__o_readdataack 
            = ((IData)(vlSelfRef.ascal__DOT__o_readdataack_sync) 
               ^ (IData)(vlSelfRef.ascal__DOT__o_readdataack_sync2));
        vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_inc_v = 0U;
        vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v = 0U;
        if ((IData)((0x0800U == (0x0c00U & (IData)(vlSelfRef.ascal__DOT__o_hsv))))) {
            if (((IData)(vlSelfRef.ascal__DOT__o_vcpt_pre3) 
                 == (IData)(vlSelfRef.ascal__DOT__o_vmin))) {
                vlSelfRef.__Vdly__ascal__DOT__o_fload = 2U;
                vlSelfRef.__Vdly__ascal__DOT__o_bibu = 0U;
            }
            vlSelfRef.__Vdly__ascal__DOT__o_hsp = 1U;
        }
        vlSelfRef.__Vdly__ascal__DOT__o_vpe = (((IData)(vlSelfRef.ascal__DOT__o_vcpt_pre) 
                                                < (IData)(vlSelfRef.ascal__DOT__o_vmax)) 
                                               & ((IData)(vlSelfRef.ascal__DOT__o_vcpt_pre) 
                                                  >= (IData)(vlSelfRef.ascal__DOT__o_vmin)));
        vlSelfRef.ascal__DOT__o_divstart = 0U;
        vlSelfRef.__Vdly__ascal__DOT__o_adrsa = 0U;
        vlSelfRef.__Vdly__ascal__DOT__o_adrsb = vlSelfRef.ascal__DOT__o_adrsa;
        vlSelfRef.__Vdly__ascal__DOT__o_vacc_ini = 
            (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__o_vsize) 
                            - (IData)(vlSelfRef.ascal__DOT__o_ivsize)));
        vlSelfRef.__Vdly__ascal__DOT__o_hacc_ini = 
            (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__o_hsize) 
                            + (IData)(vlSelfRef.ascal__DOT__o_ihsize)));
        if ((2U & (IData)(vlSelfRef.ascal__DOT__o_state))) {
            if ((1U & (IData)(vlSelfRef.ascal__DOT__o_state))) {
                if (vlSelfRef.ascal__DOT__o_readack) {
                    vlSelfRef.__Vdly__ascal__DOT__o_hbcpt 
                        = (0x0000001fU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.ascal__DOT__o_hbcpt)));
                    if (((IData)(vlSelfRef.ascal__DOT__o_hbcpt) 
                         < ((IData)(vlSelfRef.ascal__DOT__o_hburst) 
                            - (IData)(1U)))) {
                        vlSelfRef.__Vdly__ascal__DOT__o_state = 2U;
                    } else {
                        vlSelfRef.__Vdly__ascal__DOT__o_state = 0U;
                        if ((1U <= (IData)(vlSelfRef.ascal__DOT__o_fload))) {
                            vlSelfRef.__Vdly__ascal__DOT__o_fload 
                                = (3U & ((IData)(vlSelfRef.ascal__DOT__o_fload) 
                                         - (IData)(1U)));
                        }
                    }
                }
            } else {
                if (((2U > (IData)(vlSelfRef.ascal__DOT__o_readlev)) 
                     & (IData)(vlSelfRef.ascal__DOT__o_adrsb))) {
                    vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_inc_v = 1U;
                    vlSelfRef.__Vdly__ascal__DOT__o_read_pre 
                        = (1U & (~ (IData)(vlSelfRef.ascal__DOT__o_read_pre)));
                    vlSelfRef.__Vdly__ascal__DOT__o_state = 3U;
                    vlSelfRef.__Vdly__ascal__DOT__o_bibu 
                        = (1U & (~ (IData)(vlSelfRef.ascal__DOT__o_bibu)));
                }
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__prim_v 
                    = (0U == (IData)(vlSelfRef.ascal__DOT__o_hbcpt));
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__last_v 
                    = ((IData)(vlSelfRef.ascal__DOT__o_hbcpt) 
                       == ((IData)(vlSelfRef.ascal__DOT__o_hburst) 
                           - (IData)(1U)));
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__bib_v 
                    = vlSelfRef.ascal__DOT__o_bibu;
                if (vlSelfRef.o_fb_ena) {
                    __Vfunc_ascal__DOT__pixoffset__27__fmt 
                        = vlSelfRef.o_fb_format;
                    __Vfunc_ascal__DOT__pixoffset__27__adrs 
                        = (vlSelfRef.ascal__DOT__o_adrs 
                           + (0x0000000fU & vlSelfRef.o_fb_base));
                    vlSelfRef.ascal__DOT____VlemCall_9__pixoffset 
                        = ((3U == (7U & (IData)(__Vfunc_ascal__DOT__pixoffset__27__fmt)))
                            ? (0x0000000fU & __Vfunc_ascal__DOT__pixoffset__27__adrs)
                            : ((4U == (7U & (IData)(__Vfunc_ascal__DOT__pixoffset__27__fmt)))
                                ? (7U & (__Vfunc_ascal__DOT__pixoffset__27__adrs 
                                         >> 1U)) : 
                               (3U & (__Vfunc_ascal__DOT__pixoffset__27__adrs 
                                      >> 2U))));
                    vlSelfRef.ascal__DOT____VlemCond_10 
                        = vlSelfRef.ascal__DOT____VlemCall_9__pixoffset;
                } else {
                    vlSelfRef.ascal__DOT____VlemCond_10 = 0U;
                }
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__off_v 
                    = vlSelfRef.ascal__DOT____VlemCond_10;
                vlSelfRef.__Vdly__ascal__DOT__o_adrsa = 1U;
            }
        } else if ((1U & (IData)(vlSelfRef.ascal__DOT__o_state))) {
            vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v 
                = (0x00003fffU & ((IData)(0x00004000U) 
                                  + ((IData)(vlSelfRef.ascal__DOT__o_vacc_next) 
                                     - VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__o_vsize), 1U))));
            if (vlSelfRef.ascal__DOT__o_prim) {
                vlSelfRef.ascal__DOT__o_vacc = (0x00001fffU 
                                                & (VL_LTES_III(32, 0x00002000U, vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v)
                                                    ? (IData)(vlSelfRef.ascal__DOT__o_vacc_next)
                                                    : vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v));
            }
            if (VL_LTES_III(32, 0x00002000U, vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v)) {
                vlSelfRef.ascal__DOT__o_vacc_next = 
                    (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__o_vacc_next) 
                                    + VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__o_ivsize), 1U)));
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v = 0U;
            } else {
                vlSelfRef.ascal__DOT__o_vacc_next = 
                    (0x00001fffU & vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v);
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v = 1U;
            }
            if (((IData)(vlSelfRef.ascal__DOT__o_vcpt_pre2) 
                 == (IData)(vlSelfRef.ascal__DOT__o_vmin))) {
                vlSelfRef.ascal__DOT__o_vacc = vlSelfRef.ascal__DOT__o_vacc_ini;
                vlSelfRef.ascal__DOT__o_vacc_next = 
                    (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__o_vacc_ini) 
                                    + VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__o_ivsize), 1U)));
                vlSelfRef.__Vdly__ascal__DOT__o_vacpt = 1U;
                vlSelfRef.__Vdly__ascal__DOT__o_vacptl = 1U;
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v = 0U;
            }
            if (vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v) {
                vlSelfRef.__Vdly__ascal__DOT__o_vacpt 
                    = (0x00000fffU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_vacpt)));
            }
            if (((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v) 
                 & (IData)(vlSelfRef.ascal__DOT__o_prim))) {
                vlSelfRef.__Vdly__ascal__DOT__o_vacptl 
                    = (3U & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_vacptl)));
            }
            vlSelfRef.__Vdly__ascal__DOT__o_vcarrym 
                = ((IData)(vlSelfRef.ascal__DOT__o_vcarrym) 
                   | (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v));
            vlSelfRef.ascal__DOT__o_prim = 0U;
            vlSelfRef.__Vdly__ascal__DOT__o_hbcpt = 0U;
            vlSelfRef.ascal__DOT__o_divstart = (1U 
                                                & (~ (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v)));
            if ((1U & ((~ (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v)) 
                       | (0U < (IData)(vlSelfRef.ascal__DOT__o_fload))))) {
                vlSelfRef.__Vdly__ascal__DOT__o_state 
                    = ((((IData)(vlSelfRef.ascal__DOT__o_vpe) 
                         & (IData)(vlSelfRef.ascal__DOT__o_vcarrym)) 
                        | (0U < (IData)(vlSelfRef.ascal__DOT__o_fload)))
                        ? 2U : 0U);
            }
        } else {
            if (vlSelfRef.ascal__DOT__o_hsp) {
                vlSelfRef.__Vdly__ascal__DOT__o_state = 1U;
                vlSelfRef.__Vdly__ascal__DOT__o_hsp = 0U;
            }
            vlSelfRef.ascal__DOT__o_prim = 1U;
            vlSelfRef.__Vdly__ascal__DOT__o_vcarrym = 0U;
        }
        vlSelfRef.ascal__DOT__o_read = ((IData)(vlSelfRef.ascal__DOT__o_read_pre) 
                                        & (IData)(vlSelfRef.ascal__DOT__o_run));
        vlSelfRef.__Vdly__ascal__DOT__o_rline = (1U 
                                                 & (IData)(vlSelfRef.ascal__DOT__o_vacpt));
        vlSelfRef.__Vdly__ascal__DOT__o_adrs_pre = 
            (0x00ffffffU & (((IData)(vlSelfRef.ascal__DOT__o_inter) 
                             & (IData)(vlSelfRef.ascal__DOT__o_bob_deint))
                             ? (((2U >= (IData)(vlSelfRef.ascal__DOT__o_obuf0)) 
                                 && (1U & ((IData)(vlSelfRef.ascal__DOT__o_iwfl) 
                                           >> (IData)(vlSelfRef.ascal__DOT__o_obuf0))))
                                 ? ((0x00000ffeU & (IData)(vlSelfRef.ascal__DOT__o_vacpt)) 
                                    * (IData)(vlSelfRef.ascal__DOT__o_stride))
                                 : (((0U == (IData)(vlSelfRef.ascal__DOT__o_vacpt)) 
                                     | (IData)(vlSelfRef.ascal__DOT__o_rline))
                                     ? ((IData)(vlSelfRef.ascal__DOT__o_vacpt) 
                                        * (IData)(vlSelfRef.ascal__DOT__o_stride))
                                     : (((IData)(vlSelfRef.ascal__DOT__o_vacpt) 
                                         - (IData)(1U)) 
                                        * (IData)(vlSelfRef.ascal__DOT__o_stride))))
                             : ((IData)(vlSelfRef.ascal__DOT__o_vacpt) 
                                * (IData)(vlSelfRef.ascal__DOT__o_stride))));
        if (vlSelfRef.ascal__DOT__o_adrsa) {
            if ((2U == (IData)(vlSelfRef.ascal__DOT__o_fload))) {
                vlSelfRef.ascal__DOT__o_adrs = VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__o_hbcpt), 8U);
                vlSelfRef.__Vdly__ascal__DOT__o_alt = 0x0fU;
            } else if ((1U == (IData)(vlSelfRef.ascal__DOT__o_fload))) {
                vlSelfRef.ascal__DOT__o_adrs = (VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__o_hbcpt), 8U) 
                                                + (IData)(vlSelfRef.ascal__DOT__o_stride));
                vlSelfRef.__Vdly__ascal__DOT__o_alt = 4U;
            } else {
                vlSelfRef.ascal__DOT__o_adrs = (vlSelfRef.ascal__DOT__o_adrs_pre 
                                                + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__o_hbcpt), 8U));
                __Vfunc_ascal__DOT__altx__28__a = (3U 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelfRef.ascal__DOT__o_vacptl)));
                __Vfunc_ascal__DOT__altx__28__Vfuncout 
                    = ((0U == (IData)(__Vfunc_ascal__DOT__altx__28__a))
                        ? 1U : ((1U == (IData)(__Vfunc_ascal__DOT__altx__28__a))
                                 ? 2U : ((2U == (IData)(__Vfunc_ascal__DOT__altx__28__a))
                                          ? 4U : 8U)));
                vlSelfRef.__Vdly__ascal__DOT__o_alt 
                    = __Vfunc_ascal__DOT__altx__28__Vfuncout;
            }
        }
        vlSelfRef.__Vdly__ascal__DOT__o_sh = 0U;
        vlSelfRef.ascal__DOT__o_dcpt_clr = 0U;
        vlSelfRef.ascal__DOT__o_dcpt_inc = 0U;
        if ((0U == (IData)(vlSelfRef.ascal__DOT__o_copy))) {
            vlSelfRef.__Vdly__ascal__DOT__o_copyv = 
                (0x3fffU & (IData)(vlSelfRef.__Vdly__ascal__DOT__o_copyv));
            if (((0U < (IData)(vlSelfRef.ascal__DOT__o_copylev)) 
                 & (~ ((IData)(vlSelfRef.ascal__DOT__o_copyv) 
                       >> 0x0eU)))) {
                vlSelfRef.__Vdly__ascal__DOT__o_copy = 2U;
                if (((0U < vlSelfRef.ascal__DOT__o_off[0U]) 
                     & ((IData)(vlSelfRef.ascal__DOT__o_primv) 
                        >> 2U))) {
                    vlSelfRef.__Vdly__ascal__DOT__o_copy = 1U;
                }
                vlSelfRef.ascal__DOT__o_altx = vlSelfRef.ascal__DOT__o_alt;
            }
            vlSelfRef.__Vdly__ascal__DOT__o_adturn = 0U;
            vlSelfRef.__Vdly__ascal__DOT__o_pshift 
                = (0x0000000fU & ((IData)(vlSelfRef.ascal__DOT__o_off[0U]) 
                                  - (IData)(1U)));
            if ((4U & (IData)(vlSelfRef.ascal__DOT__o_primv))) {
                vlSelfRef.__Vdly__ascal__DOT__o_ihsizem 
                    = (0x00000fffU & (((IData)(vlSelfRef.ascal__DOT__o_ihsize) 
                                       + vlSelfRef.ascal__DOT__o_off[0U]) 
                                      - (IData)(2U)));
                vlSelfRef.ascal__DOT__o_hacc = vlSelfRef.ascal__DOT__o_hacc_ini;
                vlSelfRef.__Vdly__ascal__DOT__o_hacc_next 
                    = (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__o_hacc_ini) 
                                      + VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__o_ihsize), 1U)));
                vlSelfRef.__Vdly__ascal__DOT__o_hacpt = 0U;
                vlSelfRef.ascal__DOT__o_dcpt_clr = 1U;
                vlSelfRef.__Vdly__ascal__DOT__o_dshi = 2U;
                vlSelfRef.__Vdly__ascal__DOT__o_acpt = 0U;
                vlSelfRef.__Vdly__ascal__DOT__o_first = 1U;
                vlSelfRef.__Vdly__ascal__DOT__o_last = 0U;
            }
            vlSelfRef.__Vdly__ascal__DOT__o_ad = ((4U 
                                                   & (IData)(vlSelfRef.ascal__DOT__o_bibv))
                                                   ? 0x00000010U
                                                   : 0U);
        } else if ((1U == (IData)(vlSelfRef.ascal__DOT__o_copy))) {
            vlSelfRef.__Vdly__ascal__DOT__o_hacpt = 
                (0x00000fffU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_hacpt)));
            vlSelfRef.__Vdly__ascal__DOT__o_sh = 1U;
            vlSelfRef.__Vdly__ascal__DOT__o_acpt = 
                (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_acpt)));
            __Vfunc_ascal__DOT__shift_onext__29__fmt 
                = vlSelfRef.ascal__DOT__o_format;
            __Vfunc_ascal__DOT__shift_onext__29__acpt 
                = vlSelfRef.ascal__DOT__o_acpt;
            vlSelfRef.ascal__DOT____VlemCall_11__shift_onext 
                = ((3U == (7U & (IData)(__Vfunc_ascal__DOT__shift_onext__29__fmt)))
                    ? (0U == __Vfunc_ascal__DOT__shift_onext__29__acpt)
                    : ((4U == (7U & (IData)(__Vfunc_ascal__DOT__shift_onext__29__fmt)))
                        ? (0U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_onext__29__acpt, (IData)(8U)))
                        : ((5U == (7U & (IData)(__Vfunc_ascal__DOT__shift_onext__29__fmt)))
                            ? (((0U == __Vfunc_ascal__DOT__shift_onext__29__acpt) 
                                | (5U == __Vfunc_ascal__DOT__shift_onext__29__acpt)) 
                               | (0x0000000aU == __Vfunc_ascal__DOT__shift_onext__29__acpt))
                            : (0U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_onext__29__acpt, (IData)(4U))))));
            if (vlSelfRef.ascal__DOT____VlemCall_11__shift_onext) {
                vlSelfRef.__Vdly__ascal__DOT__o_ad 
                    = (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_ad)));
            }
            vlSelfRef.__Vdly__ascal__DOT__o_pshift 
                = (0x0000000fU & ((IData)(vlSelfRef.ascal__DOT__o_pshift) 
                                  - (IData)(1U)));
            if ((0U == (IData)(vlSelfRef.ascal__DOT__o_pshift))) {
                vlSelfRef.__Vdly__ascal__DOT__o_copy = 2U;
            }
        } else if ((2U == (IData)(vlSelfRef.ascal__DOT__o_copy))) {
            if ((0U == (IData)(vlSelfRef.ascal__DOT__o_dshi))) {
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v 
                    = (0x00007fffU & ((IData)(0x00008000U) 
                                      + ((IData)(vlSelfRef.ascal__DOT__o_hacc_next) 
                                         - VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__o_hsize), 1U))));
                if (VL_LTES_III(32, 0x00004000U, vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v)) {
                    vlSelfRef.ascal__DOT__o_hacc = vlSelfRef.ascal__DOT__o_hacc_next;
                    vlSelfRef.__Vdly__ascal__DOT__o_hacc_next 
                        = (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__o_hacc_next) 
                                          + VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__o_ihsize), 1U)));
                    vlSelfRef.ascal__DOT__unnamedblk4__DOT__hcarry_v = 0U;
                } else {
                    vlSelfRef.ascal__DOT__o_hacc = 
                        (0x00001fffU & vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v);
                    vlSelfRef.__Vdly__ascal__DOT__o_hacc_next 
                        = (0x00001fffU & (vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v 
                                          + VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__o_ihsize), 1U)));
                    vlSelfRef.ascal__DOT__unnamedblk4__DOT__hcarry_v = 1U;
                }
                vlSelfRef.ascal__DOT__o_dcpt_inc = 1U;
            } else {
                vlSelfRef.__Vdly__ascal__DOT__o_dshi 
                    = (3U & ((IData)(vlSelfRef.ascal__DOT__o_dshi) 
                             - (IData)(1U)));
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__hcarry_v = 0U;
            }
            if ((1U >= (IData)(vlSelfRef.ascal__DOT__o_dshi))) {
                vlSelfRef.__Vdly__ascal__DOT__o_copyv 
                    = (0x00004000U | (IData)(vlSelfRef.__Vdly__ascal__DOT__o_copyv));
            }
            if (vlSelfRef.ascal__DOT__unnamedblk4__DOT__hcarry_v) {
                vlSelfRef.__Vdly__ascal__DOT__o_hacpt 
                    = (0x00000fffU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_hacpt)));
                vlSelfRef.__Vdly__ascal__DOT__o_last 
                    = ((IData)(vlSelfRef.ascal__DOT__o_hacpt) 
                       >= (IData)(vlSelfRef.ascal__DOT__o_ihsizem));
            }
            if (((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__hcarry_v) 
                 | (0U < (IData)(vlSelfRef.ascal__DOT__o_dshi)))) {
                vlSelfRef.__Vdly__ascal__DOT__o_sh = 1U;
                vlSelfRef.__Vdly__ascal__DOT__o_acpt 
                    = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_acpt)));
                vlSelfRef.__Vdly__ascal__DOT__o_last1 
                    = vlSelfRef.ascal__DOT__o_last;
                vlSelfRef.__Vdly__ascal__DOT__o_last2 
                    = vlSelfRef.ascal__DOT__o_last1;
                __Vfunc_ascal__DOT__shift_onext__30__fmt 
                    = vlSelfRef.ascal__DOT__o_format;
                __Vfunc_ascal__DOT__shift_onext__30__acpt 
                    = vlSelfRef.ascal__DOT__o_acpt;
                vlSelfRef.ascal__DOT____VlemCall_12__shift_onext 
                    = ((3U == (7U & (IData)(__Vfunc_ascal__DOT__shift_onext__30__fmt)))
                        ? (0U == __Vfunc_ascal__DOT__shift_onext__30__acpt)
                        : ((4U == (7U & (IData)(__Vfunc_ascal__DOT__shift_onext__30__fmt)))
                            ? (0U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_onext__30__acpt, (IData)(8U)))
                            : ((5U == (7U & (IData)(__Vfunc_ascal__DOT__shift_onext__30__fmt)))
                                ? (((0U == __Vfunc_ascal__DOT__shift_onext__30__acpt) 
                                    | (5U == __Vfunc_ascal__DOT__shift_onext__30__acpt)) 
                                   | (0x0000000aU == __Vfunc_ascal__DOT__shift_onext__30__acpt))
                                : (0U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_onext__30__acpt, (IData)(4U))))));
                if (vlSelfRef.ascal__DOT____VlemCall_12__shift_onext) {
                    vlSelfRef.__Vdly__ascal__DOT__o_ad 
                        = (0x0000001fU & ((IData)(1U) 
                                          + (IData)(vlSelfRef.ascal__DOT__o_ad)));
                }
                __Vfunc_ascal__DOT__shift_onext__31__fmt 
                    = vlSelfRef.ascal__DOT__o_format;
                __Vfunc_ascal__DOT__shift_onext__31__acpt 
                    = (0x0000000fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_acpt)));
                vlSelfRef.ascal__DOT____VlemCall_13__shift_onext 
                    = ((3U == (7U & (IData)(__Vfunc_ascal__DOT__shift_onext__31__fmt)))
                        ? (0U == __Vfunc_ascal__DOT__shift_onext__31__acpt)
                        : ((4U == (7U & (IData)(__Vfunc_ascal__DOT__shift_onext__31__fmt)))
                            ? (0U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_onext__31__acpt, (IData)(8U)))
                            : ((5U == (7U & (IData)(__Vfunc_ascal__DOT__shift_onext__31__fmt)))
                                ? (((0U == __Vfunc_ascal__DOT__shift_onext__31__acpt) 
                                    | (5U == __Vfunc_ascal__DOT__shift_onext__31__acpt)) 
                                   | (0x0000000aU == __Vfunc_ascal__DOT__shift_onext__31__acpt))
                                : (0U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_onext__31__acpt, (IData)(4U))))));
                if ((((IData)(vlSelfRef.ascal__DOT__o_adturn) 
                      & (IData)(vlSelfRef.ascal__DOT____VlemCall_13__shift_onext)) 
                     & (((0U == (0x0000000fU & (IData)(vlSelfRef.ascal__DOT__o_ad))) 
                         & (~ ((IData)(vlSelfRef.ascal__DOT__o_lastv) 
                               >> 2U))) | (IData)(vlSelfRef.ascal__DOT__o_last2)))) {
                    vlSelfRef.__Vdly__ascal__DOT__o_copy = 0U;
                    vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v = 1U;
                }
                if ((4U == (0x0000000fU & (IData)(vlSelfRef.ascal__DOT__o_ad)))) {
                    vlSelfRef.__Vdly__ascal__DOT__o_adturn = 1U;
                }
            }
        } else {
            vlSelfRef.__Vdly__ascal__DOT__o_copy = 0U;
        }
        vlSelfRef.__Vdly__ascal__DOT__o_acpt1 = vlSelfRef.ascal__DOT__o_acpt;
        vlSelfRef.__Vdly__ascal__DOT__o_acpt2 = vlSelfRef.ascal__DOT__o_acpt1;
        vlSelfRef.__Vdly__ascal__DOT__o_acpt3 = vlSelfRef.ascal__DOT__o_acpt2;
        vlSelfRef.__Vdly__ascal__DOT__o_acpt4 = vlSelfRef.ascal__DOT__o_acpt3;
        vlSelfRef.__Vdly__ascal__DOT__o_ad1 = vlSelfRef.ascal__DOT__o_ad;
        vlSelfRef.__Vdly__ascal__DOT__o_ad2 = vlSelfRef.ascal__DOT__o_ad1;
        vlSelfRef.__Vdly__ascal__DOT__o_ad3 = vlSelfRef.ascal__DOT__o_ad2;
        vlSelfRef.__Vdly__ascal__DOT__o_sh1 = vlSelfRef.ascal__DOT__o_sh;
        vlSelfRef.__Vdly__ascal__DOT__o_sh2 = vlSelfRef.ascal__DOT__o_sh1;
        vlSelfRef.__Vdly__ascal__DOT__o_sh3 = vlSelfRef.ascal__DOT__o_sh2;
        if (vlSelfRef.ascal__DOT__o_sh3) {
            vlSelfRef.__Vdly__ascal__DOT__o_sh4 = 1U;
            vlSelfRef.__Vdly__ascal__DOT__o_lastt1 
                = vlSelfRef.ascal__DOT__o_last;
            vlSelfRef.__Vdly__ascal__DOT__o_lastt2 
                = vlSelfRef.ascal__DOT__o_lastt1;
            vlSelfRef.__Vdly__ascal__DOT__o_lastt3 
                = vlSelfRef.ascal__DOT__o_lastt2;
            vlSelfRef.__Vdly__ascal__DOT__o_lastt4 
                = vlSelfRef.ascal__DOT__o_lastt3;
            __Vfunc_ascal__DOT__shift_opack__32__fmt 
                = vlSelfRef.ascal__DOT__o_format;
            __Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                = vlSelfRef.ascal__DOT__o_dr[0U];
            __Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                = vlSelfRef.ascal__DOT__o_dr[1U];
            __Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                = vlSelfRef.ascal__DOT__o_dr[2U];
            __Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                = vlSelfRef.ascal__DOT__o_dr[3U];
            __Vfunc_ascal__DOT__shift_opack__32__shift[0U] 
                = vlSelfRef.ascal__DOT__o_shift[0U];
            __Vfunc_ascal__DOT__shift_opack__32__shift[1U] 
                = vlSelfRef.ascal__DOT__o_shift[1U];
            __Vfunc_ascal__DOT__shift_opack__32__shift[2U] 
                = vlSelfRef.ascal__DOT__o_shift[2U];
            __Vfunc_ascal__DOT__shift_opack__32__shift[3U] 
                = vlSelfRef.ascal__DOT__o_shift[3U];
            __Vfunc_ascal__DOT__shift_opack__32__shift[4U] 
                = vlSelfRef.ascal__DOT__o_shift[4U];
            __Vfunc_ascal__DOT__shift_opack__32__acpt 
                = vlSelfRef.ascal__DOT__o_acpt4;
            if ((4U == (7U & (IData)(__Vfunc_ascal__DOT__shift_opack__32__fmt)))) {
                if ((0U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_opack__32__acpt, (IData)(8U)))) {
                    __Vtemp_37[0U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                                       << 0x00000010U) 
                                      | (0x0000ffffU 
                                         & __Vfunc_ascal__DOT__shift_opack__32__dr[0U]));
                    __Vtemp_37[1U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                                       >> 0x00000010U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                                         << 0x00000010U));
                    __Vtemp_37[2U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                                       >> 0x00000010U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                                         << 0x00000010U));
                    __Vtemp_37[3U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                                       >> 0x00000010U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                                         << 0x00000010U));
                    __Vtemp_37[4U] = (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                                      >> 0x00000010U);
                } else {
                    __Vtemp_37[0U] = ((__Vfunc_ascal__DOT__shift_opack__32__shift[0U] 
                                       << 0x00000010U) 
                                      | (0x0000ffffU 
                                         & __Vfunc_ascal__DOT__shift_opack__32__dr[0U]));
                    __Vtemp_37[1U] = ((__Vfunc_ascal__DOT__shift_opack__32__shift[0U] 
                                       >> 0x00000010U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__shift[1U] 
                                         << 0x00000010U));
                    __Vtemp_37[2U] = ((__Vfunc_ascal__DOT__shift_opack__32__shift[1U] 
                                       >> 0x00000010U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__shift[2U] 
                                         << 0x00000010U));
                    __Vtemp_37[3U] = ((__Vfunc_ascal__DOT__shift_opack__32__shift[2U] 
                                       >> 0x00000010U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__shift[3U] 
                                         << 0x00000010U));
                    __Vtemp_37[4U] = (__Vfunc_ascal__DOT__shift_opack__32__shift[3U] 
                                      >> 0x00000010U);
                }
            } else if ((5U == (7U & (IData)(__Vfunc_ascal__DOT__shift_opack__32__fmt)))) {
                if ((0U == __Vfunc_ascal__DOT__shift_opack__32__acpt)) {
                    __Vtemp_37[0U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                                       << 0x00000010U) 
                                      | (0x0000ffffU 
                                         & __Vfunc_ascal__DOT__shift_opack__32__dr[0U]));
                    __Vtemp_37[1U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                                       >> 0x00000010U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                                         << 0x00000010U));
                    __Vtemp_37[2U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                                       >> 0x00000010U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                                         << 0x00000010U));
                    __Vtemp_37[3U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                                       >> 0x00000010U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                                         << 0x00000010U));
                    __Vtemp_37[4U] = (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                                      >> 0x00000010U);
                } else if ((5U == __Vfunc_ascal__DOT__shift_opack__32__acpt)) {
                    __Vtemp_37[0U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                                       << 8U) | (0x000000ffU 
                                                 & __Vfunc_ascal__DOT__shift_opack__32__dr[0U]));
                    __Vtemp_37[1U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                                       >> 0x00000018U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                                         << 8U));
                    __Vtemp_37[2U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                                       >> 0x00000018U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                                         << 8U));
                    __Vtemp_37[3U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                                       >> 0x00000018U) 
                                      | (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                                         << 8U));
                    __Vtemp_37[4U] = ((0x0000ff00U 
                                       & (__Vfunc_ascal__DOT__shift_opack__32__shift[3U] 
                                          >> 8U)) | 
                                      (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                                       >> 0x00000018U));
                } else if ((0x0000000aU == __Vfunc_ascal__DOT__shift_opack__32__acpt)) {
                    __Vtemp_37[0U] = __Vfunc_ascal__DOT__shift_opack__32__dr[0U];
                    __Vtemp_37[1U] = __Vfunc_ascal__DOT__shift_opack__32__dr[1U];
                    __Vtemp_37[2U] = __Vfunc_ascal__DOT__shift_opack__32__dr[2U];
                    __Vtemp_37[3U] = __Vfunc_ascal__DOT__shift_opack__32__dr[3U];
                    __Vtemp_37[4U] = (0x0000ffffU & 
                                      (__Vfunc_ascal__DOT__shift_opack__32__shift[3U] 
                                       >> 8U));
                } else {
                    __Vtemp_37[0U] = ((__Vfunc_ascal__DOT__shift_opack__32__shift[0U] 
                                       << 0x00000018U) 
                                      | (0x00ffffffU 
                                         & __Vfunc_ascal__DOT__shift_opack__32__dr[0U]));
                    __Vtemp_37[1U] = ((__Vfunc_ascal__DOT__shift_opack__32__shift[0U] 
                                       >> 8U) | (__Vfunc_ascal__DOT__shift_opack__32__shift[1U] 
                                                 << 0x00000018U));
                    __Vtemp_37[2U] = ((__Vfunc_ascal__DOT__shift_opack__32__shift[1U] 
                                       >> 8U) | (__Vfunc_ascal__DOT__shift_opack__32__shift[2U] 
                                                 << 0x00000018U));
                    __Vtemp_37[3U] = ((__Vfunc_ascal__DOT__shift_opack__32__shift[2U] 
                                       >> 8U) | (__Vfunc_ascal__DOT__shift_opack__32__shift[3U] 
                                                 << 0x00000018U));
                    __Vtemp_37[4U] = (0x0000ffffU & 
                                      (__Vfunc_ascal__DOT__shift_opack__32__shift[3U] 
                                       >> 8U));
                }
            } else if ((0U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_opack__32__acpt, (IData)(4U)))) {
                __Vtemp_37[0U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                                   << 0x00000010U) 
                                  | (0x0000ffffU & __Vfunc_ascal__DOT__shift_opack__32__dr[0U]));
                __Vtemp_37[1U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                                   >> 0x00000010U) 
                                  | (__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                                     << 0x00000010U));
                __Vtemp_37[2U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                                   >> 0x00000010U) 
                                  | (__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                                     << 0x00000010U));
                __Vtemp_37[3U] = ((__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                                   >> 0x00000010U) 
                                  | (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                                     << 0x00000010U));
                __Vtemp_37[4U] = (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                                  >> 0x00000010U);
            } else {
                __Vtemp_37[0U] = __Vfunc_ascal__DOT__shift_opack__32__dr[0U];
                __Vtemp_37[1U] = __Vfunc_ascal__DOT__shift_opack__32__shift[0U];
                __Vtemp_37[2U] = __Vfunc_ascal__DOT__shift_opack__32__shift[1U];
                __Vtemp_37[3U] = __Vfunc_ascal__DOT__shift_opack__32__shift[2U];
                __Vtemp_37[4U] = (0x0000ffffU & __Vfunc_ascal__DOT__shift_opack__32__shift[3U]);
            }
            if ((3U == (7U & (IData)(__Vfunc_ascal__DOT__shift_opack__32__fmt)))) {
                if ((0U == __Vfunc_ascal__DOT__shift_opack__32__acpt)) {
                    __Vfunc_ascal__DOT__shift_opack__32__sv[0U] 
                        = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                            << 0x00000010U) | (0x0000ffffU 
                                               & __Vfunc_ascal__DOT__shift_opack__32__dr[0U]));
                    __Vfunc_ascal__DOT__shift_opack__32__sv[1U] 
                        = ((__Vfunc_ascal__DOT__shift_opack__32__dr[0U] 
                            >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                                               << 0x00000010U));
                    __Vfunc_ascal__DOT__shift_opack__32__sv[2U] 
                        = ((__Vfunc_ascal__DOT__shift_opack__32__dr[1U] 
                            >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                                               << 0x00000010U));
                    __Vfunc_ascal__DOT__shift_opack__32__sv[3U] 
                        = ((__Vfunc_ascal__DOT__shift_opack__32__dr[2U] 
                            >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                                               << 0x00000010U));
                    __Vfunc_ascal__DOT__shift_opack__32__sv[4U] 
                        = (__Vfunc_ascal__DOT__shift_opack__32__dr[3U] 
                           >> 0x00000010U);
                } else {
                    __Vfunc_ascal__DOT__shift_opack__32__sv[0U] 
                        = ((__Vfunc_ascal__DOT__shift_opack__32__shift[0U] 
                            << 8U) | (0x000000ffU & __Vfunc_ascal__DOT__shift_opack__32__dr[0U]));
                    __Vfunc_ascal__DOT__shift_opack__32__sv[1U] 
                        = ((__Vfunc_ascal__DOT__shift_opack__32__shift[0U] 
                            >> 0x00000018U) | (__Vfunc_ascal__DOT__shift_opack__32__shift[1U] 
                                               << 8U));
                    __Vfunc_ascal__DOT__shift_opack__32__sv[2U] 
                        = ((__Vfunc_ascal__DOT__shift_opack__32__shift[1U] 
                            >> 0x00000018U) | (__Vfunc_ascal__DOT__shift_opack__32__shift[2U] 
                                               << 8U));
                    __Vfunc_ascal__DOT__shift_opack__32__sv[3U] 
                        = ((__Vfunc_ascal__DOT__shift_opack__32__shift[2U] 
                            >> 0x00000018U) | (__Vfunc_ascal__DOT__shift_opack__32__shift[3U] 
                                               << 8U));
                    __Vfunc_ascal__DOT__shift_opack__32__sv[4U] 
                        = ((__Vfunc_ascal__DOT__shift_opack__32__shift[3U] 
                            >> 0x00000018U) | (0x0000ff00U 
                                               & (__Vfunc_ascal__DOT__shift_opack__32__shift[4U] 
                                                  << 8U)));
                }
            } else {
                __Vfunc_ascal__DOT__shift_opack__32__sv[0U] 
                    = __Vtemp_37[0U];
                __Vfunc_ascal__DOT__shift_opack__32__sv[1U] 
                    = __Vtemp_37[1U];
                __Vfunc_ascal__DOT__shift_opack__32__sv[2U] 
                    = __Vtemp_37[2U];
                __Vfunc_ascal__DOT__shift_opack__32__sv[3U] 
                    = __Vtemp_37[3U];
                __Vfunc_ascal__DOT__shift_opack__32__sv[4U] 
                    = __Vtemp_37[4U];
            }
            __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[0U] 
                = __Vfunc_ascal__DOT__shift_opack__32__sv[0U];
            __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[1U] 
                = __Vfunc_ascal__DOT__shift_opack__32__sv[1U];
            __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[2U] 
                = __Vfunc_ascal__DOT__shift_opack__32__sv[2U];
            __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[3U] 
                = __Vfunc_ascal__DOT__shift_opack__32__sv[3U];
            __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[4U] 
                = __Vfunc_ascal__DOT__shift_opack__32__sv[4U];
            vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[0U] 
                = __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[0U];
            vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[1U] 
                = __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[1U];
            vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[2U] 
                = __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[2U];
            vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[3U] 
                = __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[3U];
            vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[4U] 
                = __Vfunc_ascal__DOT__shift_opack__32__Vfuncout[4U];
            vlSelfRef.ascal__DOT__o_shift[0U] = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[0U];
            vlSelfRef.ascal__DOT__o_shift[1U] = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[1U];
            vlSelfRef.ascal__DOT__o_shift[2U] = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[2U];
            vlSelfRef.ascal__DOT__o_shift[3U] = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[3U];
            vlSelfRef.ascal__DOT__o_shift[4U] = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[4U];
            __Vfunc_ascal__DOT__shift_opix__33__fmt 
                = vlSelfRef.ascal__DOT__o_format;
            __Vfunc_ascal__DOT__shift_opix__33__shift[0U] 
                = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[0U];
            __Vfunc_ascal__DOT__shift_opix__33__shift[1U] 
                = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[1U];
            __Vfunc_ascal__DOT__shift_opix__33__shift[2U] 
                = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[2U];
            __Vfunc_ascal__DOT__shift_opix__33__shift[3U] 
                = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[3U];
            __Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                = vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v[4U];
            __Vfunc_ascal__DOT__shift_opix__33__p = 0;
            if ((4U == (0x0000000fU & (IData)(__Vfunc_ascal__DOT__shift_opix__33__fmt)))) {
                __Vfunc_ascal__DOT__shift_opix__33__p 
                    = ((0x0000ffffU & __Vfunc_ascal__DOT__shift_opix__33__p) 
                       | (((0x000000f8U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                           >> 5U)) 
                           | (7U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                    >> 0x0000000aU))) 
                          << 0x00000010U));
                __Vfunc_ascal__DOT__shift_opix__33__p 
                    = ((0x00ff00ffU & __Vfunc_ascal__DOT__shift_opix__33__p) 
                       | (((0x000000e0U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                           << 5U)) 
                           | ((0x0000001cU & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                              >> 0x0000000bU)) 
                              | (3U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                       >> 1U)))) << 8U));
                __Vfunc_ascal__DOT__shift_opix__33__p 
                    = ((0x00ffff00U & __Vfunc_ascal__DOT__shift_opix__33__p) 
                       | ((0x000000f8U & __Vfunc_ascal__DOT__shift_opix__33__shift[4U]) 
                          | (7U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                   >> 5U))));
            } else if ((0x0cU == (0x0000000fU & (IData)(__Vfunc_ascal__DOT__shift_opix__33__fmt)))) {
                __Vfunc_ascal__DOT__shift_opix__33__p 
                    = ((0x0000ffffU & __Vfunc_ascal__DOT__shift_opix__33__p) 
                       | (((0x000000f8U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                           >> 5U)) 
                           | (7U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                    >> 0x0000000aU))) 
                          << 0x00000010U));
                __Vfunc_ascal__DOT__shift_opix__33__p 
                    = ((0x00ff00ffU & __Vfunc_ascal__DOT__shift_opix__33__p) 
                       | (((0x000000c0U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                           << 6U)) 
                           | ((0x00000038U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                              >> 0x0000000aU)) 
                              | ((6U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                        << 1U)) | (1U 
                                                   & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                                      >> 0x0000000fU))))) 
                          << 8U));
                __Vfunc_ascal__DOT__shift_opix__33__p 
                    = ((0x00ffff00U & __Vfunc_ascal__DOT__shift_opix__33__p) 
                       | ((0x000000f8U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                          << 1U)) | 
                          (7U & (__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                 >> 4U))));
            } else {
                __Vfunc_ascal__DOT__shift_opix__33__p 
                    = (0x00ffffffU & ((__Vfunc_ascal__DOT__shift_opix__33__shift[4U] 
                                       << 8U) | (__Vfunc_ascal__DOT__shift_opix__33__shift[3U] 
                                                 >> 0x00000018U)));
            }
            __Vfunc_ascal__DOT__shift_opix__33__Vfuncout 
                = __Vfunc_ascal__DOT__shift_opix__33__p;
            vlSelfRef.__Vdly__ascal__DOT__o_hpixs = __Vfunc_ascal__DOT__shift_opix__33__Vfuncout;
        } else {
            vlSelfRef.__Vdly__ascal__DOT__o_sh4 = 0U;
            vlSelfRef.__Vdly__ascal__DOT__o_lastt1 
                = vlSelfRef.ascal__DOT__o_last;
            vlSelfRef.__Vdly__ascal__DOT__o_lastt2 
                = vlSelfRef.ascal__DOT__o_lastt1;
            vlSelfRef.__Vdly__ascal__DOT__o_lastt3 
                = vlSelfRef.ascal__DOT__o_lastt2;
            vlSelfRef.__Vdly__ascal__DOT__o_lastt4 
                = vlSelfRef.ascal__DOT__o_lastt3;
        }
        if (vlSelfRef.ascal__DOT__o_sh4) {
            vlSelfRef.ascal__DOT__unnamedblk4__DOT__hpix_v 
                = vlSelfRef.ascal__DOT__o_hpixs;
            if ((0x00000010U & (IData)(vlSelfRef.ascal__DOT__o_format))) {
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__hpix_v 
                    = ((0x00ff0000U & (vlSelfRef.ascal__DOT__o_hpixs 
                                       << 0x00000010U)) 
                       | ((0x0000ff00U & vlSelfRef.ascal__DOT__o_hpixs) 
                          | (0x000000ffU & (vlSelfRef.ascal__DOT__o_hpixs 
                                            >> 0x00000010U))));
            }
            if ((3U == (7U & (IData)(vlSelfRef.ascal__DOT__o_format)))) {
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__hpix_v 
                    = (0x00ffffffU & ((IData)(vlSelfRef.pal_n)
                                       ? vlSelfRef.ascal__DOT__o_fb_pal_dr2
                                       : ((IData)(vlSelfRef.ascal__DOT__pal_idx_lsb)
                                           ? (IData)(
                                                     (vlSelfRef.ascal__DOT__o_fb_pal_dr_x2 
                                                      >> 0x00000018U))
                                           : (IData)(vlSelfRef.ascal__DOT__o_fb_pal_dr_x2))));
            }
            if ((0U < (IData)(vlSelfRef.ascal__DOT__o_newres))) {
                vlSelfRef.ascal__DOT__unnamedblk4__DOT__hpix_v = 0U;
            }
            vlSelfRef.__Vdly__ascal__DOT__o_hpix0 = vlSelfRef.ascal__DOT__unnamedblk4__DOT__hpix_v;
            vlSelfRef.__Vdly__ascal__DOT__o_hpix1 = vlSelfRef.ascal__DOT__o_hpix0;
            vlSelfRef.__Vdly__ascal__DOT__o_hpix2 = vlSelfRef.ascal__DOT__o_hpix1;
            vlSelfRef.ascal__DOT__o_hpix3 = vlSelfRef.ascal__DOT__o_hpix2;
            if (vlSelfRef.ascal__DOT__o_first) {
                vlSelfRef.__Vdly__ascal__DOT__o_hpix1 
                    = vlSelfRef.ascal__DOT__unnamedblk4__DOT__hpix_v;
                vlSelfRef.__Vdly__ascal__DOT__o_hpix2 
                    = vlSelfRef.ascal__DOT__unnamedblk4__DOT__hpix_v;
                vlSelfRef.__Vdly__ascal__DOT__o_first = 0U;
            }
            if (vlSelfRef.ascal__DOT__o_lastt4) {
                vlSelfRef.__Vdly__ascal__DOT__o_hpix0 
                    = vlSelfRef.ascal__DOT__o_hpix0;
            }
        }
        if (((~ (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v)) 
             & (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_inc_v))) {
            vlSelfRef.__Vdly__ascal__DOT__o_readlev 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_readlev)));
        } else if (((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v) 
                    & (~ (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_inc_v)))) {
            vlSelfRef.__Vdly__ascal__DOT__o_readlev 
                = (3U & ((IData)(vlSelfRef.ascal__DOT__o_readlev) 
                         - (IData)(1U)));
        }
        if (((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v) 
             & (~ (IData)(vlSelfRef.ascal__DOT__o_readdataack)))) {
            vlSelfRef.__Vdly__ascal__DOT__o_copylev 
                = (3U & ((IData)(vlSelfRef.ascal__DOT__o_copylev) 
                         - (IData)(1U)));
        } else if (((~ (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v)) 
                    & (IData)(vlSelfRef.ascal__DOT__o_readdataack))) {
            vlSelfRef.__Vdly__ascal__DOT__o_copylev 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__o_copylev)));
        }
        if (vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v) {
            vlSelfRef.ascal__DOT__o_primv = ((1U & (IData)(vlSelfRef.ascal__DOT__o_primv)) 
                                             | (6U 
                                                & ((IData)(vlSelfRef.ascal__DOT__o_primv) 
                                                   << 1U)));
            vlSelfRef.ascal__DOT__o_lastv = ((1U & (IData)(vlSelfRef.ascal__DOT__o_lastv)) 
                                             | (6U 
                                                & ((IData)(vlSelfRef.ascal__DOT__o_lastv) 
                                                   << 1U)));
            vlSelfRef.ascal__DOT__o_bibv = ((1U & (IData)(vlSelfRef.ascal__DOT__o_bibv)) 
                                            | (6U & 
                                               ((IData)(vlSelfRef.ascal__DOT__o_bibv) 
                                                << 1U)));
            __VdlyVal__ascal__DOT__o_off__v0 = vlSelfRef.ascal__DOT__o_off[1U];
            vlSelfRef.__VdlySet__ascal__DOT__o_off__v0 = 1U;
            __VdlyVal__ascal__DOT__o_off__v1 = vlSelfRef.ascal__DOT__o_off[2U];
        }
        if (vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_inc_v) {
            if (((0U == (IData)(vlSelfRef.ascal__DOT__o_readlev)) 
                 | ((1U == (IData)(vlSelfRef.ascal__DOT__o_readlev)) 
                    & (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v)))) {
                vlSelfRef.ascal__DOT__o_primv = ((3U 
                                                  & (IData)(vlSelfRef.ascal__DOT__o_primv)) 
                                                 | ((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__prim_v) 
                                                    << 2U));
                vlSelfRef.ascal__DOT__o_lastv = ((3U 
                                                  & (IData)(vlSelfRef.ascal__DOT__o_lastv)) 
                                                 | ((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__last_v) 
                                                    << 2U));
                vlSelfRef.ascal__DOT__o_bibv = ((3U 
                                                 & (IData)(vlSelfRef.ascal__DOT__o_bibv)) 
                                                | ((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__bib_v) 
                                                   << 2U));
                __VdlyVal__ascal__DOT__o_off__v2 = 
                    (0x0000000fU & vlSelfRef.ascal__DOT__unnamedblk4__DOT__off_v);
                vlSelfRef.__VdlySet__ascal__DOT__o_off__v2 = 1U;
            } else if ((((1U == (IData)(vlSelfRef.ascal__DOT__o_readlev)) 
                         & (~ (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v))) 
                        | ((2U == (IData)(vlSelfRef.ascal__DOT__o_readlev)) 
                           & (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v)))) {
                vlSelfRef.ascal__DOT__o_primv = ((5U 
                                                  & (IData)(vlSelfRef.ascal__DOT__o_primv)) 
                                                 | ((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__prim_v) 
                                                    << 1U));
                vlSelfRef.ascal__DOT__o_lastv = ((5U 
                                                  & (IData)(vlSelfRef.ascal__DOT__o_lastv)) 
                                                 | ((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__last_v) 
                                                    << 1U));
                vlSelfRef.ascal__DOT__o_bibv = ((5U 
                                                 & (IData)(vlSelfRef.ascal__DOT__o_bibv)) 
                                                | ((IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__bib_v) 
                                                   << 1U));
                __VdlyVal__ascal__DOT__o_off__v3 = 
                    (0x0000000fU & vlSelfRef.ascal__DOT__unnamedblk4__DOT__off_v);
                vlSelfRef.__VdlySet__ascal__DOT__o_off__v3 = 1U;
            }
            vlSelfRef.ascal__DOT__o_primv = ((6U & (IData)(vlSelfRef.ascal__DOT__o_primv)) 
                                             | (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__prim_v));
            vlSelfRef.ascal__DOT__o_lastv = ((6U & (IData)(vlSelfRef.ascal__DOT__o_lastv)) 
                                             | (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__last_v));
            vlSelfRef.ascal__DOT__o_bibv = ((6U & (IData)(vlSelfRef.ascal__DOT__o_bibv)) 
                                            | (IData)(vlSelfRef.ascal__DOT__unnamedblk4__DOT__bib_v));
            __VdlyVal__ascal__DOT__o_off__v4 = (0x0000000fU 
                                                & vlSelfRef.ascal__DOT__unnamedblk4__DOT__off_v);
            vlSelfRef.__VdlySet__ascal__DOT__o_off__v4 = 1U;
        }
    } else {
        vlSelfRef.__Vdly__ascal__DOT__o_copy = 0U;
        vlSelfRef.__Vdly__ascal__DOT__o_state = 0U;
        vlSelfRef.__Vdly__ascal__DOT__o_read_pre = 0U;
        vlSelfRef.__Vdly__ascal__DOT__o_readlev = 0U;
        vlSelfRef.__Vdly__ascal__DOT__o_copylev = 0U;
        vlSelfRef.__Vdly__ascal__DOT__o_hsp = 0U;
    }
    vlSelfRef.ascal__DOT__o_mode = vlSelfRef.__Vdly__ascal__DOT__o_mode;
    vlSelfRef.ascal__DOT__o_hmax_r = vlSelfRef.__Vdly__ascal__DOT__o_hmax_r;
    vlSelfRef.ascal__DOT__o_vmax = vlSelfRef.__Vdly__ascal__DOT__o_vmax;
    vlSelfRef.ascal__DOT__o_vmin = vlSelfRef.__Vdly__ascal__DOT__o_vmin;
    vlSelfRef.ascal__DOT__o_isync = vlSelfRef.__Vdly__ascal__DOT__o_isync;
    vlSelfRef.ascal__DOT__o_freeze = vlSelfRef.__Vdly__ascal__DOT__o_freeze;
    vlSelfRef.ascal__DOT__o_bob_deint = vlSelfRef.__Vdly__ascal__DOT__o_bob_deint;
    vlSelfRef.ascal__DOT__o_iwfl = vlSelfRef.__Vdly__ascal__DOT__o_iwfl;
    vlSelfRef.ascal__DOT__o_inter = vlSelfRef.__Vdly__ascal__DOT__o_inter;
    vlSelfRef.ascal__DOT__o_iendframe0 = vlSelfRef.__Vdly__ascal__DOT__o_iendframe0;
    vlSelfRef.ascal__DOT__o_iendframe02 = vlSelfRef.__Vdly__ascal__DOT__o_iendframe02;
    vlSelfRef.ascal__DOT__o_bufup0 = vlSelfRef.__Vdly__ascal__DOT__o_bufup0;
    vlSelfRef.ascal__DOT__o_iendframe1 = vlSelfRef.__Vdly__ascal__DOT__o_iendframe1;
    vlSelfRef.ascal__DOT__o_iendframe12 = vlSelfRef.__Vdly__ascal__DOT__o_iendframe12;
    vlSelfRef.ascal__DOT__o_bufup1 = vlSelfRef.__Vdly__ascal__DOT__o_bufup1;
    vlSelfRef.ascal__DOT__o_obuf0 = vlSelfRef.__Vdly__ascal__DOT__o_obuf0;
    vlSelfRef.ascal__DOT__o_ihsize = vlSelfRef.__Vdly__ascal__DOT__o_ihsize;
    vlSelfRef.ascal__DOT__o_hdown = vlSelfRef.__Vdly__ascal__DOT__o_hdown;
    vlSelfRef.ascal__DOT__o_vdown = vlSelfRef.__Vdly__ascal__DOT__o_vdown;
    vlSelfRef.ascal__DOT__o_newres = vlSelfRef.__Vdly__ascal__DOT__o_newres;
    vlSelfRef.ascal__DOT__o_ivsize = vlSelfRef.__Vdly__ascal__DOT__o_ivsize;
    vlSelfRef.ascal__DOT__o_ihsize_temp = vlSelfRef.__Vdly__ascal__DOT__o_ihsize_temp;
    vlSelfRef.ascal__DOT__o_ihsize_temp2 = vlSelfRef.__Vdly__ascal__DOT__o_ihsize_temp2;
    vlSelfRef.ascal__DOT__o_hburst = vlSelfRef.__Vdly__ascal__DOT__o_hburst;
    vlSelfRef.ascal__DOT__o_stride = vlSelfRef.__Vdly__ascal__DOT__o_stride;
    vlSelfRef.ascal__DOT__o_readack_sync = vlSelfRef.__Vdly__ascal__DOT__o_readack_sync;
    vlSelfRef.ascal__DOT__o_readack_sync2 = vlSelfRef.__Vdly__ascal__DOT__o_readack_sync2;
    vlSelfRef.ascal__DOT__o_readack = vlSelfRef.__Vdly__ascal__DOT__o_readack;
    vlSelfRef.ascal__DOT__o_readdataack_sync = vlSelfRef.__Vdly__ascal__DOT__o_readdataack_sync;
    vlSelfRef.ascal__DOT__o_readdataack_sync2 = vlSelfRef.__Vdly__ascal__DOT__o_readdataack_sync2;
    vlSelfRef.ascal__DOT__o_readdataack = vlSelfRef.__Vdly__ascal__DOT__o_readdataack;
    vlSelfRef.ascal__DOT__o_fload = vlSelfRef.__Vdly__ascal__DOT__o_fload;
    vlSelfRef.ascal__DOT__o_bibu = vlSelfRef.__Vdly__ascal__DOT__o_bibu;
    vlSelfRef.ascal__DOT__o_hsp = vlSelfRef.__Vdly__ascal__DOT__o_hsp;
    vlSelfRef.ascal__DOT__o_vpe = vlSelfRef.__Vdly__ascal__DOT__o_vpe;
    vlSelfRef.ascal__DOT__o_adrsa = vlSelfRef.__Vdly__ascal__DOT__o_adrsa;
    vlSelfRef.ascal__DOT__o_adrsb = vlSelfRef.__Vdly__ascal__DOT__o_adrsb;
    vlSelfRef.ascal__DOT__o_vacc_ini = vlSelfRef.__Vdly__ascal__DOT__o_vacc_ini;
    vlSelfRef.ascal__DOT__o_hacc_ini = vlSelfRef.__Vdly__ascal__DOT__o_hacc_ini;
    vlSelfRef.ascal__DOT__o_hbcpt = vlSelfRef.__Vdly__ascal__DOT__o_hbcpt;
    vlSelfRef.ascal__DOT__o_state = vlSelfRef.__Vdly__ascal__DOT__o_state;
    vlSelfRef.ascal__DOT__o_read_pre = vlSelfRef.__Vdly__ascal__DOT__o_read_pre;
    vlSelfRef.ascal__DOT__o_vacpt = vlSelfRef.__Vdly__ascal__DOT__o_vacpt;
    vlSelfRef.ascal__DOT__o_vacptl = vlSelfRef.__Vdly__ascal__DOT__o_vacptl;
    vlSelfRef.ascal__DOT__o_vcarrym = vlSelfRef.__Vdly__ascal__DOT__o_vcarrym;
    vlSelfRef.ascal__DOT__o_run = vlSelfRef.__Vdly__ascal__DOT__o_run;
    vlSelfRef.ascal__DOT__o_rline = vlSelfRef.__Vdly__ascal__DOT__o_rline;
    vlSelfRef.ascal__DOT__o_adrs_pre = vlSelfRef.__Vdly__ascal__DOT__o_adrs_pre;
    vlSelfRef.ascal__DOT__o_alt = vlSelfRef.__Vdly__ascal__DOT__o_alt;
    vlSelfRef.ascal__DOT__o_sh = vlSelfRef.__Vdly__ascal__DOT__o_sh;
    vlSelfRef.ascal__DOT__o_copy = vlSelfRef.__Vdly__ascal__DOT__o_copy;
    vlSelfRef.ascal__DOT__o_adturn = vlSelfRef.__Vdly__ascal__DOT__o_adturn;
    vlSelfRef.ascal__DOT__o_pshift = vlSelfRef.__Vdly__ascal__DOT__o_pshift;
    vlSelfRef.ascal__DOT__o_ihsizem = vlSelfRef.__Vdly__ascal__DOT__o_ihsizem;
    vlSelfRef.ascal__DOT__o_hacc_next = vlSelfRef.__Vdly__ascal__DOT__o_hacc_next;
    vlSelfRef.ascal__DOT__o_hacpt = vlSelfRef.__Vdly__ascal__DOT__o_hacpt;
    vlSelfRef.ascal__DOT__o_dshi = vlSelfRef.__Vdly__ascal__DOT__o_dshi;
    vlSelfRef.ascal__DOT__o_acpt = vlSelfRef.__Vdly__ascal__DOT__o_acpt;
    vlSelfRef.ascal__DOT__o_first = vlSelfRef.__Vdly__ascal__DOT__o_first;
    vlSelfRef.ascal__DOT__o_last = vlSelfRef.__Vdly__ascal__DOT__o_last;
    vlSelfRef.ascal__DOT__o_ad = vlSelfRef.__Vdly__ascal__DOT__o_ad;
    vlSelfRef.ascal__DOT__o_last1 = vlSelfRef.__Vdly__ascal__DOT__o_last1;
    vlSelfRef.ascal__DOT__o_last2 = vlSelfRef.__Vdly__ascal__DOT__o_last2;
    vlSelfRef.ascal__DOT__o_acpt1 = vlSelfRef.__Vdly__ascal__DOT__o_acpt1;
    vlSelfRef.ascal__DOT__o_acpt2 = vlSelfRef.__Vdly__ascal__DOT__o_acpt2;
    vlSelfRef.ascal__DOT__o_acpt3 = vlSelfRef.__Vdly__ascal__DOT__o_acpt3;
    vlSelfRef.ascal__DOT__o_ad1 = vlSelfRef.__Vdly__ascal__DOT__o_ad1;
    vlSelfRef.ascal__DOT__o_ad2 = vlSelfRef.__Vdly__ascal__DOT__o_ad2;
    vlSelfRef.ascal__DOT__o_sh1 = vlSelfRef.__Vdly__ascal__DOT__o_sh1;
    vlSelfRef.ascal__DOT__o_sh2 = vlSelfRef.__Vdly__ascal__DOT__o_sh2;
    vlSelfRef.ascal__DOT__o_sh3 = vlSelfRef.__Vdly__ascal__DOT__o_sh3;
    vlSelfRef.ascal__DOT__o_sh4 = vlSelfRef.__Vdly__ascal__DOT__o_sh4;
    vlSelfRef.ascal__DOT__o_lastt1 = vlSelfRef.__Vdly__ascal__DOT__o_lastt1;
    vlSelfRef.ascal__DOT__o_lastt2 = vlSelfRef.__Vdly__ascal__DOT__o_lastt2;
    vlSelfRef.ascal__DOT__o_lastt3 = vlSelfRef.__Vdly__ascal__DOT__o_lastt3;
    vlSelfRef.ascal__DOT__o_lastt4 = vlSelfRef.__Vdly__ascal__DOT__o_lastt4;
    vlSelfRef.ascal__DOT__o_hpixs = vlSelfRef.__Vdly__ascal__DOT__o_hpixs;
    vlSelfRef.ascal__DOT__o_hpix0 = vlSelfRef.__Vdly__ascal__DOT__o_hpix0;
    vlSelfRef.ascal__DOT__o_hpix1 = vlSelfRef.__Vdly__ascal__DOT__o_hpix1;
    vlSelfRef.ascal__DOT__o_hpix2 = vlSelfRef.__Vdly__ascal__DOT__o_hpix2;
    vlSelfRef.ascal__DOT__o_readlev = vlSelfRef.__Vdly__ascal__DOT__o_readlev;
    vlSelfRef.ascal__DOT__o_copylev = vlSelfRef.__Vdly__ascal__DOT__o_copylev;
    vlSelfRef.ascal__DOT__o_hmin_r = vlSelfRef.__Vdly__ascal__DOT__o_hmin_r;
    vlSelfRef.ascal__DOT__o_copyv = vlSelfRef.__Vdly__ascal__DOT__o_copyv;
    vlSelfRef.ascal__DOT__o_format = vlSelfRef.__Vdly__ascal__DOT__o_format;
    vlSelfRef.ascal__DOT__o_acpt4 = vlSelfRef.__Vdly__ascal__DOT__o_acpt4;
    if (vlSelfRef.__VdlySet__ascal__DOT__o_off__v0) {
        vlSelfRef.ascal__DOT__o_off[0U] = __VdlyVal__ascal__DOT__o_off__v0;
        vlSelfRef.ascal__DOT__o_off[1U] = __VdlyVal__ascal__DOT__o_off__v1;
    }
    if (vlSelfRef.__VdlySet__ascal__DOT__o_off__v2) {
        vlSelfRef.ascal__DOT__o_off[0U] = __VdlyVal__ascal__DOT__o_off__v2;
    }
    if (vlSelfRef.__VdlySet__ascal__DOT__o_off__v3) {
        vlSelfRef.ascal__DOT__o_off[1U] = __VdlyVal__ascal__DOT__o_off__v3;
    }
    if (vlSelfRef.__VdlySet__ascal__DOT__o_off__v4) {
        vlSelfRef.ascal__DOT__o_off[2U] = __VdlyVal__ascal__DOT__o_off__v4;
    }
}
