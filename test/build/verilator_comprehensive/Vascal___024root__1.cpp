// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vascal.h for the primary calling header

#include "Vascal__pch.h"

void Vascal___024root___nba_sequent__TOP__12(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__12\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    QData/*39:0*/ __VdlyVal__ascal__DOT__o_a_poly_mem__v0;
    __VdlyVal__ascal__DOT__o_a_poly_mem__v0 = 0;
    CData/*3:0*/ __VdlyDim0__ascal__DOT__o_a_poly_mem__v0;
    __VdlyDim0__ascal__DOT__o_a_poly_mem__v0 = 0;
    QData/*39:0*/ __VdlyVal__ascal__DOT__o_a_poly_mem__v1;
    __VdlyVal__ascal__DOT__o_a_poly_mem__v1 = 0;
    CData/*3:0*/ __VdlyDim0__ascal__DOT__o_a_poly_mem__v1;
    __VdlyDim0__ascal__DOT__o_a_poly_mem__v1 = 0;
    QData/*39:0*/ __VdlyVal__ascal__DOT__o_v_poly_mem__v0;
    __VdlyVal__ascal__DOT__o_v_poly_mem__v0 = 0;
    CData/*3:0*/ __VdlyDim0__ascal__DOT__o_v_poly_mem__v0;
    __VdlyDim0__ascal__DOT__o_v_poly_mem__v0 = 0;
    QData/*39:0*/ __VdlyVal__ascal__DOT__o_h_poly_mem__v0;
    __VdlyVal__ascal__DOT__o_h_poly_mem__v0 = 0;
    CData/*3:0*/ __VdlyDim0__ascal__DOT__o_h_poly_mem__v0;
    __VdlyDim0__ascal__DOT__o_h_poly_mem__v0 = 0;
    // Body
    if ((4U & (IData)(vlSelfRef.ascal__DOT__poly_wr_mode))) {
        if ((2U & (IData)(vlSelfRef.ascal__DOT__poly_wr_mode))) {
            if ((1U & (~ (IData)(vlSelfRef.ascal__DOT__poly_wr_mode)))) {
                __VdlyVal__ascal__DOT__o_a_poly_mem__v0 
                    = vlSelfRef.ascal__DOT__poly_tdw;
                __VdlyDim0__ascal__DOT__o_a_poly_mem__v0 
                    = vlSelfRef.ascal__DOT__poly_a2;
                vlSelfRef.__VdlySet__ascal__DOT__o_a_poly_mem__v0 = 1U;
                vlSelfRef.ascal__DOT__o_v_poly_adaptive = 1U;
            }
        } else if ((1U & (IData)(vlSelfRef.ascal__DOT__poly_wr_mode))) {
            __VdlyVal__ascal__DOT__o_a_poly_mem__v1 
                = vlSelfRef.ascal__DOT__poly_tdw;
            __VdlyDim0__ascal__DOT__o_a_poly_mem__v1 
                = vlSelfRef.ascal__DOT__poly_a2;
            vlSelfRef.__VdlySet__ascal__DOT__o_a_poly_mem__v1 = 1U;
            vlSelfRef.ascal__DOT__o_h_poly_adaptive = 1U;
        }
    } else if ((2U & (IData)(vlSelfRef.ascal__DOT__poly_wr_mode))) {
        if ((1U & (~ (IData)(vlSelfRef.ascal__DOT__poly_wr_mode)))) {
            __VdlyVal__ascal__DOT__o_v_poly_mem__v0 
                = vlSelfRef.ascal__DOT__poly_tdw;
            __VdlyDim0__ascal__DOT__o_v_poly_mem__v0 
                = vlSelfRef.ascal__DOT__poly_a2;
            vlSelfRef.__VdlySet__ascal__DOT__o_v_poly_mem__v0 = 1U;
            vlSelfRef.ascal__DOT__o_v_poly_adaptive = 0U;
        }
    } else if ((1U & (IData)(vlSelfRef.ascal__DOT__poly_wr_mode))) {
        __VdlyVal__ascal__DOT__o_h_poly_mem__v0 = vlSelfRef.ascal__DOT__poly_tdw;
        __VdlyDim0__ascal__DOT__o_h_poly_mem__v0 = vlSelfRef.ascal__DOT__poly_a2;
        vlSelfRef.__VdlySet__ascal__DOT__o_h_poly_mem__v0 = 1U;
        vlSelfRef.ascal__DOT__o_h_poly_adaptive = 0U;
    }
    if (vlSelfRef.__VdlySet__ascal__DOT__o_v_poly_mem__v0) {
        vlSelfRef.ascal__DOT__o_v_poly_mem[__VdlyDim0__ascal__DOT__o_v_poly_mem__v0] 
            = __VdlyVal__ascal__DOT__o_v_poly_mem__v0;
    }
    if (vlSelfRef.__VdlySet__ascal__DOT__o_h_poly_mem__v0) {
        vlSelfRef.ascal__DOT__o_h_poly_mem[__VdlyDim0__ascal__DOT__o_h_poly_mem__v0] 
            = __VdlyVal__ascal__DOT__o_h_poly_mem__v0;
    }
    if (vlSelfRef.__VdlySet__ascal__DOT__o_a_poly_mem__v0) {
        vlSelfRef.ascal__DOT__o_a_poly_mem[__VdlyDim0__ascal__DOT__o_a_poly_mem__v0] 
            = __VdlyVal__ascal__DOT__o_a_poly_mem__v0;
    }
    if (vlSelfRef.__VdlySet__ascal__DOT__o_a_poly_mem__v1) {
        vlSelfRef.ascal__DOT__o_a_poly_mem[__VdlyDim0__ascal__DOT__o_a_poly_mem__v1] 
            = __VdlyVal__ascal__DOT__o_a_poly_mem__v1;
    }
    vlSelfRef.ascal__DOT__poly_a2 = (0x0000000fU & 
                                     ((IData)(vlSelfRef.poly_a) 
                                      >> 2U));
    vlSelfRef.ascal__DOT__poly_wr_mode = ((6U & (IData)(vlSelfRef.ascal__DOT__poly_wr_mode)) 
                                          | ((IData)(vlSelfRef.poly_wr) 
                                             & (~ ((IData)(vlSelfRef.poly_a) 
                                                   >> 6U))));
    vlSelfRef.ascal__DOT__poly_wr_mode = ((1U & (IData)(vlSelfRef.ascal__DOT__poly_wr_mode)) 
                                          | (6U & (
                                                   ((- (IData)((IData)(vlSelfRef.poly_wr))) 
                                                    << 1U) 
                                                   & ((IData)(vlSelfRef.poly_a) 
                                                      >> 5U))));
    if (vlSelfRef.poly_wr) {
        vlSelfRef.ascal__DOT____Vlvbound_ha5474f2f__0 
            = vlSelfRef.poly_dw;
        if ((0x27U >= (0x0000003fU & ((IData)(0x0000000aU) 
                                      * ((IData)(3U) 
                                         - (3U & (IData)(vlSelfRef.poly_a))))))) {
            vlSelfRef.ascal__DOT__poly_tdw = (((~ (0x00000000000003ffULL 
                                                   << 
                                                   (0x0000003fU 
                                                    & ((IData)(0x0000000aU) 
                                                       * 
                                                       ((IData)(3U) 
                                                        - 
                                                        (3U 
                                                         & (IData)(vlSelfRef.poly_a))))))) 
                                               & vlSelfRef.ascal__DOT__poly_tdw) 
                                              | (0x000000ffffffffffULL 
                                                 & ((QData)((IData)(vlSelfRef.ascal__DOT____Vlvbound_ha5474f2f__0)) 
                                                    << 
                                                    (0x0000003fU 
                                                     & ((IData)(0x0000000aU) 
                                                        * 
                                                        ((IData)(3U) 
                                                         - 
                                                         (3U 
                                                          & (IData)(vlSelfRef.poly_a))))))));
        }
    }
}

void Vascal___024root___nba_sequent__TOP__13(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__13\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ascal__DOT__avl_reset_na = vlSelfRef.reset_na;
}

void Vascal___024root___nba_sequent__TOP__14(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__14\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ascal__DOT__avl_readack = vlSelfRef.__Vdly__ascal__DOT__avl_readack;
    vlSelfRef.ascal__DOT__avl_readdataack = vlSelfRef.__Vdly__ascal__DOT__avl_readdataack;
}

void Vascal___024root___nba_sequent__TOP__15(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__15\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ascal__DOT__o_vcpt_pre3 = vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre3;
    vlSelfRef.ascal__DOT__o_vcpt_pre = vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre;
    vlSelfRef.ascal__DOT__o_vcpt_pre2 = vlSelfRef.__Vdly__ascal__DOT__o_vcpt_pre2;
    vlSelfRef.ascal__DOT__o_hsv = vlSelfRef.__Vdly__ascal__DOT__o_hsv;
    vlSelfRef.ascal__DOT__o_vsv = vlSelfRef.__Vdly__ascal__DOT__o_vsv;
    vlSelfRef.ascal__DOT__pal_idx_lsb = (1U & (IData)(vlSelfRef.ascal__DOT__pal_idx));
    vlSelfRef.ascal__DOT__o_fb_pal_dr2 = vlSelfRef.ascal__DOT__pal2_mem
        [vlSelfRef.ascal__DOT__pal_idx];
    vlSelfRef.ascal__DOT__o_fb_pal_dr_x2 = vlSelfRef.ascal__DOT__pal1_mem
        [(0x0000007fU & ((IData)(vlSelfRef.ascal__DOT__pal_idx) 
                         >> 1U))];
    vlSelfRef.ascal__DOT__o_dr[0U] = vlSelfRef.ascal__DOT__o_dpram
        [vlSelfRef.ascal__DOT__o_ad3][0U];
    vlSelfRef.ascal__DOT__o_dr[1U] = vlSelfRef.ascal__DOT__o_dpram
        [vlSelfRef.ascal__DOT__o_ad3][1U];
    vlSelfRef.ascal__DOT__o_dr[2U] = vlSelfRef.ascal__DOT__o_dpram
        [vlSelfRef.ascal__DOT__o_ad3][2U];
    vlSelfRef.ascal__DOT__o_dr[3U] = vlSelfRef.ascal__DOT__o_dpram
        [vlSelfRef.ascal__DOT__o_ad3][3U];
}

void Vascal___024root___nba_sequent__TOP__16(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__16\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ascal__DOT__o_reset_na = vlSelfRef.reset_na;
}

void Vascal___024root___nba_sequent__TOP__17(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__17\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*3:0*/ __Vfunc_ascal__DOT__bil_frac__0__Vfuncout;
    __Vfunc_ascal__DOT__bil_frac__0__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bil_frac__0__f;
    __Vfunc_ascal__DOT__bil_frac__0__f = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__bil_calc__1__Vfuncout;
    __Vfunc_ascal__DOT__bil_calc__1__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__bil_calc__1__f;
    __Vfunc_ascal__DOT__bil_calc__1__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bil_calc__1__p1;
    __Vfunc_ascal__DOT__bil_calc__1__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bil_calc__1__p2;
    __Vfunc_ascal__DOT__bil_calc__1__p2 = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__bil_calc__1__x;
    __Vfunc_ascal__DOT__bil_calc__1__x = 0;
    CData/*4:0*/ __Vfunc_ascal__DOT__bil_calc__1__fp;
    __Vfunc_ascal__DOT__bil_calc__1__fp = 0;
    CData/*4:0*/ __Vfunc_ascal__DOT__bil_calc__1__fn;
    __Vfunc_ascal__DOT__bil_calc__1__fn = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__near_frac__2__Vfuncout;
    __Vfunc_ascal__DOT__near_frac__2__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__near_frac__2__f;
    __Vfunc_ascal__DOT__near_frac__2__f = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__near_calc__3__Vfuncout;
    __Vfunc_ascal__DOT__near_calc__3__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__near_calc__3__f;
    __Vfunc_ascal__DOT__near_calc__3__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__near_calc__3__p1;
    __Vfunc_ascal__DOT__near_calc__3__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__near_calc__3__p2;
    __Vfunc_ascal__DOT__near_calc__3__p2 = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__near_calc__3__x;
    __Vfunc_ascal__DOT__near_calc__3__x = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__near_calc__3__Z;
    __Vfunc_ascal__DOT__near_calc__3__Z = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__4__v;
    __Vfunc_ascal__DOT__bound_bil__4__v = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__5__v;
    __Vfunc_ascal__DOT__bound_bil__5__v = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__6__v;
    __Vfunc_ascal__DOT__bound_bil__6__v = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__bil_frac__7__Vfuncout;
    __Vfunc_ascal__DOT__bil_frac__7__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__bil_frac__7__f;
    __Vfunc_ascal__DOT__bil_frac__7__f = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__bil_calc__8__Vfuncout;
    __Vfunc_ascal__DOT__bil_calc__8__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__bil_calc__8__f;
    __Vfunc_ascal__DOT__bil_calc__8__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bil_calc__8__p1;
    __Vfunc_ascal__DOT__bil_calc__8__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__bil_calc__8__p2;
    __Vfunc_ascal__DOT__bil_calc__8__p2 = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__bil_calc__8__x;
    __Vfunc_ascal__DOT__bil_calc__8__x = 0;
    CData/*4:0*/ __Vfunc_ascal__DOT__bil_calc__8__fp;
    __Vfunc_ascal__DOT__bil_calc__8__fp = 0;
    CData/*4:0*/ __Vfunc_ascal__DOT__bil_calc__8__fn;
    __Vfunc_ascal__DOT__bil_calc__8__fn = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__near_frac__9__Vfuncout;
    __Vfunc_ascal__DOT__near_frac__9__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_ascal__DOT__near_frac__9__f;
    __Vfunc_ascal__DOT__near_frac__9__f = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__near_calc__10__Vfuncout;
    __Vfunc_ascal__DOT__near_calc__10__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__near_calc__10__f;
    __Vfunc_ascal__DOT__near_calc__10__f = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__near_calc__10__p1;
    __Vfunc_ascal__DOT__near_calc__10__p1 = 0;
    IData/*23:0*/ __Vfunc_ascal__DOT__near_calc__10__p2;
    __Vfunc_ascal__DOT__near_calc__10__p2 = 0;
    QData/*38:0*/ __Vfunc_ascal__DOT__near_calc__10__x;
    __Vfunc_ascal__DOT__near_calc__10__x = 0;
    CData/*3:0*/ __Vfunc_ascal__DOT__near_calc__10__Z;
    __Vfunc_ascal__DOT__near_calc__10__Z = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__11__v;
    __Vfunc_ascal__DOT__bound_bil__11__v = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__12__v;
    __Vfunc_ascal__DOT__bound_bil__12__v = 0;
    SData/*12:0*/ __Vfunc_ascal__DOT__bound_bil__13__v;
    __Vfunc_ascal__DOT__bound_bil__13__v = 0;
    VlWide<4>/*119:0*/ __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout;
    VL_ZERO_W(120, __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout);
    VlWide<4>/*119:0*/ __Vfunc_ascal__DOT__shift_ishift__14__shift;
    VL_ZERO_W(120, __Vfunc_ascal__DOT__shift_ishift__14__shift);
    IData/*23:0*/ __Vfunc_ascal__DOT__shift_ishift__14__pix;
    __Vfunc_ascal__DOT__shift_ishift__14__pix = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__shift_ishift__14__fmt;
    __Vfunc_ascal__DOT__shift_ishift__14__fmt = 0;
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__shift_ipack__15__i_dw;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__shift_ipack__15__i_dw);
    IData/*31:0*/ __Vfunc_ascal__DOT__shift_ipack__15__acpt;
    __Vfunc_ascal__DOT__shift_ipack__15__acpt = 0;
    VlWide<4>/*119:0*/ __Vfunc_ascal__DOT__shift_ipack__15__shift;
    VL_ZERO_W(120, __Vfunc_ascal__DOT__shift_ipack__15__shift);
    IData/*23:0*/ __Vfunc_ascal__DOT__shift_ipack__15__pix;
    __Vfunc_ascal__DOT__shift_ipack__15__pix = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__shift_ipack__15__fmt;
    __Vfunc_ascal__DOT__shift_ipack__15__fmt = 0;
    VlWide<4>/*127:0*/ __Vfunc_ascal__DOT__shift_ipack__15__dw;
    VL_ZERO_W(128, __Vfunc_ascal__DOT__shift_ipack__15__dw);
    IData/*31:0*/ __Vfunc_ascal__DOT__shift_inext__16__acpt;
    __Vfunc_ascal__DOT__shift_inext__16__acpt = 0;
    CData/*1:0*/ __Vfunc_ascal__DOT__shift_inext__16__fmt;
    __Vfunc_ascal__DOT__shift_inext__16__fmt = 0;
    // Body
    if (vlSelfRef.ascal__DOT__i_reset_na) {
        vlSelfRef.__Vdly__ascal__DOT__i_push = 0U;
        vlSelfRef.__Vdly__ascal__DOT__i_pushhead = 0U;
        vlSelfRef.__Vdly__ascal__DOT__i_eol = 0U;
        vlSelfRef.__Vdly__ascal__DOT__i_freeze = vlSelfRef.freeze;
        vlSelfRef.__Vdly__ascal__DOT__i_bob_deint = vlSelfRef.bob_deint;
        vlSelfRef.__Vdly__ascal__DOT__i_iauto = vlSelfRef.iauto;
        vlSelfRef.__Vdly__ascal__DOT__i_wreq = 0U;
        vlSelfRef.ascal__DOT__i_wr = 0U;
        vlSelfRef.__Vdly__ascal__DOT__i_head[2U] = 
            ((0x0000ffffU & vlSelfRef.__Vdly__ascal__DOT__i_head[2U]) 
             | ((IData)((0x0000010001000000ULL | ((QData)((IData)(vlSelfRef.ascal__DOT__i_format)) 
                                                  << 0x00000020U))) 
                << 0x00000010U));
        vlSelfRef.__Vdly__ascal__DOT__i_head[3U] = 
            (((IData)((0x0000010001000000ULL | ((QData)((IData)(vlSelfRef.ascal__DOT__i_format)) 
                                                << 0x00000020U))) 
              >> 0x00000010U) | ((IData)(((0x0000010001000000ULL 
                                           | ((QData)((IData)(vlSelfRef.ascal__DOT__i_format)) 
                                              << 0x00000020U)) 
                                          >> 0x00000020U)) 
                                 << 0x00000010U));
        vlSelfRef.__Vdly__ascal__DOT__i_head[2U] = 
            ((0xff00ffffU & vlSelfRef.__Vdly__ascal__DOT__i_head[2U]) 
             | (((((IData)(vlSelfRef.ascal__DOT__i_count) 
                   << 5U) | (0x00000010U & ((IData)(vlSelfRef.ascal__DOT__i_mode) 
                                            << 1U))) 
                 | ((((IData)(vlSelfRef.ascal__DOT__i_vdown) 
                      << 3U) | ((IData)(vlSelfRef.ascal__DOT__i_hdown) 
                                << 2U)) | (((IData)(vlSelfRef.ascal__DOT__i_flm) 
                                            << 1U) 
                                           | (IData)(vlSelfRef.ascal__DOT__i_inter)))) 
                << 0x00000010U));
        vlSelfRef.__Vdly__ascal__DOT__i_head[1U] = 
            ((0x0000ffffU & vlSelfRef.__Vdly__ascal__DOT__i_head[1U]) 
             | ((IData)(vlSelfRef.ascal__DOT__i_vrsize) 
                << 0x00000010U));
        vlSelfRef.__Vdly__ascal__DOT__i_head[2U] = 
            ((0xffff0000U & vlSelfRef.__Vdly__ascal__DOT__i_head[2U]) 
             | (0x0000ffffU & ((0x0000ffffU & (IData)(vlSelfRef.ascal__DOT__i_hrsize)) 
                               | ((IData)(vlSelfRef.ascal__DOT__i_vrsize) 
                                  >> 0x00000010U))));
        vlSelfRef.__Vdly__ascal__DOT__i_head[1U] = 
            ((0xffff0000U & vlSelfRef.__Vdly__ascal__DOT__i_head[1U]) 
             | (0x0000ffffU & VL_SHIFTL_III(16,32,32, (IData)(vlSelfRef.ascal__DOT__i_hburst), 8U)));
        vlSelfRef.__Vdly__ascal__DOT__i_head[0U] = 
            (((IData)(vlSelfRef.ascal__DOT__i_ohsize) 
              << 0x00000010U) | (IData)(vlSelfRef.ascal__DOT__i_ovsize));
        vlSelfRef.__Vdly__ascal__DOT__i_ppix = (((IData)(vlSelfRef.i_r) 
                                                 << 0x00000010U) 
                                                | (((IData)(vlSelfRef.i_g) 
                                                    << 8U) 
                                                   | (IData)(vlSelfRef.i_b)));
        vlSelfRef.__Vdly__ascal__DOT__i_pvs = vlSelfRef.i_vs;
        vlSelfRef.__Vdly__ascal__DOT__i_pfl = vlSelfRef.i_fl;
        vlSelfRef.__Vdly__ascal__DOT__i_pde = vlSelfRef.i_de;
        vlSelfRef.__Vdly__ascal__DOT__i_pce = vlSelfRef.i_ce;
        if (vlSelfRef.ascal__DOT__i_pce) {
            vlSelfRef.__Vdly__ascal__DOT__i_vs_pre 
                = vlSelfRef.ascal__DOT__i_pvs;
            vlSelfRef.__Vdly__ascal__DOT__i_de_pre 
                = vlSelfRef.ascal__DOT__i_pde;
            vlSelfRef.__Vdly__ascal__DOT__i_fl_pre 
                = vlSelfRef.ascal__DOT__i_pfl;
            if (((IData)(vlSelfRef.ascal__DOT__i_pfl) 
                 != (IData)(vlSelfRef.ascal__DOT__i_fl_pre))) {
                vlSelfRef.__Vdly__ascal__DOT__i_intercnt = 3U;
            } else if ((((IData)(vlSelfRef.ascal__DOT__i_pvs) 
                         & (~ (IData)(vlSelfRef.ascal__DOT__i_vs_pre))) 
                        & (0U < (IData)(vlSelfRef.ascal__DOT__i_intercnt)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_intercnt 
                    = (3U & ((IData)(vlSelfRef.ascal__DOT__i_intercnt) 
                             - (IData)(1U)));
            }
            vlSelfRef.__Vdly__ascal__DOT__i_inter = 
                (0U < (IData)(vlSelfRef.ascal__DOT__i_intercnt));
            if (((IData)(vlSelfRef.ascal__DOT__i_pvs) 
                 & (~ (IData)(vlSelfRef.ascal__DOT__i_vs_pre)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_sof = 1U;
            }
            if (((IData)(vlSelfRef.ascal__DOT__i_pde) 
                 & (~ (IData)(vlSelfRef.ascal__DOT__i_de_pre)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_flm 
                    = vlSelfRef.ascal__DOT__i_pfl;
                vlSelfRef.__Vdly__ascal__DOT__i_vimax 
                    = vlSelfRef.ascal__DOT__i_vcpt;
                vlSelfRef.__Vdly__ascal__DOT__i_hcpt = 0U;
            } else {
                vlSelfRef.__Vdly__ascal__DOT__i_hcpt 
                    = (0x00000fffU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__i_hcpt)));
            }
            if (((IData)(vlSelfRef.ascal__DOT__i_pde) 
                 & (IData)(vlSelfRef.ascal__DOT__i_sof))) {
                vlSelfRef.__Vdly__ascal__DOT__i_sof = 0U;
                vlSelfRef.__Vdly__ascal__DOT__i_vcpt = 0U;
                if ((((IData)(vlSelfRef.ascal__DOT__i_inter) 
                      & (~ (IData)(vlSelfRef.ascal__DOT__i_flm))) 
                     & (~ (IData)(vlSelfRef.ascal__DOT__i_half)))) {
                    vlSelfRef.ascal__DOT____Vlvbound_haceb73a2__0 = 0U;
                    vlSelfRef.__Vdly__ascal__DOT__i_line = 1U;
                    if (VL_LIKELY(((2U >= (IData)(vlSelfRef.ascal__DOT__o_ibuf1))))) {
                        vlSelfRef.ascal__DOT__i_wfl 
                            = (((~ ((IData)(1U) << (IData)(vlSelfRef.ascal__DOT__o_ibuf1))) 
                                & (IData)(vlSelfRef.ascal__DOT__i_wfl)) 
                               | (7U & ((IData)(vlSelfRef.ascal__DOT____Vlvbound_haceb73a2__0) 
                                        << (IData)(vlSelfRef.ascal__DOT__o_ibuf1))));
                    }
                    vlSelfRef.__Vdly__ascal__DOT__i_adrsi 
                        = ((IData)(0x00000100U) + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_hburst), 8U));
                } else {
                    vlSelfRef.ascal__DOT____Vlvbound_hc58659cd__0 = 1U;
                    vlSelfRef.__Vdly__ascal__DOT__i_line = 0U;
                    if (VL_LIKELY(((2U >= (IData)(vlSelfRef.ascal__DOT__o_ibuf0))))) {
                        vlSelfRef.ascal__DOT__i_wfl 
                            = (((~ ((IData)(1U) << (IData)(vlSelfRef.ascal__DOT__o_ibuf0))) 
                                & (IData)(vlSelfRef.ascal__DOT__i_wfl)) 
                               | (7U & ((IData)(vlSelfRef.ascal__DOT____Vlvbound_hc58659cd__0) 
                                        << (IData)(vlSelfRef.ascal__DOT__o_ibuf0))));
                    }
                    vlSelfRef.__Vdly__ascal__DOT__i_adrsi = 0x00000100U;
                }
            }
            vlSelfRef.__Vdly__ascal__DOT__i_ven = (
                                                   ((((IData)(vlSelfRef.ascal__DOT__i_hcpt) 
                                                      >= (IData)(vlSelfRef.ascal__DOT__i_hmin)) 
                                                     & ((IData)(vlSelfRef.ascal__DOT__i_hcpt) 
                                                        <= (IData)(vlSelfRef.ascal__DOT__i_hmax))) 
                                                    & ((IData)(vlSelfRef.ascal__DOT__i_vcpt) 
                                                       >= (IData)(vlSelfRef.ascal__DOT__i_vmin))) 
                                                   & ((IData)(vlSelfRef.ascal__DOT__i_vcpt) 
                                                      <= (IData)(vlSelfRef.ascal__DOT__i_vmax)));
            vlSelfRef.ascal__DOT__i_endframe0 = ((IData)(vlSelfRef.i_vs) 
                                                 & (((~ (IData)(vlSelfRef.ascal__DOT__i_inter)) 
                                                     | (IData)(vlSelfRef.ascal__DOT__i_flm)) 
                                                    | (IData)(vlSelfRef.ascal__DOT__i_bob_deint)));
            vlSelfRef.ascal__DOT__i_endframe1 = ((IData)(vlSelfRef.i_vs) 
                                                 & (((~ (IData)(vlSelfRef.ascal__DOT__i_inter)) 
                                                     | (~ (IData)(vlSelfRef.ascal__DOT__i_flm))) 
                                                    | (IData)(vlSelfRef.ascal__DOT__i_bob_deint)));
            vlSelfRef.ascal__DOT__i_vss = (((IData)(vlSelfRef.ascal__DOT__i_vcpt) 
                                            >= (IData)(vlSelfRef.ascal__DOT__i_vmin)) 
                                           & ((IData)(vlSelfRef.ascal__DOT__i_vcpt) 
                                              <= (IData)(vlSelfRef.ascal__DOT__i_vmax)));
            if (vlSelfRef.ascal__DOT__i_iauto) {
                vlSelfRef.__Vdly__ascal__DOT__i_hmin = 0U;
                vlSelfRef.__Vdly__ascal__DOT__i_hmax 
                    = vlSelfRef.ascal__DOT__i_himax;
                vlSelfRef.__Vdly__ascal__DOT__i_vmin = 0U;
                if ((((IData)(vlSelfRef.ascal__DOT__i_pvs) 
                      & (~ (IData)(vlSelfRef.ascal__DOT__i_vs_pre))) 
                     & ((~ (IData)(vlSelfRef.ascal__DOT__i_inter)) 
                        | (~ (IData)(vlSelfRef.ascal__DOT__i_pfl))))) {
                    vlSelfRef.__Vdly__ascal__DOT__i_vmax 
                        = vlSelfRef.ascal__DOT__i_vimax;
                }
            } else {
                vlSelfRef.__Vdly__ascal__DOT__i_hmin 
                    = vlSelfRef.himin;
                vlSelfRef.__Vdly__ascal__DOT__i_hmax 
                    = vlSelfRef.himax;
                vlSelfRef.__Vdly__ascal__DOT__i_vmin 
                    = vlSelfRef.vimin;
                if ((((IData)(vlSelfRef.ascal__DOT__i_pvs) 
                      & (~ (IData)(vlSelfRef.ascal__DOT__i_vs_pre))) 
                     & ((~ (IData)(vlSelfRef.ascal__DOT__i_inter)) 
                        | (~ (IData)(vlSelfRef.ascal__DOT__i_pfl))))) {
                    vlSelfRef.__Vdly__ascal__DOT__i_vmax 
                        = vlSelfRef.vimax;
                }
            }
            if ((((IData)(vlSelfRef.ascal__DOT__i_pvs) 
                  & (~ (IData)(vlSelfRef.ascal__DOT__i_vs_pre))) 
                 & ((~ (IData)(vlSelfRef.ascal__DOT__i_inter)) 
                    | (~ (IData)(vlSelfRef.ascal__DOT__i_pfl))))) {
                vlSelfRef.i_vdmax = vlSelfRef.ascal__DOT__i_vimax;
            }
            vlSelfRef.i_hdmax = vlSelfRef.ascal__DOT__i_himax;
            vlSelfRef.__Vdly__ascal__DOT__i_hburst 
                = (0x0000001fU & (((0U == (IData)(vlSelfRef.ascal__DOT__i_format)) 
                                   | (3U == (IData)(vlSelfRef.ascal__DOT__i_format)))
                                   ? (((IData)(0x000000ffU) 
                                       + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_hrsize), 1U)) 
                                      >> 8U) : ((1U 
                                                 == (IData)(vlSelfRef.ascal__DOT__i_format))
                                                 ? 
                                                (((IData)(0x000000ffU) 
                                                  + 
                                                  ((IData)(3U) 
                                                   * (IData)(vlSelfRef.ascal__DOT__i_hrsize))) 
                                                 >> 8U)
                                                 : 
                                                (((IData)(0x000000ffU) 
                                                  + 
                                                  VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_hrsize), 2U)) 
                                                 >> 8U))));
            vlSelfRef.__Vdly__ascal__DOT__i_mode = vlSelfRef.mode;
            vlSelfRef.__Vdly__ascal__DOT__i_format 
                = vlSelfRef.format;
            vlSelfRef.__Vdly__ascal__DOT__i_bil = (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.ascal__DOT__i_mode)));
            vlSelfRef.__Vdly__ascal__DOT__i_hdown = 
                ((IData)(vlSelfRef.ascal__DOT__i_hsize) 
                 > (IData)(vlSelfRef.ascal__DOT__i_ohsize));
            vlSelfRef.__Vdly__ascal__DOT__i_vdown = 
                ((IData)(vlSelfRef.ascal__DOT__i_vsize) 
                 > (IData)(vlSelfRef.ascal__DOT__i_ovsize));
            vlSelfRef.__Vdly__ascal__DOT__i_hsize = 
                (0x00000fffU & ((IData)(1U) + ((IData)(vlSelfRef.ascal__DOT__i_hmax) 
                                               - (IData)(vlSelfRef.ascal__DOT__i_hmin))));
            vlSelfRef.__Vdly__ascal__DOT__i_vmaxmin 
                = (0x00000fffU & ((IData)(1U) + ((IData)(vlSelfRef.ascal__DOT__i_vmax) 
                                                 - (IData)(vlSelfRef.ascal__DOT__i_vmin))));
            if (vlSelfRef.ascal__DOT__i_inter) {
                if (((IData)(vlSelfRef.ascal__DOT__i_ovsize) 
                     < VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_vmaxmin), 1U))) {
                    vlSelfRef.__Vdly__ascal__DOT__i_vsize 
                        = vlSelfRef.ascal__DOT__i_vmaxmin;
                    vlSelfRef.__Vdly__ascal__DOT__i_half = 1U;
                } else {
                    vlSelfRef.__Vdly__ascal__DOT__i_vsize 
                        = (0x00000fffU & VL_SHIFTL_III(12,32,32, (IData)(vlSelfRef.ascal__DOT__i_vmaxmin), 1U));
                    vlSelfRef.__Vdly__ascal__DOT__i_half = 0U;
                }
            } else {
                vlSelfRef.__Vdly__ascal__DOT__i_vsize 
                    = vlSelfRef.ascal__DOT__i_vmaxmin;
                vlSelfRef.__Vdly__ascal__DOT__i_half = 0U;
            }
            vlSelfRef.__Vdly__ascal__DOT__i_ohsize 
                = vlSelfRef.ascal__DOT__o_hsize;
            vlSelfRef.__Vdly__ascal__DOT__i_ovsize 
                = vlSelfRef.ascal__DOT__o_vsize;
            vlSelfRef.__Vdly__ascal__DOT__i_divstart = 0U;
            if (vlSelfRef.ascal__DOT__i_ven) {
                if ((((IData)(vlSelfRef.ascal__DOT__i_hacc) 
                      + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_ohsize), 1U)) 
                     < VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_hsize), 1U))) {
                    vlSelfRef.__Vdly__ascal__DOT__i_hacc 
                        = (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__i_hacc) 
                                          + VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__i_ohsize), 1U)));
                    vlSelfRef.__Vdly__ascal__DOT__i_hnp = 0U;
                } else {
                    vlSelfRef.__Vdly__ascal__DOT__i_hacc 
                        = (0x00001fffU & (((IData)(vlSelfRef.ascal__DOT__i_hacc) 
                                           + VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__i_ohsize), 1U)) 
                                          - VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__i_hsize), 1U)));
                    vlSelfRef.__Vdly__ascal__DOT__i_hnp = 1U;
                }
                vlSelfRef.__Vdly__ascal__DOT__i_hpixp 
                    = vlSelfRef.ascal__DOT__i_ppix;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix0 
                    = vlSelfRef.ascal__DOT__i_hpixp;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix1 
                    = vlSelfRef.ascal__DOT__i_hpix0;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix2 
                    = vlSelfRef.ascal__DOT__i_hpix1;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix3 
                    = vlSelfRef.ascal__DOT__i_hpix2;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix4 
                    = vlSelfRef.ascal__DOT__i_hpix3;
                vlSelfRef.__Vdly__ascal__DOT__i_hnp1 
                    = vlSelfRef.ascal__DOT__i_hnp;
                vlSelfRef.__Vdly__ascal__DOT__i_hnp2 
                    = vlSelfRef.ascal__DOT__i_hnp1;
                vlSelfRef.__Vdly__ascal__DOT__i_hnp3 
                    = vlSelfRef.ascal__DOT__i_hnp2;
                vlSelfRef.__Vdly__ascal__DOT__i_hnp4 
                    = vlSelfRef.ascal__DOT__i_hnp3;
                vlSelfRef.__Vdly__ascal__DOT__i_ven1 = 1U;
            } else {
                vlSelfRef.__Vdly__ascal__DOT__i_hpixp 
                    = vlSelfRef.ascal__DOT__i_ppix;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix0 
                    = vlSelfRef.ascal__DOT__i_hpixp;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix1 
                    = vlSelfRef.ascal__DOT__i_hpix0;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix2 
                    = vlSelfRef.ascal__DOT__i_hpix1;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix3 
                    = vlSelfRef.ascal__DOT__i_hpix2;
                vlSelfRef.__Vdly__ascal__DOT__i_hpix4 
                    = vlSelfRef.ascal__DOT__i_hpix3;
                vlSelfRef.__Vdly__ascal__DOT__i_hnp1 
                    = vlSelfRef.ascal__DOT__i_hnp;
                vlSelfRef.__Vdly__ascal__DOT__i_hnp2 
                    = vlSelfRef.ascal__DOT__i_hnp1;
                vlSelfRef.__Vdly__ascal__DOT__i_hnp3 
                    = vlSelfRef.ascal__DOT__i_hnp2;
                vlSelfRef.__Vdly__ascal__DOT__i_hnp4 
                    = vlSelfRef.ascal__DOT__i_hnp3;
                vlSelfRef.__Vdly__ascal__DOT__i_ven1 = 0U;
            }
            vlSelfRef.__Vdly__ascal__DOT__i_ven2 = vlSelfRef.ascal__DOT__i_ven1;
            vlSelfRef.__Vdly__ascal__DOT__i_ven3 = vlSelfRef.ascal__DOT__i_ven2;
            vlSelfRef.__Vdly__ascal__DOT__i_ven4 = vlSelfRef.ascal__DOT__i_ven3;
            vlSelfRef.__Vdly__ascal__DOT__i_ven5 = vlSelfRef.ascal__DOT__i_ven4;
            vlSelfRef.__Vdly__ascal__DOT__i_ven6 = vlSelfRef.ascal__DOT__i_ven5;
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v = 0U;
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                = (0x0001ffffU & VL_SHIFTL_III(17,32,32, (IData)(vlSelfRef.ascal__DOT__i_hacc), 4U));
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                = (0x0001ffffU & (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                  - VL_SHIFTL_III(17,32,32, (IData)(vlSelfRef.ascal__DOT__i_hsize), 4U)));
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v 
                = ((0x07ffU & (IData)(vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v)) 
                   | (0x00000800U & ((~ (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                         >> 0x10U)) 
                                     << 0x0000000bU)));
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                = (0x0001ffffU & ((0x00010000U & vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v)
                                   ? (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                      + VL_SHIFTL_III(17,32,32, (IData)(vlSelfRef.ascal__DOT__i_hsize), 3U))
                                   : (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                      - VL_SHIFTL_III(17,32,32, (IData)(vlSelfRef.ascal__DOT__i_hsize), 3U))));
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v 
                = ((0x0bffU & (IData)(vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v)) 
                   | (0x00000400U & ((~ (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                         >> 0x10U)) 
                                     << 0x0000000aU)));
            vlSelfRef.__Vdly__ascal__DOT__i_div = vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v;
            vlSelfRef.__Vdly__ascal__DOT__i_dir = vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v;
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                = vlSelfRef.ascal__DOT__i_div;
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v 
                = vlSelfRef.ascal__DOT__i_dir;
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                = (0x0001ffffU & ((0x00010000U & vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v)
                                   ? (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                      + VL_SHIFTL_III(17,32,32, (IData)(vlSelfRef.ascal__DOT__i_hsize), 2U))
                                   : (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                      - VL_SHIFTL_III(17,32,32, (IData)(vlSelfRef.ascal__DOT__i_hsize), 2U))));
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v 
                = ((0x0dffU & (IData)(vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v)) 
                   | (0x00000200U & ((~ (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                         >> 0x10U)) 
                                     << 9U)));
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                = (0x0001ffffU & ((0x00010000U & vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v)
                                   ? (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                      + VL_SHIFTL_III(17,32,32, (IData)(vlSelfRef.ascal__DOT__i_hsize), 1U))
                                   : (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                      - VL_SHIFTL_III(17,32,32, (IData)(vlSelfRef.ascal__DOT__i_hsize), 1U))));
            vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v 
                = ((0x0effU & (IData)(vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v)) 
                   | (0x00000100U & ((~ (vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v 
                                         >> 0x10U)) 
                                     << 8U)));
            vlSelfRef.__Vdly__ascal__DOT__i_h_frac 
                = vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v;
            __Vfunc_ascal__DOT__bound_bil__4__v = (0x00001fffU 
                                                   & (IData)(
                                                             (vlSelfRef.ascal__DOT__i_h_bil_t 
                                                              >> 0x0000001aU)));
            if ((1U & (~ (IData)(vlSelfRef.ascal__DOT__i_hdown)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_hnp = 1U;
            }
            if (vlSelfRef.ascal__DOT__i_bil) {
                __Vfunc_ascal__DOT__bil_frac__0__f 
                    = vlSelfRef.ascal__DOT__i_h_frac;
                __Vfunc_ascal__DOT__bil_frac__0__Vfuncout 
                    = (0x0000000fU & ((IData)(__Vfunc_ascal__DOT__bil_frac__0__f) 
                                      >> 8U));
                vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v 
                    = __Vfunc_ascal__DOT__bil_frac__0__Vfuncout;
                __Vfunc_ascal__DOT__bil_calc__1__p2 
                    = vlSelfRef.ascal__DOT__i_hpix3;
                __Vfunc_ascal__DOT__bil_calc__1__p1 
                    = vlSelfRef.ascal__DOT__i_hpix2;
                __Vfunc_ascal__DOT__bil_calc__1__f 
                    = vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v;
                __Vfunc_ascal__DOT__bil_calc__1__x = 0;
                __Vfunc_ascal__DOT__bil_calc__1__fp 
                    = (0x0000001fU & ((IData)(__Vfunc_ascal__DOT__bil_calc__1__f) 
                                      + (1U & ((IData)(__Vfunc_ascal__DOT__bil_calc__1__f) 
                                               >> 3U))));
                __Vfunc_ascal__DOT__bil_calc__1__fn 
                    = (0x0000001fU & ((IData)(0x10U) 
                                      - (IData)(__Vfunc_ascal__DOT__bil_calc__1__fp)));
                __Vfunc_ascal__DOT__bil_calc__1__x 
                    = ((0x0000000003ffffffULL & __Vfunc_ascal__DOT__bil_calc__1__x) 
                       | ((QData)((IData)((0x00001fffU 
                                           & (((0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bil_calc__1__p2 
                                                   >> 0x00000010U)) 
                                               * (IData)(__Vfunc_ascal__DOT__bil_calc__1__fp)) 
                                              + ((0x000000ffU 
                                                  & (__Vfunc_ascal__DOT__bil_calc__1__p1 
                                                     >> 0x00000010U)) 
                                                 * (IData)(__Vfunc_ascal__DOT__bil_calc__1__fn)))))) 
                          << 0x0000001aU));
                __Vfunc_ascal__DOT__bil_calc__1__x 
                    = ((0x0000007ffc001fffULL & __Vfunc_ascal__DOT__bil_calc__1__x) 
                       | ((QData)((IData)((0x00001fffU 
                                           & (((0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bil_calc__1__p2 
                                                   >> 8U)) 
                                               * (IData)(__Vfunc_ascal__DOT__bil_calc__1__fp)) 
                                              + ((0x000000ffU 
                                                  & (__Vfunc_ascal__DOT__bil_calc__1__p1 
                                                     >> 8U)) 
                                                 * (IData)(__Vfunc_ascal__DOT__bil_calc__1__fn)))))) 
                          << 0x0000000dU));
                __Vfunc_ascal__DOT__bil_calc__1__x 
                    = ((0x0000007fffffe000ULL & __Vfunc_ascal__DOT__bil_calc__1__x) 
                       | (IData)((IData)((0x00001fffU 
                                          & (((0x000000ffU 
                                               & __Vfunc_ascal__DOT__bil_calc__1__p2) 
                                              * (IData)(__Vfunc_ascal__DOT__bil_calc__1__fp)) 
                                             + ((0x000000ffU 
                                                 & __Vfunc_ascal__DOT__bil_calc__1__p1) 
                                                * (IData)(__Vfunc_ascal__DOT__bil_calc__1__fn)))))));
                __Vfunc_ascal__DOT__bil_calc__1__Vfuncout 
                    = __Vfunc_ascal__DOT__bil_calc__1__x;
                vlSelfRef.__Vdly__ascal__DOT__i_h_bil_t 
                    = __Vfunc_ascal__DOT__bil_calc__1__Vfuncout;
            } else {
                __Vfunc_ascal__DOT__near_frac__2__f 
                    = vlSelfRef.ascal__DOT__i_h_frac;
                __Vfunc_ascal__DOT__near_frac__2__Vfuncout 
                    = (0x0000000fU & (- (IData)((1U 
                                                 & ((IData)(__Vfunc_ascal__DOT__near_frac__2__f) 
                                                    >> 0x0bU)))));
                vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v 
                    = __Vfunc_ascal__DOT__near_frac__2__Vfuncout;
                __Vfunc_ascal__DOT__near_calc__3__p2 
                    = vlSelfRef.ascal__DOT__i_hpix3;
                __Vfunc_ascal__DOT__near_calc__3__p1 
                    = vlSelfRef.ascal__DOT__i_hpix2;
                __Vfunc_ascal__DOT__near_calc__3__f 
                    = vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v;
                __Vfunc_ascal__DOT__near_calc__3__x = 0;
                __Vfunc_ascal__DOT__near_calc__3__Z = 0U;
                if ((8U & (IData)(__Vfunc_ascal__DOT__near_calc__3__f))) {
                    __Vfunc_ascal__DOT__near_calc__3__x 
                        = ((0x0000000003ffffffULL & __Vfunc_ascal__DOT__near_calc__3__x) 
                           | ((QData)((IData)(((0x00000ff0U 
                                                & (__Vfunc_ascal__DOT__near_calc__3__p2 
                                                   >> 0x0000000cU)) 
                                               | (IData)(__Vfunc_ascal__DOT__near_calc__3__Z)))) 
                              << 0x0000001aU));
                    __Vfunc_ascal__DOT__near_calc__3__x 
                        = ((0x0000007ffc001fffULL & __Vfunc_ascal__DOT__near_calc__3__x) 
                           | ((QData)((IData)(((0x00000ff0U 
                                                & (__Vfunc_ascal__DOT__near_calc__3__p2 
                                                   >> 4U)) 
                                               | (IData)(__Vfunc_ascal__DOT__near_calc__3__Z)))) 
                              << 0x0000000dU));
                    __Vfunc_ascal__DOT__near_calc__3__x 
                        = ((0x0000007fffffe000ULL & __Vfunc_ascal__DOT__near_calc__3__x) 
                           | (IData)((IData)(((0x00000ff0U 
                                               & (__Vfunc_ascal__DOT__near_calc__3__p2 
                                                  << 4U)) 
                                              | (IData)(__Vfunc_ascal__DOT__near_calc__3__Z)))));
                } else {
                    __Vfunc_ascal__DOT__near_calc__3__x 
                        = ((0x0000000003ffffffULL & __Vfunc_ascal__DOT__near_calc__3__x) 
                           | ((QData)((IData)(((0x00000ff0U 
                                                & (__Vfunc_ascal__DOT__near_calc__3__p1 
                                                   >> 0x0000000cU)) 
                                               | (IData)(__Vfunc_ascal__DOT__near_calc__3__Z)))) 
                              << 0x0000001aU));
                    __Vfunc_ascal__DOT__near_calc__3__x 
                        = ((0x0000007ffc001fffULL & __Vfunc_ascal__DOT__near_calc__3__x) 
                           | ((QData)((IData)(((0x00000ff0U 
                                                & (__Vfunc_ascal__DOT__near_calc__3__p1 
                                                   >> 4U)) 
                                               | (IData)(__Vfunc_ascal__DOT__near_calc__3__Z)))) 
                              << 0x0000000dU));
                    __Vfunc_ascal__DOT__near_calc__3__x 
                        = ((0x0000007fffffe000ULL & __Vfunc_ascal__DOT__near_calc__3__x) 
                           | (IData)((IData)(((0x00000ff0U 
                                               & (__Vfunc_ascal__DOT__near_calc__3__p1 
                                                  << 4U)) 
                                              | (IData)(__Vfunc_ascal__DOT__near_calc__3__Z)))));
                }
                __Vfunc_ascal__DOT__near_calc__3__Vfuncout 
                    = __Vfunc_ascal__DOT__near_calc__3__x;
                vlSelfRef.__Vdly__ascal__DOT__i_h_bil_t 
                    = __Vfunc_ascal__DOT__near_calc__3__Vfuncout;
            }
            if ((0x10U == (IData)(vlSelfRef.ascal__DOT__i_de_delay))) {
                if ((((IData)(vlSelfRef.ascal__DOT__i_vacc) 
                      + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_ovsize), 1U)) 
                     < VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_vsize), 1U))) {
                    vlSelfRef.__Vdly__ascal__DOT__i_vacc 
                        = (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__i_vacc) 
                                          + VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__i_ovsize), 1U)));
                    vlSelfRef.__Vdly__ascal__DOT__i_vnp = 0U;
                } else {
                    vlSelfRef.__Vdly__ascal__DOT__i_vacc 
                        = (0x00001fffU & (((IData)(vlSelfRef.ascal__DOT__i_vacc) 
                                           + VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__i_ovsize), 1U)) 
                                          - VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__i_vsize), 1U)));
                    vlSelfRef.__Vdly__ascal__DOT__i_vnp = 1U;
                }
                vlSelfRef.__Vdly__ascal__DOT__i_divstart = 1U;
                if (((IData)(vlSelfRef.ascal__DOT__i_vcpt) 
                     == (IData)(vlSelfRef.ascal__DOT__i_vmin))) {
                    vlSelfRef.__Vdly__ascal__DOT__i_vacc 
                        = (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__i_vsize) 
                                          - (IData)(vlSelfRef.ascal__DOT__i_ovsize)));
                    vlSelfRef.__Vdly__ascal__DOT__i_vnp = 1U;
                }
            }
            if ((1U & (~ (IData)(vlSelfRef.ascal__DOT__i_vdown)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_vnp = 1U;
            }
            if (((~ (IData)(vlSelfRef.ascal__DOT__i_pde)) 
                 & (IData)(vlSelfRef.ascal__DOT__i_de_pre))) {
                vlSelfRef.__Vdly__ascal__DOT__i_himax 
                    = vlSelfRef.ascal__DOT__i_hcpt;
            }
            {
                vlSelf->ascal__DOT____VlemCall_0__bound_bil = 0;
                if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__4__v))) {
                    vlSelfRef.ascal__DOT____VlemCall_0__bound_bil = 0U;
                    goto __Vlabel0;
                }
                vlSelfRef.ascal__DOT____VlemCall_0__bound_bil 
                    = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__4__v) 
                                      >> 4U));
                __Vlabel0: ;
            }
            vlSelfRef.__Vdly__ascal__DOT__i_hpix = 
                ((0x0000ffffU & vlSelfRef.__Vdly__ascal__DOT__i_hpix) 
                 | ((IData)(vlSelfRef.ascal__DOT____VlemCall_0__bound_bil) 
                    << 0x00000010U));
            __Vfunc_ascal__DOT__bound_bil__5__v = (0x00001fffU 
                                                   & (IData)(
                                                             (vlSelfRef.ascal__DOT__i_h_bil_t 
                                                              >> 0x0000000dU)));
            {
                vlSelf->ascal__DOT____VlemCall_1__bound_bil = 0;
                if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__5__v))) {
                    vlSelfRef.ascal__DOT____VlemCall_1__bound_bil = 0U;
                    goto __Vlabel1;
                }
                vlSelfRef.ascal__DOT____VlemCall_1__bound_bil 
                    = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__5__v) 
                                      >> 4U));
                __Vlabel1: ;
            }
            vlSelfRef.__Vdly__ascal__DOT__i_hpix = 
                ((0x00ff00ffU & vlSelfRef.__Vdly__ascal__DOT__i_hpix) 
                 | ((IData)(vlSelfRef.ascal__DOT____VlemCall_1__bound_bil) 
                    << 8U));
            __Vfunc_ascal__DOT__bound_bil__6__v = (0x00001fffU 
                                                   & (IData)(vlSelfRef.ascal__DOT__i_h_bil_t));
            {
                vlSelf->ascal__DOT____VlemCall_2__bound_bil = 0;
                if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__6__v))) {
                    vlSelfRef.ascal__DOT____VlemCall_2__bound_bil = 0U;
                    goto __Vlabel2;
                }
                vlSelfRef.ascal__DOT____VlemCall_2__bound_bil 
                    = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__6__v) 
                                      >> 4U));
                __Vlabel2: ;
            }
            if (vlSelfRef.ascal__DOT__i_bil) {
                __Vfunc_ascal__DOT__bil_frac__7__f 
                    = vlSelfRef.ascal__DOT__i_v_frac;
                __Vfunc_ascal__DOT__bil_frac__7__Vfuncout 
                    = (0x0000000fU & ((IData)(__Vfunc_ascal__DOT__bil_frac__7__f) 
                                      >> 8U));
                vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v 
                    = __Vfunc_ascal__DOT__bil_frac__7__Vfuncout;
                __Vfunc_ascal__DOT__bil_calc__8__p2 
                    = vlSelfRef.ascal__DOT__i_ldrm;
                __Vfunc_ascal__DOT__bil_calc__8__p1 
                    = vlSelfRef.ascal__DOT__i_hpix;
                __Vfunc_ascal__DOT__bil_calc__8__f 
                    = vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v;
                __Vfunc_ascal__DOT__bil_calc__8__x = 0;
                __Vfunc_ascal__DOT__bil_calc__8__fp 
                    = (0x0000001fU & ((IData)(__Vfunc_ascal__DOT__bil_calc__8__f) 
                                      + (1U & ((IData)(__Vfunc_ascal__DOT__bil_calc__8__f) 
                                               >> 3U))));
                __Vfunc_ascal__DOT__bil_calc__8__fn 
                    = (0x0000001fU & ((IData)(0x10U) 
                                      - (IData)(__Vfunc_ascal__DOT__bil_calc__8__fp)));
                __Vfunc_ascal__DOT__bil_calc__8__x 
                    = ((0x0000000003ffffffULL & __Vfunc_ascal__DOT__bil_calc__8__x) 
                       | ((QData)((IData)((0x00001fffU 
                                           & (((0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bil_calc__8__p2 
                                                   >> 0x00000010U)) 
                                               * (IData)(__Vfunc_ascal__DOT__bil_calc__8__fp)) 
                                              + ((0x000000ffU 
                                                  & (__Vfunc_ascal__DOT__bil_calc__8__p1 
                                                     >> 0x00000010U)) 
                                                 * (IData)(__Vfunc_ascal__DOT__bil_calc__8__fn)))))) 
                          << 0x0000001aU));
                __Vfunc_ascal__DOT__bil_calc__8__x 
                    = ((0x0000007ffc001fffULL & __Vfunc_ascal__DOT__bil_calc__8__x) 
                       | ((QData)((IData)((0x00001fffU 
                                           & (((0x000000ffU 
                                                & (__Vfunc_ascal__DOT__bil_calc__8__p2 
                                                   >> 8U)) 
                                               * (IData)(__Vfunc_ascal__DOT__bil_calc__8__fp)) 
                                              + ((0x000000ffU 
                                                  & (__Vfunc_ascal__DOT__bil_calc__8__p1 
                                                     >> 8U)) 
                                                 * (IData)(__Vfunc_ascal__DOT__bil_calc__8__fn)))))) 
                          << 0x0000000dU));
                __Vfunc_ascal__DOT__bil_calc__8__x 
                    = ((0x0000007fffffe000ULL & __Vfunc_ascal__DOT__bil_calc__8__x) 
                       | (IData)((IData)((0x00001fffU 
                                          & (((0x000000ffU 
                                               & __Vfunc_ascal__DOT__bil_calc__8__p2) 
                                              * (IData)(__Vfunc_ascal__DOT__bil_calc__8__fp)) 
                                             + ((0x000000ffU 
                                                 & __Vfunc_ascal__DOT__bil_calc__8__p1) 
                                                * (IData)(__Vfunc_ascal__DOT__bil_calc__8__fn)))))));
                __Vfunc_ascal__DOT__bil_calc__8__Vfuncout 
                    = __Vfunc_ascal__DOT__bil_calc__8__x;
                vlSelfRef.ascal__DOT__unnamedblk2__DOT__bil_t_v 
                    = __Vfunc_ascal__DOT__bil_calc__8__Vfuncout;
            } else {
                __Vfunc_ascal__DOT__near_frac__9__f 
                    = vlSelfRef.ascal__DOT__i_v_frac;
                __Vfunc_ascal__DOT__near_frac__9__Vfuncout 
                    = (0x0000000fU & (- (IData)((1U 
                                                 & ((IData)(__Vfunc_ascal__DOT__near_frac__9__f) 
                                                    >> 0x0bU)))));
                vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v 
                    = __Vfunc_ascal__DOT__near_frac__9__Vfuncout;
                __Vfunc_ascal__DOT__near_calc__10__p2 
                    = vlSelfRef.ascal__DOT__i_ldrm;
                __Vfunc_ascal__DOT__near_calc__10__p1 
                    = vlSelfRef.ascal__DOT__i_hpix;
                __Vfunc_ascal__DOT__near_calc__10__f 
                    = vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v;
                __Vfunc_ascal__DOT__near_calc__10__x = 0;
                __Vfunc_ascal__DOT__near_calc__10__Z = 0U;
                if ((8U & (IData)(__Vfunc_ascal__DOT__near_calc__10__f))) {
                    __Vfunc_ascal__DOT__near_calc__10__x 
                        = ((0x0000000003ffffffULL & __Vfunc_ascal__DOT__near_calc__10__x) 
                           | ((QData)((IData)(((0x00000ff0U 
                                                & (__Vfunc_ascal__DOT__near_calc__10__p2 
                                                   >> 0x0000000cU)) 
                                               | (IData)(__Vfunc_ascal__DOT__near_calc__10__Z)))) 
                              << 0x0000001aU));
                    __Vfunc_ascal__DOT__near_calc__10__x 
                        = ((0x0000007ffc001fffULL & __Vfunc_ascal__DOT__near_calc__10__x) 
                           | ((QData)((IData)(((0x00000ff0U 
                                                & (__Vfunc_ascal__DOT__near_calc__10__p2 
                                                   >> 4U)) 
                                               | (IData)(__Vfunc_ascal__DOT__near_calc__10__Z)))) 
                              << 0x0000000dU));
                    __Vfunc_ascal__DOT__near_calc__10__x 
                        = ((0x0000007fffffe000ULL & __Vfunc_ascal__DOT__near_calc__10__x) 
                           | (IData)((IData)(((0x00000ff0U 
                                               & (__Vfunc_ascal__DOT__near_calc__10__p2 
                                                  << 4U)) 
                                              | (IData)(__Vfunc_ascal__DOT__near_calc__10__Z)))));
                } else {
                    __Vfunc_ascal__DOT__near_calc__10__x 
                        = ((0x0000000003ffffffULL & __Vfunc_ascal__DOT__near_calc__10__x) 
                           | ((QData)((IData)(((0x00000ff0U 
                                                & (__Vfunc_ascal__DOT__near_calc__10__p1 
                                                   >> 0x0000000cU)) 
                                               | (IData)(__Vfunc_ascal__DOT__near_calc__10__Z)))) 
                              << 0x0000001aU));
                    __Vfunc_ascal__DOT__near_calc__10__x 
                        = ((0x0000007ffc001fffULL & __Vfunc_ascal__DOT__near_calc__10__x) 
                           | ((QData)((IData)(((0x00000ff0U 
                                                & (__Vfunc_ascal__DOT__near_calc__10__p1 
                                                   >> 4U)) 
                                               | (IData)(__Vfunc_ascal__DOT__near_calc__10__Z)))) 
                              << 0x0000000dU));
                    __Vfunc_ascal__DOT__near_calc__10__x 
                        = ((0x0000007fffffe000ULL & __Vfunc_ascal__DOT__near_calc__10__x) 
                           | (IData)((IData)(((0x00000ff0U 
                                               & (__Vfunc_ascal__DOT__near_calc__10__p1 
                                                  << 4U)) 
                                              | (IData)(__Vfunc_ascal__DOT__near_calc__10__Z)))));
                }
                __Vfunc_ascal__DOT__near_calc__10__Vfuncout 
                    = __Vfunc_ascal__DOT__near_calc__10__x;
                vlSelfRef.ascal__DOT__unnamedblk2__DOT__bil_t_v 
                    = __Vfunc_ascal__DOT__near_calc__10__Vfuncout;
            }
            vlSelfRef.__Vdly__ascal__DOT__i_hpix = 
                ((0x00ffff00U & vlSelfRef.__Vdly__ascal__DOT__i_hpix) 
                 | (IData)(vlSelfRef.ascal__DOT____VlemCall_2__bound_bil));
            if ((1U & (~ (IData)(vlSelfRef.ascal__DOT__i_hdown)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_hpix 
                    = vlSelfRef.ascal__DOT__i_hpix4;
            }
            __Vfunc_ascal__DOT__bound_bil__11__v = 
                (0x00001fffU & (IData)((vlSelfRef.ascal__DOT__unnamedblk2__DOT__bil_t_v 
                                        >> 0x0000001aU)));
            {
                vlSelf->ascal__DOT____VlemCall_3__bound_bil = 0;
                if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__11__v))) {
                    vlSelfRef.ascal__DOT____VlemCall_3__bound_bil = 0U;
                    goto __Vlabel3;
                }
                vlSelfRef.ascal__DOT____VlemCall_3__bound_bil 
                    = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__11__v) 
                                      >> 4U));
                __Vlabel3: ;
            }
            vlSelfRef.__Vdly__ascal__DOT__i_pix = (
                                                   (0x0000ffffU 
                                                    & vlSelfRef.__Vdly__ascal__DOT__i_pix) 
                                                   | ((IData)(vlSelfRef.ascal__DOT____VlemCall_3__bound_bil) 
                                                      << 0x00000010U));
            __Vfunc_ascal__DOT__bound_bil__12__v = 
                (0x00001fffU & (IData)((vlSelfRef.ascal__DOT__unnamedblk2__DOT__bil_t_v 
                                        >> 0x0000000dU)));
            {
                vlSelf->ascal__DOT____VlemCall_4__bound_bil = 0;
                if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__12__v))) {
                    vlSelfRef.ascal__DOT____VlemCall_4__bound_bil = 0U;
                    goto __Vlabel4;
                }
                vlSelfRef.ascal__DOT____VlemCall_4__bound_bil 
                    = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__12__v) 
                                      >> 4U));
                __Vlabel4: ;
            }
            vlSelfRef.__Vdly__ascal__DOT__i_pix = (
                                                   (0x00ff00ffU 
                                                    & vlSelfRef.__Vdly__ascal__DOT__i_pix) 
                                                   | ((IData)(vlSelfRef.ascal__DOT____VlemCall_4__bound_bil) 
                                                      << 8U));
            __Vfunc_ascal__DOT__bound_bil__13__v = 
                (0x00001fffU & (IData)(vlSelfRef.ascal__DOT__unnamedblk2__DOT__bil_t_v));
            {
                vlSelf->ascal__DOT____VlemCall_5__bound_bil = 0;
                if ((0x00001000U & (IData)(__Vfunc_ascal__DOT__bound_bil__13__v))) {
                    vlSelfRef.ascal__DOT____VlemCall_5__bound_bil = 0U;
                    goto __Vlabel5;
                }
                vlSelfRef.ascal__DOT____VlemCall_5__bound_bil 
                    = (0x000000ffU & ((IData)(__Vfunc_ascal__DOT__bound_bil__13__v) 
                                      >> 4U));
                __Vlabel5: ;
            }
            if ((0x10U == (IData)(vlSelfRef.ascal__DOT__i_de_delay))) {
                vlSelfRef.__Vdly__ascal__DOT__i_lwad = 0U;
                vlSelfRef.__Vdly__ascal__DOT__i_lrad = 0U;
                vlSelfRef.__Vdly__ascal__DOT__i_vcpt 
                    = (0x00000fffU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__i_vcpt)));
                vlSelfRef.__Vdly__ascal__DOT__i_hacc 
                    = (0x00001fffU & ((IData)(vlSelfRef.ascal__DOT__i_hsize) 
                                      - (IData)(vlSelfRef.ascal__DOT__i_ohsize)));
                vlSelfRef.__Vdly__ascal__DOT__i_hbcpt = 0U;
            }
            if (((~ (IData)(vlSelfRef.ascal__DOT__i_pde)) 
                 & (IData)(vlSelfRef.ascal__DOT__i_de_pre))) {
                vlSelfRef.__Vdly__ascal__DOT__i_de_delay = 0U;
            } else if ((0x12U > (IData)(vlSelfRef.ascal__DOT__i_de_delay))) {
                vlSelfRef.__Vdly__ascal__DOT__i_de_delay 
                    = (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__i_de_delay)));
            }
            vlSelfRef.__Vdly__ascal__DOT__i_pix = (
                                                   (0x00ffff00U 
                                                    & vlSelfRef.__Vdly__ascal__DOT__i_pix) 
                                                   | (IData)(vlSelfRef.ascal__DOT____VlemCall_5__bound_bil));
            if ((1U & (~ (IData)(vlSelfRef.ascal__DOT__i_vdown)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_pix 
                    = vlSelfRef.ascal__DOT__i_hpix;
            }
            if ((((IData)(vlSelfRef.ascal__DOT__i_hnp4) 
                  & (IData)(vlSelfRef.ascal__DOT__i_ven6)) 
                 | (IData)(vlSelfRef.ascal__DOT__i_pushend))) {
                __Vfunc_ascal__DOT__shift_ishift__14__fmt 
                    = vlSelfRef.ascal__DOT__i_format;
                __Vfunc_ascal__DOT__shift_ishift__14__pix 
                    = vlSelfRef.ascal__DOT__i_pix;
                __Vfunc_ascal__DOT__shift_ishift__14__shift[0U] 
                    = vlSelfRef.ascal__DOT__i_shift[0U];
                __Vfunc_ascal__DOT__shift_ishift__14__shift[1U] 
                    = vlSelfRef.ascal__DOT__i_shift[1U];
                __Vfunc_ascal__DOT__shift_ishift__14__shift[2U] 
                    = vlSelfRef.ascal__DOT__i_shift[2U];
                __Vfunc_ascal__DOT__shift_ishift__14__shift[3U] 
                    = vlSelfRef.ascal__DOT__i_shift[3U];
                if ((1U == (IData)(__Vfunc_ascal__DOT__shift_ishift__14__fmt))) {
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[0U] 
                        = ((__Vfunc_ascal__DOT__shift_ishift__14__shift[0U] 
                            << 0x00000018U) | __Vfunc_ascal__DOT__shift_ishift__14__pix);
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[1U] 
                        = ((__Vfunc_ascal__DOT__shift_ishift__14__shift[0U] 
                            >> 8U) | (__Vfunc_ascal__DOT__shift_ishift__14__shift[1U] 
                                      << 0x00000018U));
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[2U] 
                        = ((__Vfunc_ascal__DOT__shift_ishift__14__shift[1U] 
                            >> 8U) | (__Vfunc_ascal__DOT__shift_ishift__14__shift[2U] 
                                      << 0x00000018U));
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[3U] 
                        = (__Vfunc_ascal__DOT__shift_ishift__14__shift[2U] 
                           >> 8U);
                } else if ((2U == (IData)(__Vfunc_ascal__DOT__shift_ishift__14__fmt))) {
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[0U] 
                        = ((0xffff0000U & (__Vfunc_ascal__DOT__shift_ishift__14__pix 
                                           << 8U)) 
                           | (0x0000ff00U & (__Vfunc_ascal__DOT__shift_ishift__14__pix 
                                             << 8U)));
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[1U] 
                        = __Vfunc_ascal__DOT__shift_ishift__14__shift[0U];
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[2U] 
                        = __Vfunc_ascal__DOT__shift_ishift__14__shift[1U];
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[3U] 
                        = (0x00ffffffU & __Vfunc_ascal__DOT__shift_ishift__14__shift[2U]);
                } else {
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[0U] 
                        = ((__Vfunc_ascal__DOT__shift_ishift__14__shift[0U] 
                            << 0x00000010U) | ((((0x000000e0U 
                                                  & (__Vfunc_ascal__DOT__shift_ishift__14__pix 
                                                     >> 5U)) 
                                                 | (0x0000001fU 
                                                    & (__Vfunc_ascal__DOT__shift_ishift__14__pix 
                                                       >> 0x00000013U))) 
                                                << 8U) 
                                               | ((0x000000f8U 
                                                   & __Vfunc_ascal__DOT__shift_ishift__14__pix) 
                                                  | (7U 
                                                     & (__Vfunc_ascal__DOT__shift_ishift__14__pix 
                                                        >> 0x0000000dU)))));
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[1U] 
                        = ((__Vfunc_ascal__DOT__shift_ishift__14__shift[0U] 
                            >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_ishift__14__shift[1U] 
                                               << 0x00000010U));
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[2U] 
                        = ((__Vfunc_ascal__DOT__shift_ishift__14__shift[1U] 
                            >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_ishift__14__shift[2U] 
                                               << 0x00000010U));
                    __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[3U] 
                        = ((__Vfunc_ascal__DOT__shift_ishift__14__shift[2U] 
                            >> 0x00000010U) | (0x00ff0000U 
                                               & (__Vfunc_ascal__DOT__shift_ishift__14__shift[3U] 
                                                  << 0x00000010U)));
                }
                vlSelfRef.__Vdly__ascal__DOT__i_shift[0U] 
                    = __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[0U];
                vlSelfRef.__Vdly__ascal__DOT__i_shift[1U] 
                    = __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[1U];
                vlSelfRef.__Vdly__ascal__DOT__i_shift[2U] 
                    = __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[2U];
                vlSelfRef.__Vdly__ascal__DOT__i_shift[3U] 
                    = __Vfunc_ascal__DOT__shift_ishift__14__Vfuncout[3U];
                __Vfunc_ascal__DOT__shift_ipack__15__fmt 
                    = vlSelfRef.ascal__DOT__i_format;
                __Vfunc_ascal__DOT__shift_ipack__15__pix 
                    = vlSelfRef.ascal__DOT__i_pix;
                __Vfunc_ascal__DOT__shift_ipack__15__shift[0U] 
                    = vlSelfRef.ascal__DOT__i_shift[0U];
                __Vfunc_ascal__DOT__shift_ipack__15__shift[1U] 
                    = vlSelfRef.ascal__DOT__i_shift[1U];
                __Vfunc_ascal__DOT__shift_ipack__15__shift[2U] 
                    = vlSelfRef.ascal__DOT__i_shift[2U];
                __Vfunc_ascal__DOT__shift_ipack__15__shift[3U] 
                    = vlSelfRef.ascal__DOT__i_shift[3U];
                __Vfunc_ascal__DOT__shift_ipack__15__acpt 
                    = vlSelfRef.ascal__DOT__i_acpt;
                __Vfunc_ascal__DOT__shift_ipack__15__i_dw[0U] 
                    = vlSelfRef.ascal__DOT__i_dw[0U];
                __Vfunc_ascal__DOT__shift_ipack__15__i_dw[1U] 
                    = vlSelfRef.ascal__DOT__i_dw[1U];
                __Vfunc_ascal__DOT__shift_ipack__15__i_dw[2U] 
                    = vlSelfRef.ascal__DOT__i_dw[2U];
                __Vfunc_ascal__DOT__shift_ipack__15__i_dw[3U] 
                    = vlSelfRef.ascal__DOT__i_dw[3U];
                __Vfunc_ascal__DOT__shift_ipack__15__dw[0U] 
                    = __Vfunc_ascal__DOT__shift_ipack__15__i_dw[0U];
                __Vfunc_ascal__DOT__shift_ipack__15__dw[1U] 
                    = __Vfunc_ascal__DOT__shift_ipack__15__i_dw[1U];
                __Vfunc_ascal__DOT__shift_ipack__15__dw[2U] 
                    = __Vfunc_ascal__DOT__shift_ipack__15__i_dw[2U];
                __Vfunc_ascal__DOT__shift_ipack__15__dw[3U] 
                    = __Vfunc_ascal__DOT__shift_ipack__15__i_dw[3U];
                if ((1U == (IData)(__Vfunc_ascal__DOT__shift_ipack__15__fmt))) {
                    if ((5U == __Vfunc_ascal__DOT__shift_ipack__15__acpt)) {
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[0U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[0U] 
                                << 8U) | (0x000000ffU 
                                          & (__Vfunc_ascal__DOT__shift_ipack__15__pix 
                                             >> 0x00000010U)));
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[1U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[0U] 
                                >> 0x00000018U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[1U] 
                                                   << 8U));
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[2U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[1U] 
                                >> 0x00000018U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[2U] 
                                                   << 8U));
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[3U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[2U] 
                                >> 0x00000018U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[3U] 
                                                   << 8U));
                    } else if ((0x0000000aU == __Vfunc_ascal__DOT__shift_ipack__15__acpt)) {
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[0U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[0U] 
                                << 0x00000010U) | (0x0000ffffU 
                                                   & (__Vfunc_ascal__DOT__shift_ipack__15__pix 
                                                      >> 8U)));
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[1U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[0U] 
                                >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[1U] 
                                                   << 0x00000010U));
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[2U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[1U] 
                                >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[2U] 
                                                   << 0x00000010U));
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[3U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[2U] 
                                >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[3U] 
                                                   << 0x00000010U));
                    } else if ((0x0000000fU == __Vfunc_ascal__DOT__shift_ipack__15__acpt)) {
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[0U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[0U] 
                                << 0x00000018U) | __Vfunc_ascal__DOT__shift_ipack__15__pix);
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[1U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[0U] 
                                >> 8U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[1U] 
                                          << 0x00000018U));
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[2U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[1U] 
                                >> 8U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[2U] 
                                          << 0x00000018U));
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[3U] 
                            = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[2U] 
                                >> 8U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[3U] 
                                          << 0x00000018U));
                    }
                } else if ((2U == (IData)(__Vfunc_ascal__DOT__shift_ipack__15__fmt))) {
                    if ((3U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_ipack__15__acpt, (IData)(4U)))) {
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[0U] 
                            = ((0xffff0000U & (__Vfunc_ascal__DOT__shift_ipack__15__pix 
                                               << 8U)) 
                               | (0x0000ff00U & (__Vfunc_ascal__DOT__shift_ipack__15__pix 
                                                 << 8U)));
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[1U] 
                            = __Vfunc_ascal__DOT__shift_ipack__15__shift[0U];
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[2U] 
                            = __Vfunc_ascal__DOT__shift_ipack__15__shift[1U];
                        __Vfunc_ascal__DOT__shift_ipack__15__dw[3U] 
                            = __Vfunc_ascal__DOT__shift_ipack__15__shift[2U];
                    }
                } else if ((7U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_ipack__15__acpt, (IData)(8U)))) {
                    __Vfunc_ascal__DOT__shift_ipack__15__dw[0U] 
                        = ((0xffff0000U & __Vfunc_ascal__DOT__shift_ipack__15__dw[0U]) 
                           | ((((0x000000e0U & (__Vfunc_ascal__DOT__shift_ipack__15__pix 
                                                >> 5U)) 
                                | (0x0000001fU & (__Vfunc_ascal__DOT__shift_ipack__15__pix 
                                                  >> 0x00000013U))) 
                               << 8U) | ((0x000000f8U 
                                          & __Vfunc_ascal__DOT__shift_ipack__15__pix) 
                                         | (7U & (__Vfunc_ascal__DOT__shift_ipack__15__pix 
                                                  >> 0x0000000dU)))));
                    __Vfunc_ascal__DOT__shift_ipack__15__dw[0U] 
                        = ((0x0000ffffU & __Vfunc_ascal__DOT__shift_ipack__15__dw[0U]) 
                           | (__Vfunc_ascal__DOT__shift_ipack__15__shift[0U] 
                              << 0x00000010U));
                    __Vfunc_ascal__DOT__shift_ipack__15__dw[1U] 
                        = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[0U] 
                            >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[1U] 
                                               << 0x00000010U));
                    __Vfunc_ascal__DOT__shift_ipack__15__dw[2U] 
                        = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[1U] 
                            >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[2U] 
                                               << 0x00000010U));
                    __Vfunc_ascal__DOT__shift_ipack__15__dw[3U] 
                        = ((__Vfunc_ascal__DOT__shift_ipack__15__shift[2U] 
                            >> 0x00000010U) | (__Vfunc_ascal__DOT__shift_ipack__15__shift[3U] 
                                               << 0x00000010U));
                }
                __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout[0U] 
                    = __Vfunc_ascal__DOT__shift_ipack__15__dw[0U];
                __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout[1U] 
                    = __Vfunc_ascal__DOT__shift_ipack__15__dw[1U];
                __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout[2U] 
                    = __Vfunc_ascal__DOT__shift_ipack__15__dw[2U];
                __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout[3U] 
                    = __Vfunc_ascal__DOT__shift_ipack__15__dw[3U];
                vlSelfRef.ascal__DOT__i_dw[0U] = __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout[0U];
                vlSelfRef.ascal__DOT__i_dw[1U] = __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout[1U];
                vlSelfRef.ascal__DOT__i_dw[2U] = __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout[2U];
                vlSelfRef.ascal__DOT__i_dw[3U] = __Vfunc_ascal__DOT__shift_ipack__15__Vfuncout[3U];
                __Vfunc_ascal__DOT__shift_inext__16__fmt 
                    = vlSelfRef.ascal__DOT__i_format;
                __Vfunc_ascal__DOT__shift_inext__16__acpt 
                    = vlSelfRef.ascal__DOT__i_acpt;
                vlSelfRef.ascal__DOT____VlemCall_6__shift_inext 
                    = ((1U == (IData)(__Vfunc_ascal__DOT__shift_inext__16__fmt))
                        ? (((5U == __Vfunc_ascal__DOT__shift_inext__16__acpt) 
                            | (0x0000000aU == __Vfunc_ascal__DOT__shift_inext__16__acpt)) 
                           | (0x0000000fU == __Vfunc_ascal__DOT__shift_inext__16__acpt))
                        : ((2U == (IData)(__Vfunc_ascal__DOT__shift_inext__16__fmt))
                            ? (3U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_inext__16__acpt, (IData)(4U)))
                            : (7U == VL_MODDIVS_III(32, __Vfunc_ascal__DOT__shift_inext__16__acpt, (IData)(8U)))));
                if (((IData)(vlSelfRef.ascal__DOT____VlemCall_6__shift_inext) 
                     & (IData)(vlSelfRef.ascal__DOT__i_vnp))) {
                    vlSelfRef.__Vdly__ascal__DOT__i_push = 1U;
                    vlSelfRef.__Vdly__ascal__DOT__i_pushend = 0U;
                }
                vlSelfRef.ascal__DOT__i_acpt = (0x0000000fU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.ascal__DOT__i_acpt)));
            }
            if ((((IData)(vlSelfRef.ascal__DOT__i_ven6) 
                  & (~ (IData)(vlSelfRef.ascal__DOT__i_ven5))) 
                 & (IData)(vlSelfRef.ascal__DOT__i_vnp))) {
                vlSelfRef.__Vdly__ascal__DOT__i_pushend = 1U;
            }
            vlSelfRef.__Vdly__ascal__DOT__i_pushend2 
                = vlSelfRef.ascal__DOT__i_pushend;
            if (((IData)(vlSelfRef.ascal__DOT__i_pushend2) 
                 & (~ (IData)(vlSelfRef.ascal__DOT__i_pushend)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_eol = 1U;
            }
            if ((0x11U == (IData)(vlSelfRef.ascal__DOT__i_de_delay))) {
                vlSelfRef.ascal__DOT__i_acpt = 0U;
                vlSelfRef.__Vdly__ascal__DOT__i_wad = 0x1fU;
            }
            if (((~ (IData)(vlSelfRef.ascal__DOT__i_pvs)) 
                 & (IData)(vlSelfRef.ascal__DOT__i_vs_pre))) {
                vlSelfRef.__Vdly__ascal__DOT__i_pushhead = 1U;
            }
        }
        vlSelfRef.__Vdly__ascal__DOT__i_lwr = (((IData)(vlSelfRef.ascal__DOT__i_hnp4) 
                                                & (IData)(vlSelfRef.ascal__DOT__i_ven5)) 
                                               & (IData)(vlSelfRef.ascal__DOT__i_pce));
        if (vlSelfRef.ascal__DOT__i_lwr) {
            vlSelfRef.__Vdly__ascal__DOT__i_lwad = 
                (0x00000fffU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__i_lwad)));
        }
        vlSelfRef.ascal__DOT__i_ldw = vlSelfRef.ascal__DOT__i_hpix;
        if ((((IData)(vlSelfRef.ascal__DOT__i_hnp3) 
              & (IData)(vlSelfRef.ascal__DOT__i_ven4)) 
             & (IData)(vlSelfRef.ascal__DOT__i_pce))) {
            vlSelfRef.__Vdly__ascal__DOT__i_lrad = 
                (0x00000fffU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__i_lrad)));
        }
        vlSelfRef.__Vdly__ascal__DOT__i_pushhead2 = vlSelfRef.ascal__DOT__i_pushhead;
        vlSelfRef.__Vdly__ascal__DOT__i_pushhead3 = vlSelfRef.ascal__DOT__i_pushhead2;
        if (((IData)(vlSelfRef.ascal__DOT__i_pushhead) 
             & (~ (IData)(vlSelfRef.ascal__DOT__i_freeze)))) {
            vlSelfRef.ascal__DOT__i_dw[0U] = vlSelfRef.ascal__DOT__i_head[0U];
            vlSelfRef.ascal__DOT__i_dw[1U] = vlSelfRef.ascal__DOT__i_head[1U];
            vlSelfRef.ascal__DOT__i_dw[2U] = vlSelfRef.ascal__DOT__i_head[2U];
            vlSelfRef.ascal__DOT__i_dw[3U] = vlSelfRef.ascal__DOT__i_head[3U];
            vlSelfRef.ascal__DOT__i_count = (7U & ((IData)(1U) 
                                                   + (IData)(vlSelfRef.ascal__DOT__i_count)));
            vlSelfRef.ascal__DOT__i_wr = 1U;
            vlSelfRef.__Vdly__ascal__DOT__i_wad = 0U;
            vlSelfRef.__Vdly__ascal__DOT__i_alt = 0U;
            vlSelfRef.__Vdly__ascal__DOT__i_wreq = 
                (1U & (~ (IData)(vlSelfRef.ascal__DOT__i_freeze)));
            vlSelfRef.__Vdly__ascal__DOT__i_adrs = 0U;
        }
        if (vlSelfRef.ascal__DOT__i_pushhead3) {
            vlSelfRef.__Vdly__ascal__DOT__i_wad = 0x0fU;
        }
        if (((IData)(vlSelfRef.ascal__DOT__i_push) 
             & (~ (IData)(vlSelfRef.ascal__DOT__i_freeze)))) {
            vlSelfRef.ascal__DOT__i_wr = 1U;
            vlSelfRef.__Vdly__ascal__DOT__i_wad = (0x0000001fU 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlSelfRef.ascal__DOT__i_wad)));
            if (((0x0000000fU == (0x0000000fU & ((IData)(1U) 
                                                 + (IData)(vlSelfRef.ascal__DOT__i_wad)))) 
                 & ((IData)(vlSelfRef.ascal__DOT__i_hbcpt) 
                    < (IData)(vlSelfRef.ascal__DOT__i_hburst)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_hbcpt 
                    = (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__i_hbcpt)));
                vlSelfRef.__Vdly__ascal__DOT__i_wreq 
                    = (1U & (~ (IData)(vlSelfRef.ascal__DOT__i_freeze)));
                vlSelfRef.__Vdly__ascal__DOT__i_alt 
                    = (0U != VL_SHIFTR_III(32,32,32, 
                                           ((IData)(1U) 
                                            + (IData)(vlSelfRef.ascal__DOT__i_wad)), 4U));
                vlSelfRef.__Vdly__ascal__DOT__i_adrs 
                    = vlSelfRef.ascal__DOT__i_adrsi;
                vlSelfRef.__Vdly__ascal__DOT__i_adrsi 
                    = ((IData)(0x00000100U) + vlSelfRef.ascal__DOT__i_adrsi);
            }
        }
        if (((IData)(vlSelfRef.ascal__DOT__i_eol) & 
             (~ (IData)(vlSelfRef.ascal__DOT__i_freeze)))) {
            if (((0x0000000fU != (0x0000000fU & (IData)(vlSelfRef.ascal__DOT__i_wad))) 
                 & ((IData)(vlSelfRef.ascal__DOT__i_hbcpt) 
                    < (IData)(vlSelfRef.ascal__DOT__i_hburst)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_hbcpt 
                    = (0x0000001fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__i_hbcpt)));
                vlSelfRef.__Vdly__ascal__DOT__i_wreq 
                    = (1U & (~ (IData)(vlSelfRef.ascal__DOT__i_freeze)));
                vlSelfRef.__Vdly__ascal__DOT__i_alt 
                    = (0U != VL_SHIFTR_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_wad), 4U));
                vlSelfRef.__Vdly__ascal__DOT__i_adrs 
                    = vlSelfRef.ascal__DOT__i_adrsi;
                vlSelfRef.__Vdly__ascal__DOT__i_adrsi 
                    = (((IData)(vlSelfRef.ascal__DOT__i_inter) 
                        & (~ (IData)(vlSelfRef.ascal__DOT__i_half)))
                        ? (vlSelfRef.ascal__DOT__i_adrsi 
                           + VL_SHIFTL_III(32,32,32, 
                                           ((IData)(1U) 
                                            + (IData)(vlSelfRef.ascal__DOT__i_hburst)), 8U))
                        : ((IData)(0x00000100U) + vlSelfRef.ascal__DOT__i_adrsi));
            } else if (((IData)(vlSelfRef.ascal__DOT__i_inter) 
                        & (~ (IData)(vlSelfRef.ascal__DOT__i_half)))) {
                vlSelfRef.__Vdly__ascal__DOT__i_adrsi 
                    = (vlSelfRef.ascal__DOT__i_adrsi 
                       + VL_SHIFTL_III(32,32,32, (IData)(vlSelfRef.ascal__DOT__i_hburst), 8U));
            }
        }
        if (vlSelfRef.ascal__DOT__i_wreq) {
            vlSelfRef.__Vdly__ascal__DOT__i_wadrs_mem 
                = vlSelfRef.ascal__DOT__i_adrs;
            vlSelfRef.__Vdly__ascal__DOT__i_walt_mem 
                = vlSelfRef.ascal__DOT__i_alt;
            vlSelfRef.__Vdly__ascal__DOT__i_wline_mem 
                = vlSelfRef.ascal__DOT__i_line;
            vlSelfRef.__Vdly__ascal__DOT__i_wreq_mem = 1U;
        }
        if (((IData)(vlSelfRef.ascal__DOT__i_wreq_mem) 
             & (5U == (IData)(vlSelfRef.ascal__DOT__i_wdelay)))) {
            vlSelfRef.ascal__DOT__i_write = (1U & (~ (IData)(vlSelfRef.ascal__DOT__i_write)));
            vlSelfRef.ascal__DOT__i_wadrs = vlSelfRef.ascal__DOT__i_wadrs_mem;
            vlSelfRef.ascal__DOT__i_walt = vlSelfRef.ascal__DOT__i_walt_mem;
            vlSelfRef.ascal__DOT__i_wline = vlSelfRef.ascal__DOT__i_wline_mem;
            vlSelfRef.__Vdly__ascal__DOT__i_wdelay = 0U;
            vlSelfRef.__Vdly__ascal__DOT__i_wreq_mem = 0U;
        } else if ((5U > (IData)(vlSelfRef.ascal__DOT__i_wdelay))) {
            vlSelfRef.__Vdly__ascal__DOT__i_wdelay 
                = (7U & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__i_wdelay)));
        }
    } else {
        vlSelfRef.ascal__DOT__i_write = 0U;
    }
    if (vlSelfRef.ascal__DOT__i_reset_na) {
        vlSelfRef.__Vdly__ascal__DOT__i_vdivr = (0x01ffffffU 
                                                 & VL_SHIFTL_III(25,32,32, (IData)(vlSelfRef.ascal__DOT__i_vacc), 0x0000000cU));
        if (vlSelfRef.ascal__DOT__i_divstart) {
            vlSelfRef.__Vdly__ascal__DOT__i_divcpt = 0U;
            vlSelfRef.__Vdly__ascal__DOT__i_divrun = 1U;
        } else if (vlSelfRef.ascal__DOT__i_divrun) {
            if ((6U == (IData)(vlSelfRef.ascal__DOT__i_divcpt))) {
                vlSelfRef.__Vdly__ascal__DOT__i_divrun = 0U;
                vlSelfRef.ascal__DOT__i_v_frac = ((0x00000f80U 
                                                   & (vlSelfRef.ascal__DOT__i_vdivr 
                                                      << 7U)) 
                                                  | (0x00000040U 
                                                     & ((~ 
                                                         (vlSelfRef.ascal__DOT__i_vdivr 
                                                          >> 0x18U)) 
                                                        << 6U)));
            } else {
                vlSelfRef.__Vdly__ascal__DOT__i_divcpt 
                    = (0x0000003fU & ((IData)(1U) + (IData)(vlSelfRef.ascal__DOT__i_divcpt)));
            }
            vlSelfRef.__Vdly__ascal__DOT__i_vdivr = 
                ((0x00000fffU & vlSelfRef.__Vdly__ascal__DOT__i_vdivr) 
                 | (0x01fff000U & (((0x01000000U & vlSelfRef.ascal__DOT__i_vdivr)
                                     ? ((vlSelfRef.ascal__DOT__i_vdivr 
                                         >> 0x0bU) 
                                        + (IData)(vlSelfRef.ascal__DOT__i_vdivi))
                                     : ((vlSelfRef.ascal__DOT__i_vdivr 
                                         >> 0x0bU) 
                                        - (IData)(vlSelfRef.ascal__DOT__i_vdivi))) 
                                   << 0x0000000cU)));
            vlSelfRef.__Vdly__ascal__DOT__i_vdivr = 
                ((0x01fff000U & vlSelfRef.__Vdly__ascal__DOT__i_vdivr) 
                 | ((0x00000ffeU & (vlSelfRef.ascal__DOT__i_vdivr 
                                    << 1U)) | (1U & 
                                               (~ (vlSelfRef.ascal__DOT__i_vdivr 
                                                   >> 0x18U)))));
        }
        vlSelfRef.ascal__DOT__i_vdivi = (0x00001fffU 
                                         & VL_SHIFTL_III(13,32,32, (IData)(vlSelfRef.ascal__DOT__i_vsize), 1U));
    } else {
        vlSelfRef.ascal__DOT__i_v_frac = 0U;
    }
    vlSelfRef.ascal__DOT__i_push = vlSelfRef.__Vdly__ascal__DOT__i_push;
    vlSelfRef.ascal__DOT__i_pushhead = vlSelfRef.__Vdly__ascal__DOT__i_pushhead;
    vlSelfRef.ascal__DOT__i_eol = vlSelfRef.__Vdly__ascal__DOT__i_eol;
    vlSelfRef.ascal__DOT__i_freeze = vlSelfRef.__Vdly__ascal__DOT__i_freeze;
    vlSelfRef.ascal__DOT__i_bob_deint = vlSelfRef.__Vdly__ascal__DOT__i_bob_deint;
    vlSelfRef.ascal__DOT__i_iauto = vlSelfRef.__Vdly__ascal__DOT__i_iauto;
    vlSelfRef.ascal__DOT__i_wreq = vlSelfRef.__Vdly__ascal__DOT__i_wreq;
    vlSelfRef.ascal__DOT__i_head[0U] = vlSelfRef.__Vdly__ascal__DOT__i_head[0U];
    vlSelfRef.ascal__DOT__i_head[1U] = vlSelfRef.__Vdly__ascal__DOT__i_head[1U];
    vlSelfRef.ascal__DOT__i_head[2U] = vlSelfRef.__Vdly__ascal__DOT__i_head[2U];
    vlSelfRef.ascal__DOT__i_head[3U] = vlSelfRef.__Vdly__ascal__DOT__i_head[3U];
    vlSelfRef.ascal__DOT__i_ppix = vlSelfRef.__Vdly__ascal__DOT__i_ppix;
    vlSelfRef.ascal__DOT__i_pvs = vlSelfRef.__Vdly__ascal__DOT__i_pvs;
    vlSelfRef.ascal__DOT__i_pfl = vlSelfRef.__Vdly__ascal__DOT__i_pfl;
    vlSelfRef.ascal__DOT__i_vs_pre = vlSelfRef.__Vdly__ascal__DOT__i_vs_pre;
    vlSelfRef.ascal__DOT__i_de_pre = vlSelfRef.__Vdly__ascal__DOT__i_de_pre;
    vlSelfRef.ascal__DOT__i_fl_pre = vlSelfRef.__Vdly__ascal__DOT__i_fl_pre;
    vlSelfRef.ascal__DOT__i_intercnt = vlSelfRef.__Vdly__ascal__DOT__i_intercnt;
    vlSelfRef.ascal__DOT__i_sof = vlSelfRef.__Vdly__ascal__DOT__i_sof;
    vlSelfRef.ascal__DOT__i_vcpt = vlSelfRef.__Vdly__ascal__DOT__i_vcpt;
    vlSelfRef.ascal__DOT__i_line = vlSelfRef.__Vdly__ascal__DOT__i_line;
    vlSelfRef.ascal__DOT__i_adrsi = vlSelfRef.__Vdly__ascal__DOT__i_adrsi;
    vlSelfRef.ascal__DOT__i_ven = vlSelfRef.__Vdly__ascal__DOT__i_ven;
    vlSelfRef.ascal__DOT__i_vimax = vlSelfRef.__Vdly__ascal__DOT__i_vimax;
    vlSelfRef.ascal__DOT__i_hcpt = vlSelfRef.__Vdly__ascal__DOT__i_hcpt;
    vlSelfRef.ascal__DOT__i_himax = vlSelfRef.__Vdly__ascal__DOT__i_himax;
    vlSelfRef.ascal__DOT__i_hmin = vlSelfRef.__Vdly__ascal__DOT__i_hmin;
    vlSelfRef.ascal__DOT__i_hmax = vlSelfRef.__Vdly__ascal__DOT__i_hmax;
    vlSelfRef.ascal__DOT__i_vmin = vlSelfRef.__Vdly__ascal__DOT__i_vmin;
    vlSelfRef.ascal__DOT__i_vmax = vlSelfRef.__Vdly__ascal__DOT__i_vmax;
    vlSelfRef.ascal__DOT__i_hburst = vlSelfRef.__Vdly__ascal__DOT__i_hburst;
    vlSelfRef.ascal__DOT__i_mode = vlSelfRef.__Vdly__ascal__DOT__i_mode;
    vlSelfRef.ascal__DOT__i_format = vlSelfRef.__Vdly__ascal__DOT__i_format;
    vlSelfRef.ascal__DOT__i_bil = vlSelfRef.__Vdly__ascal__DOT__i_bil;
    vlSelfRef.ascal__DOT__i_vmaxmin = vlSelfRef.__Vdly__ascal__DOT__i_vmaxmin;
    vlSelfRef.ascal__DOT__i_half = vlSelfRef.__Vdly__ascal__DOT__i_half;
    vlSelfRef.ascal__DOT__i_vnp = vlSelfRef.__Vdly__ascal__DOT__i_vnp;
    vlSelfRef.ascal__DOT__i_hacc = vlSelfRef.__Vdly__ascal__DOT__i_hacc;
    vlSelfRef.ascal__DOT__i_hnp = vlSelfRef.__Vdly__ascal__DOT__i_hnp;
    vlSelfRef.ascal__DOT__i_hpixp = vlSelfRef.__Vdly__ascal__DOT__i_hpixp;
    vlSelfRef.ascal__DOT__i_hpix0 = vlSelfRef.__Vdly__ascal__DOT__i_hpix0;
    vlSelfRef.ascal__DOT__i_hpix1 = vlSelfRef.__Vdly__ascal__DOT__i_hpix1;
    vlSelfRef.ascal__DOT__i_hpix2 = vlSelfRef.__Vdly__ascal__DOT__i_hpix2;
    vlSelfRef.ascal__DOT__i_hpix3 = vlSelfRef.__Vdly__ascal__DOT__i_hpix3;
    vlSelfRef.ascal__DOT__i_hpix4 = vlSelfRef.__Vdly__ascal__DOT__i_hpix4;
    vlSelfRef.ascal__DOT__i_hnp1 = vlSelfRef.__Vdly__ascal__DOT__i_hnp1;
    vlSelfRef.ascal__DOT__i_hnp2 = vlSelfRef.__Vdly__ascal__DOT__i_hnp2;
    vlSelfRef.ascal__DOT__i_hnp3 = vlSelfRef.__Vdly__ascal__DOT__i_hnp3;
    vlSelfRef.ascal__DOT__i_hnp4 = vlSelfRef.__Vdly__ascal__DOT__i_hnp4;
    vlSelfRef.ascal__DOT__i_ven1 = vlSelfRef.__Vdly__ascal__DOT__i_ven1;
    vlSelfRef.ascal__DOT__i_ven2 = vlSelfRef.__Vdly__ascal__DOT__i_ven2;
    vlSelfRef.ascal__DOT__i_ven3 = vlSelfRef.__Vdly__ascal__DOT__i_ven3;
    vlSelfRef.ascal__DOT__i_ven4 = vlSelfRef.__Vdly__ascal__DOT__i_ven4;
    vlSelfRef.ascal__DOT__i_ven5 = vlSelfRef.__Vdly__ascal__DOT__i_ven5;
    vlSelfRef.ascal__DOT__i_ven6 = vlSelfRef.__Vdly__ascal__DOT__i_ven6;
    vlSelfRef.ascal__DOT__i_div = vlSelfRef.__Vdly__ascal__DOT__i_div;
    vlSelfRef.ascal__DOT__i_dir = vlSelfRef.__Vdly__ascal__DOT__i_dir;
    vlSelfRef.ascal__DOT__i_h_frac = vlSelfRef.__Vdly__ascal__DOT__i_h_frac;
    vlSelfRef.ascal__DOT__i_h_bil_t = vlSelfRef.__Vdly__ascal__DOT__i_h_bil_t;
    vlSelfRef.ascal__DOT__i_hpix = vlSelfRef.__Vdly__ascal__DOT__i_hpix;
    vlSelfRef.ascal__DOT__i_pix = vlSelfRef.__Vdly__ascal__DOT__i_pix;
    vlSelfRef.ascal__DOT__i_shift[0U] = vlSelfRef.__Vdly__ascal__DOT__i_shift[0U];
    vlSelfRef.ascal__DOT__i_shift[1U] = vlSelfRef.__Vdly__ascal__DOT__i_shift[1U];
    vlSelfRef.ascal__DOT__i_shift[2U] = vlSelfRef.__Vdly__ascal__DOT__i_shift[2U];
    vlSelfRef.ascal__DOT__i_shift[3U] = vlSelfRef.__Vdly__ascal__DOT__i_shift[3U];
    vlSelfRef.ascal__DOT__i_pushend = vlSelfRef.__Vdly__ascal__DOT__i_pushend;
    vlSelfRef.ascal__DOT__i_pushend2 = vlSelfRef.__Vdly__ascal__DOT__i_pushend2;
    vlSelfRef.ascal__DOT__i_de_delay = vlSelfRef.__Vdly__ascal__DOT__i_de_delay;
    vlSelfRef.ascal__DOT__i_hbcpt = vlSelfRef.__Vdly__ascal__DOT__i_hbcpt;
    vlSelfRef.ascal__DOT__i_lwr = vlSelfRef.__Vdly__ascal__DOT__i_lwr;
    vlSelfRef.ascal__DOT__i_lwad = vlSelfRef.__Vdly__ascal__DOT__i_lwad;
    vlSelfRef.ascal__DOT__i_pushhead2 = vlSelfRef.__Vdly__ascal__DOT__i_pushhead2;
    vlSelfRef.ascal__DOT__i_pushhead3 = vlSelfRef.__Vdly__ascal__DOT__i_pushhead3;
    vlSelfRef.ascal__DOT__i_alt = vlSelfRef.__Vdly__ascal__DOT__i_alt;
    vlSelfRef.ascal__DOT__i_adrs = vlSelfRef.__Vdly__ascal__DOT__i_adrs;
    vlSelfRef.ascal__DOT__i_wad = vlSelfRef.__Vdly__ascal__DOT__i_wad;
    vlSelfRef.ascal__DOT__i_wadrs_mem = vlSelfRef.__Vdly__ascal__DOT__i_wadrs_mem;
    vlSelfRef.ascal__DOT__i_walt_mem = vlSelfRef.__Vdly__ascal__DOT__i_walt_mem;
    vlSelfRef.ascal__DOT__i_wline_mem = vlSelfRef.__Vdly__ascal__DOT__i_wline_mem;
    vlSelfRef.ascal__DOT__i_wreq_mem = vlSelfRef.__Vdly__ascal__DOT__i_wreq_mem;
    vlSelfRef.ascal__DOT__i_wdelay = vlSelfRef.__Vdly__ascal__DOT__i_wdelay;
    vlSelfRef.ascal__DOT__i_hdown = vlSelfRef.__Vdly__ascal__DOT__i_hdown;
    vlSelfRef.ascal__DOT__i_vdown = vlSelfRef.__Vdly__ascal__DOT__i_vdown;
    vlSelfRef.ascal__DOT__i_hsize = vlSelfRef.__Vdly__ascal__DOT__i_hsize;
    vlSelfRef.ascal__DOT__i_ohsize = vlSelfRef.__Vdly__ascal__DOT__i_ohsize;
    vlSelfRef.ascal__DOT__i_ovsize = vlSelfRef.__Vdly__ascal__DOT__i_ovsize;
    vlSelfRef.ascal__DOT__i_pde = vlSelfRef.__Vdly__ascal__DOT__i_pde;
    vlSelfRef.ascal__DOT__i_inter = vlSelfRef.__Vdly__ascal__DOT__i_inter;
    vlSelfRef.ascal__DOT__i_flm = vlSelfRef.__Vdly__ascal__DOT__i_flm;
    vlSelfRef.ascal__DOT__i_hrsize = ((IData)(vlSelfRef.ascal__DOT__i_hdown)
                                       ? (IData)(vlSelfRef.ascal__DOT__i_ohsize)
                                       : (IData)(vlSelfRef.ascal__DOT__i_hsize));
    vlSelfRef.ascal__DOT__i_divstart = vlSelfRef.__Vdly__ascal__DOT__i_divstart;
    vlSelfRef.ascal__DOT__i_vacc = vlSelfRef.__Vdly__ascal__DOT__i_vacc;
    vlSelfRef.ascal__DOT__i_vdivr = vlSelfRef.__Vdly__ascal__DOT__i_vdivr;
    vlSelfRef.ascal__DOT__i_divcpt = vlSelfRef.__Vdly__ascal__DOT__i_divcpt;
    vlSelfRef.ascal__DOT__i_divrun = vlSelfRef.__Vdly__ascal__DOT__i_divrun;
    vlSelfRef.ascal__DOT__i_vsize = vlSelfRef.__Vdly__ascal__DOT__i_vsize;
    vlSelfRef.ascal__DOT__i_vrsize = ((IData)(vlSelfRef.ascal__DOT__i_vdown)
                                       ? (IData)(vlSelfRef.ascal__DOT__i_ovsize)
                                       : (IData)(vlSelfRef.ascal__DOT__i_vsize));
}

void Vascal___024root___nba_sequent__TOP__18(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__18\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__ascal__DOT__pal2_mem__v0) {
        vlSelfRef.ascal__DOT__pal2_mem[vlSelfRef.__VdlyDim0__ascal__DOT__pal2_mem__v0] 
            = vlSelfRef.__VdlyVal__ascal__DOT__pal2_mem__v0;
    }
}

void Vascal___024root___nba_sequent__TOP__19(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__19\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__ascal__DOT__pal1_mem__v0) {
        vlSelfRef.ascal__DOT__pal1_mem[vlSelfRef.__VdlyDim0__ascal__DOT__pal1_mem__v0] 
            = vlSelfRef.__VdlyVal__ascal__DOT__pal1_mem__v0;
    }
}

void Vascal___024root___nba_sequent__TOP__20(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__20\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ascal__DOT__o_ad3 = vlSelfRef.__Vdly__ascal__DOT__o_ad3;
    vlSelfRef.ascal__DOT__o_ibuf1 = vlSelfRef.__Vdly__ascal__DOT__o_ibuf1;
    vlSelfRef.ascal__DOT__o_ibuf0 = vlSelfRef.__Vdly__ascal__DOT__o_ibuf0;
    vlSelfRef.ascal__DOT__o_hsize = vlSelfRef.__Vdly__ascal__DOT__o_hsize;
    vlSelfRef.ascal__DOT__o_vsize = vlSelfRef.__Vdly__ascal__DOT__o_vsize;
}

void Vascal___024root___nba_sequent__TOP__21(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__21\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__VdlySet__ascal__DOT__o_dpram__v0) {
        vlSelfRef.ascal__DOT__o_dpram[vlSelfRef.__VdlyDim0__ascal__DOT__o_dpram__v0][0U] 
            = vlSelfRef.__VdlyVal__ascal__DOT__o_dpram__v0[0U];
        vlSelfRef.ascal__DOT__o_dpram[vlSelfRef.__VdlyDim0__ascal__DOT__o_dpram__v0][1U] 
            = vlSelfRef.__VdlyVal__ascal__DOT__o_dpram__v0[1U];
        vlSelfRef.ascal__DOT__o_dpram[vlSelfRef.__VdlyDim0__ascal__DOT__o_dpram__v0][2U] 
            = vlSelfRef.__VdlyVal__ascal__DOT__o_dpram__v0[2U];
        vlSelfRef.ascal__DOT__o_dpram[vlSelfRef.__VdlyDim0__ascal__DOT__o_dpram__v0][3U] 
            = vlSelfRef.__VdlyVal__ascal__DOT__o_dpram__v0[3U];
    }
}

void Vascal___024root___nba_comb__TOP__0(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_comb__TOP__0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ascal__DOT__pal_idx = (0x000000ffU & 
                                     ((3U == (7U & (IData)(vlSelfRef.ascal__DOT__o_format)))
                                       ? ((0U == (IData)(vlSelfRef.ascal__DOT__o_acpt4))
                                           ? ((vlSelfRef.ascal__DOT__o_dr[3U] 
                                               << 8U) 
                                              | (vlSelfRef.ascal__DOT__o_dr[3U] 
                                                 >> 0x00000018U))
                                           : vlSelfRef.ascal__DOT__o_shift[4U])
                                       : ((4U == (7U 
                                                  & (IData)(vlSelfRef.ascal__DOT__o_format)))
                                           ? ((0U == 
                                               VL_MODDIVS_III(32, (IData)(vlSelfRef.ascal__DOT__o_acpt4), (IData)(8U)))
                                               ? ((vlSelfRef.ascal__DOT__o_dr[3U] 
                                                   << 8U) 
                                                  | (vlSelfRef.ascal__DOT__o_dr[3U] 
                                                     >> 0x00000018U))
                                               : ((vlSelfRef.ascal__DOT__o_shift[3U] 
                                                   << 8U) 
                                                  | (vlSelfRef.ascal__DOT__o_shift[3U] 
                                                     >> 0x00000018U)))
                                           : ((5U == 
                                               (7U 
                                                & (IData)(vlSelfRef.ascal__DOT__o_format)))
                                               ? ((0U 
                                                   == (IData)(vlSelfRef.ascal__DOT__o_acpt4))
                                                   ? 
                                                  ((vlSelfRef.ascal__DOT__o_dr[3U] 
                                                    << 8U) 
                                                   | (vlSelfRef.ascal__DOT__o_dr[3U] 
                                                      >> 0x00000018U))
                                                   : 
                                                  ((vlSelfRef.ascal__DOT__o_shift[3U] 
                                                    << 0x00000010U) 
                                                   | (vlSelfRef.ascal__DOT__o_shift[3U] 
                                                      >> 0x00000010U)))
                                               : ((0U 
                                                   == 
                                                   VL_MODDIVS_III(32, (IData)(vlSelfRef.ascal__DOT__o_acpt4), (IData)(4U)))
                                                   ? 
                                                  ((vlSelfRef.ascal__DOT__o_dr[3U] 
                                                    << 8U) 
                                                   | (vlSelfRef.ascal__DOT__o_dr[3U] 
                                                      >> 0x00000018U))
                                                   : 
                                                  ((vlSelfRef.ascal__DOT__o_shift[3U] 
                                                    << 0x00000018U) 
                                                   | (vlSelfRef.ascal__DOT__o_shift[3U] 
                                                      >> 8U)))))));
}

void Vascal___024root___nba_sequent__TOP__22(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__22\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.ascal__DOT__i_pce) {
        vlSelfRef.ascal__DOT__i_ldrm = vlSelfRef.ascal__DOT__i_mem
            [(0x000007ffU & (IData)(vlSelfRef.ascal__DOT__i_lrad))];
    }
    if (vlSelfRef.__VdlySet__ascal__DOT__i_mem__v0) {
        vlSelfRef.ascal__DOT__i_mem[vlSelfRef.__VdlyDim0__ascal__DOT__i_mem__v0] 
            = vlSelfRef.__VdlyVal__ascal__DOT__i_mem__v0;
    }
}

void Vascal___024root___nba_sequent__TOP__23(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__23\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ascal__DOT__i_reset_na = vlSelfRef.reset_na;
}

void Vascal___024root___nba_sequent__TOP__24(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_sequent__TOP__24\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.ascal__DOT__i_lrad = vlSelfRef.__Vdly__ascal__DOT__i_lrad;
    vlSelfRef.ascal__DOT__i_pce = vlSelfRef.__Vdly__ascal__DOT__i_pce;
}

void Vascal___024root___nba_comb__TOP__1(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___nba_comb__TOP__1\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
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

void Vascal___024root___nba_sequent__TOP__0(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__1(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__2(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__3(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__4(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__5(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__6(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__7(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__8(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__10(Vascal___024root* vlSelf);
void Vascal___024root___nba_sequent__TOP__11(Vascal___024root* vlSelf);

void Vascal___024root___eval_nba(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_nba\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0x0000000000000080ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((0x0000000000000100ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((0x0000000000000011ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((0x0000000000000028ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__3(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__4(vlSelf);
        vlSelfRef.__Vm_traceActivity[2U] = 1U;
    }
    if ((0x0000000000000200ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__5(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__6(vlSelf);
        vlSelfRef.__Vm_traceActivity[3U] = 1U;
    }
    if ((0x0000000000000044ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__7(vlSelf);
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__8(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((0x0000000000000028ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__10(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    if ((0x0000000000000044ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__11(vlSelf);
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
    }
    if ((0x0000000000000200ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__12(vlSelf);
        vlSelfRef.__Vm_traceActivity[7U] = 1U;
    }
    if ((0x000000000000000aULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__13(vlSelf);
    }
    if ((0x0000000000000028ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__14(vlSelf);
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__15(vlSelf);
        vlSelfRef.__Vm_traceActivity[8U] = 1U;
    }
    if ((6ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__16(vlSelf);
    }
    if ((0x0000000000000011ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__17(vlSelf);
        vlSelfRef.__Vm_traceActivity[9U] = 1U;
    }
    if ((0x0000000000000100ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__18(vlSelf);
    }
    if ((0x0000000000000080ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__19(vlSelf);
    }
    if ((0x0000000000000044ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__20(vlSelf);
        vlSelfRef.__Vm_traceActivity[10U] = 1U;
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__21(vlSelf);
        vlSelfRef.__Vm_traceActivity[11U] = 1U;
    }
    if ((0x0000000000000044ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__22(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__23(vlSelf);
    }
    if ((0x0000000000000011ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_sequent__TOP__24(vlSelf);
    }
    if ((0x0000000000000015ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vascal___024root___nba_comb__TOP__1(vlSelf);
    }
}

void Vascal___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vascal___024root___eval_triggers_vec__act(Vascal___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vascal___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vascal___024root___eval_phase__act(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_phase__act\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root___eval_triggers_vec__act(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vascal___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vascal___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vascal___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vascal___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vascal___024root___eval_phase__nba(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_phase__nba\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vascal___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vascal___024root___eval_nba(vlSelf);
        Vascal___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vascal___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vascal___024root___eval_phase__ico(Vascal___024root* vlSelf);

void Vascal___024root___eval(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vascal___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("../ascal.sv", 23, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        vlSelfRef.__VicoPhaseResult = Vascal___024root___eval_phase__ico(vlSelf);
        vlSelfRef.__VicoFirstIteration = 0U;
    } while (vlSelfRef.__VicoPhaseResult);
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vascal___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("../ascal.sv", 23, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vascal___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("../ascal.sv", 23, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = Vascal___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vascal___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vascal___024root___eval_debug_assertions(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_debug_assertions\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.i_hs & 0xfeU)))) {
        Verilated::overWidthError("i_hs");
    }
    if (VL_UNLIKELY(((vlSelfRef.i_vs & 0xfeU)))) {
        Verilated::overWidthError("i_vs");
    }
    if (VL_UNLIKELY(((vlSelfRef.i_fl & 0xfeU)))) {
        Verilated::overWidthError("i_fl");
    }
    if (VL_UNLIKELY(((vlSelfRef.i_de & 0xfeU)))) {
        Verilated::overWidthError("i_de");
    }
    if (VL_UNLIKELY(((vlSelfRef.i_ce & 0xfeU)))) {
        Verilated::overWidthError("i_ce");
    }
    if (VL_UNLIKELY(((vlSelfRef.i_clk & 0xfeU)))) {
        Verilated::overWidthError("i_clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.o_ce & 0xfeU)))) {
        Verilated::overWidthError("o_ce");
    }
    if (VL_UNLIKELY(((vlSelfRef.o_clk & 0xfeU)))) {
        Verilated::overWidthError("o_clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.o_border & 0xff000000U)))) {
        Verilated::overWidthError("o_border");
    }
    if (VL_UNLIKELY(((vlSelfRef.o_fb_ena & 0xfeU)))) {
        Verilated::overWidthError("o_fb_ena");
    }
    if (VL_UNLIKELY(((vlSelfRef.o_fb_hsize & 0xf000U)))) {
        Verilated::overWidthError("o_fb_hsize");
    }
    if (VL_UNLIKELY(((vlSelfRef.o_fb_vsize & 0xf000U)))) {
        Verilated::overWidthError("o_fb_vsize");
    }
    if (VL_UNLIKELY(((vlSelfRef.o_fb_format & 0xc0U)))) {
        Verilated::overWidthError("o_fb_format");
    }
    if (VL_UNLIKELY(((vlSelfRef.o_fb_stride & 0xc000U)))) {
        Verilated::overWidthError("o_fb_stride");
    }
    if (VL_UNLIKELY(((vlSelfRef.pal1_clk & 0xfeU)))) {
        Verilated::overWidthError("pal1_clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.pal1_dw & 0ULL)))) {
        Verilated::overWidthError("pal1_dw");
    }
    if (VL_UNLIKELY(((vlSelfRef.pal1_a & 0x80U)))) {
        Verilated::overWidthError("pal1_a");
    }
    if (VL_UNLIKELY(((vlSelfRef.pal1_wr & 0xfeU)))) {
        Verilated::overWidthError("pal1_wr");
    }
    if (VL_UNLIKELY(((vlSelfRef.pal_n & 0xfeU)))) {
        Verilated::overWidthError("pal_n");
    }
    if (VL_UNLIKELY(((vlSelfRef.pal2_clk & 0xfeU)))) {
        Verilated::overWidthError("pal2_clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.pal2_dw & 0xff000000U)))) {
        Verilated::overWidthError("pal2_dw");
    }
    if (VL_UNLIKELY(((vlSelfRef.pal2_wr & 0xfeU)))) {
        Verilated::overWidthError("pal2_wr");
    }
    if (VL_UNLIKELY(((vlSelfRef.iauto & 0xfeU)))) {
        Verilated::overWidthError("iauto");
    }
    if (VL_UNLIKELY(((vlSelfRef.himin & 0xf000U)))) {
        Verilated::overWidthError("himin");
    }
    if (VL_UNLIKELY(((vlSelfRef.himax & 0xf000U)))) {
        Verilated::overWidthError("himax");
    }
    if (VL_UNLIKELY(((vlSelfRef.vimin & 0xf000U)))) {
        Verilated::overWidthError("vimin");
    }
    if (VL_UNLIKELY(((vlSelfRef.vimax & 0xf000U)))) {
        Verilated::overWidthError("vimax");
    }
    if (VL_UNLIKELY(((vlSelfRef.run & 0xfeU)))) {
        Verilated::overWidthError("run");
    }
    if (VL_UNLIKELY(((vlSelfRef.freeze & 0xfeU)))) {
        Verilated::overWidthError("freeze");
    }
    if (VL_UNLIKELY(((vlSelfRef.mode & 0xe0U)))) {
        Verilated::overWidthError("mode");
    }
    if (VL_UNLIKELY(((vlSelfRef.bob_deint & 0xfeU)))) {
        Verilated::overWidthError("bob_deint");
    }
    if (VL_UNLIKELY(((vlSelfRef.htotal & 0xf000U)))) {
        Verilated::overWidthError("htotal");
    }
    if (VL_UNLIKELY(((vlSelfRef.hsstart & 0xf000U)))) {
        Verilated::overWidthError("hsstart");
    }
    if (VL_UNLIKELY(((vlSelfRef.hsend & 0xf000U)))) {
        Verilated::overWidthError("hsend");
    }
    if (VL_UNLIKELY(((vlSelfRef.hdisp & 0xf000U)))) {
        Verilated::overWidthError("hdisp");
    }
    if (VL_UNLIKELY(((vlSelfRef.hmin & 0xf000U)))) {
        Verilated::overWidthError("hmin");
    }
    if (VL_UNLIKELY(((vlSelfRef.hmax & 0xf000U)))) {
        Verilated::overWidthError("hmax");
    }
    if (VL_UNLIKELY(((vlSelfRef.vtotal & 0xf000U)))) {
        Verilated::overWidthError("vtotal");
    }
    if (VL_UNLIKELY(((vlSelfRef.vsstart & 0xf000U)))) {
        Verilated::overWidthError("vsstart");
    }
    if (VL_UNLIKELY(((vlSelfRef.vsend & 0xf000U)))) {
        Verilated::overWidthError("vsend");
    }
    if (VL_UNLIKELY(((vlSelfRef.vdisp & 0xf000U)))) {
        Verilated::overWidthError("vdisp");
    }
    if (VL_UNLIKELY(((vlSelfRef.vmin & 0xf000U)))) {
        Verilated::overWidthError("vmin");
    }
    if (VL_UNLIKELY(((vlSelfRef.vmax & 0xf000U)))) {
        Verilated::overWidthError("vmax");
    }
    if (VL_UNLIKELY(((vlSelfRef.vrr & 0xfeU)))) {
        Verilated::overWidthError("vrr");
    }
    if (VL_UNLIKELY(((vlSelfRef.vrrmax & 0xf000U)))) {
        Verilated::overWidthError("vrrmax");
    }
    if (VL_UNLIKELY(((vlSelfRef.swblack & 0xfeU)))) {
        Verilated::overWidthError("swblack");
    }
    if (VL_UNLIKELY(((vlSelfRef.format & 0xfcU)))) {
        Verilated::overWidthError("format");
    }
    if (VL_UNLIKELY(((vlSelfRef.poly_clk & 0xfeU)))) {
        Verilated::overWidthError("poly_clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.poly_dw & 0xfc00U)))) {
        Verilated::overWidthError("poly_dw");
    }
    if (VL_UNLIKELY(((vlSelfRef.poly_wr & 0xfeU)))) {
        Verilated::overWidthError("poly_wr");
    }
    if (VL_UNLIKELY(((vlSelfRef.avl_clk & 0xfeU)))) {
        Verilated::overWidthError("avl_clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.avl_waitrequest & 0xfeU)))) {
        Verilated::overWidthError("avl_waitrequest");
    }
    if (VL_UNLIKELY(((vlSelfRef.avl_readdatavalid & 0xfeU)))) {
        Verilated::overWidthError("avl_readdatavalid");
    }
    if (VL_UNLIKELY(((vlSelfRef.reset_na & 0xfeU)))) {
        Verilated::overWidthError("reset_na");
    }
}
#endif  // VL_DEBUG
