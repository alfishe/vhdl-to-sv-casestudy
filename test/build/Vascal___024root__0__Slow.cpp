// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vascal.h for the primary calling header

#include "Vascal__pch.h"

VL_ATTR_COLD void Vascal___024root___eval_static__TOP(Vascal___024root* vlSelf);
VL_ATTR_COLD void Vascal___024root____Vm_traceActivitySetAll(Vascal___024root* vlSelf);

VL_ATTR_COLD void Vascal___024root___eval_static(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_static\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root___eval_static__TOP(vlSelf);
    Vascal___024root____Vm_traceActivitySetAll(vlSelf);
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

VL_ATTR_COLD void Vascal___024root___eval_static__TOP(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_static__TOP\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->ascal__DOT__unnamedblk2__DOT__frac_v = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11068184862606624417ull);
    vlSelf->ascal__DOT__unnamedblk2__DOT__div_v = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 3920588178101602452ull);
    vlSelf->ascal__DOT__unnamedblk2__DOT__dir_v = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 2615194038273282774ull);
    vlSelf->ascal__DOT__unnamedblk2__DOT__bil_t_v = VL_SCOPED_RAND_RESET_Q(39, __VscopeHash, 15284666148227329265ull);
    vlSelf->ascal__DOT__unnamedblk3__DOT__adr_v = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1194456441469292082ull);
    vlSelf->ascal__DOT__unnamedblk4__DOT__lev_inc_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5866545223687802519ull);
    vlSelf->ascal__DOT__unnamedblk4__DOT__lev_dec_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16587085289526082688ull);
    vlSelf->ascal__DOT__unnamedblk4__DOT__prim_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9012755835812820507ull);
    vlSelf->ascal__DOT__unnamedblk4__DOT__last_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8074529223702469733ull);
    vlSelf->ascal__DOT__unnamedblk4__DOT__bib_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10115133379764855985ull);
    VL_SCOPED_RAND_RESET_W(144, vlSelf->ascal__DOT__unnamedblk4__DOT__shift_v, __VscopeHash, 9136159081445125456ull);
    vlSelf->ascal__DOT__unnamedblk4__DOT__hpix_v = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 15755511161156610776ull);
    vlSelf->ascal__DOT__unnamedblk4__DOT__hcarry_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8265042956194971535ull);
    vlSelf->ascal__DOT__unnamedblk4__DOT__vcarry_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10577749167456993536ull);
    vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v = 0U;
    vlSelfRef.ascal__DOT__unnamedblk4__DOT__off_v = 0U;
    vlSelf->ascal__DOT__unnamedblk5__DOT__hfrac3_v = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11062340113489076033ull);
    vlSelf->ascal__DOT__unnamedblk5__DOT__vfrac_v = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11222942764788496415ull);
    vlSelf->ascal__DOT__unnamedblk6__DOT__div_v = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 13853993171194255020ull);
    vlSelf->ascal__DOT__unnamedblk6__DOT__dir_v = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 13633169470576947232ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->ascal__DOT__unnamedblk9__DOT__pixq_v[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 1645660499770591303ull);
    }
    vlSelf->ascal__DOT__unnamedblk9__DOT__vlumpix_v = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 1997165822242424814ull);
    vlSelfRef.ascal__DOT__unnamedblk9__DOT__r1_v = 0U;
    vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v = 0U;
    vlSelf->ascal__DOT__unnamedblk9__DOT__fracnn_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10515988110550769425ull);
    vlSelf->ascal__DOT__unnamedblk9__DOT__o_l0_v = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 117993190297238233ull);
    vlSelf->ascal__DOT__unnamedblk9__DOT__o_l1_v = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 9652803247443223825ull);
    vlSelf->ascal__DOT__unnamedblk9__DOT__o_l2_v = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 8815306716313664590ull);
    vlSelf->ascal__DOT__unnamedblk9__DOT__o_l3_v = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 12413295881937524635ull);
}

VL_ATTR_COLD void Vascal___024root___eval_initial__TOP(Vascal___024root* vlSelf);

VL_ATTR_COLD void Vascal___024root___eval_initial(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_initial\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vascal___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void Vascal___024root___eval_initial__TOP(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_initial__TOP\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.avl_burstcount = 0x10U;
    vlSelfRef.avl_byteenable = 0xffffU;
}

VL_ATTR_COLD void Vascal___024root___eval_final(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_final\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vascal___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vascal___024root___eval_phase__stl(Vascal___024root* vlSelf);

VL_ATTR_COLD void Vascal___024root___eval_settle(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_settle\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vascal___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("../ascal.sv", 23, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vascal___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vascal___024root___eval_triggers_vec__stl(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_triggers_vec__stl\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
}

VL_ATTR_COLD bool Vascal___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vascal___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vascal___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vascal___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD void Vascal___024root___stl_sequent__TOP__0(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___stl_sequent__TOP__0\n"); );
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
    vlSelfRef.avl_write = vlSelfRef.ascal__DOT__avl_write_i;
    vlSelfRef.avl_read = vlSelfRef.ascal__DOT__avl_read_i;
    vlSelfRef.ascal__DOT__avl_rad_c = (0x0000001fU 
                                       & (((~ (IData)(vlSelfRef.avl_waitrequest)) 
                                           & (IData)(vlSelfRef.ascal__DOT__avl_write_i))
                                           ? ((IData)(1U) 
                                              + (IData)(vlSelfRef.ascal__DOT__avl_rad))
                                           : (IData)(vlSelfRef.ascal__DOT__avl_rad)));
    vlSelfRef.ascal__DOT__i_hrsize = ((IData)(vlSelfRef.ascal__DOT__i_hdown)
                                       ? (IData)(vlSelfRef.ascal__DOT__i_ohsize)
                                       : (IData)(vlSelfRef.ascal__DOT__i_hsize));
    vlSelfRef.ascal__DOT__i_vrsize = ((IData)(vlSelfRef.ascal__DOT__i_vdown)
                                       ? (IData)(vlSelfRef.ascal__DOT__i_ovsize)
                                       : (IData)(vlSelfRef.ascal__DOT__i_vsize));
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

VL_ATTR_COLD void Vascal___024root___eval_stl(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_stl\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vascal___024root___stl_sequent__TOP__0(vlSelf);
        Vascal___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool Vascal___024root___eval_phase__stl(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___eval_phase__stl\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vascal___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vascal___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vascal___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vascal___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vascal___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vascal___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vascal___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vascal___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vascal___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vascal___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge i_clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge reset_na)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge o_clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(posedge avl_clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @(negedge ascal.i_reset_na)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 5U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 5 is active: @(negedge ascal.avl_reset_na)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 6U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 6 is active: @(negedge ascal.o_reset_na)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 7U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 7 is active: @(posedge pal1_clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 8U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 8 is active: @(posedge pal2_clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 9U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 9 is active: @(posedge poly_clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vascal___024root____Vm_traceActivitySetAll(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root____Vm_traceActivitySetAll\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
    vlSelfRef.__Vm_traceActivity[6U] = 1U;
    vlSelfRef.__Vm_traceActivity[7U] = 1U;
    vlSelfRef.__Vm_traceActivity[8U] = 1U;
    vlSelfRef.__Vm_traceActivity[9U] = 1U;
    vlSelfRef.__Vm_traceActivity[10U] = 1U;
    vlSelfRef.__Vm_traceActivity[11U] = 1U;
}

VL_ATTR_COLD void Vascal___024root___ctor_var_reset(Vascal___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root___ctor_var_reset\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->i_r = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11269361044620049360ull);
    vlSelf->i_g = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3530615890094603001ull);
    vlSelf->i_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7029737370846660885ull);
    vlSelf->i_hs = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5783774007380361425ull);
    vlSelf->i_vs = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10908336968811758203ull);
    vlSelf->i_fl = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1724738873444442945ull);
    vlSelf->i_de = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11049674105111536807ull);
    vlSelf->i_ce = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3451803105808487278ull);
    vlSelf->i_clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15925868812496733354ull);
    vlSelf->o_r = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11019594754193923733ull);
    vlSelf->o_g = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7010867204362762454ull);
    vlSelf->o_b = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3135863925205107490ull);
    vlSelf->o_hs = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11832529102215328581ull);
    vlSelf->o_vs = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13285879679224675289ull);
    vlSelf->o_de = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8188907593939411513ull);
    vlSelf->o_vbl = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14296976218036798331ull);
    vlSelf->o_brd = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10244432224366264922ull);
    vlSelf->o_ce = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17535638272542493051ull);
    vlSelf->o_clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6861475716752037613ull);
    vlSelf->o_border = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 10621146584108131107ull);
    vlSelf->o_fb_ena = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10706279487448672022ull);
    vlSelf->o_fb_hsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 16424877984096314046ull);
    vlSelf->o_fb_vsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 16508262537519811379ull);
    vlSelf->o_fb_format = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 17030186515294088165ull);
    vlSelf->o_fb_base = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9974889278867699324ull);
    vlSelf->o_fb_stride = VL_SCOPED_RAND_RESET_I(14, __VscopeHash, 14473381681090697569ull);
    vlSelf->pal1_clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12216955853347140118ull);
    vlSelf->pal1_dw = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 4168983866008220425ull);
    vlSelf->pal1_dr = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 11236003240383448485ull);
    vlSelf->pal1_a = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 12293504320303430569ull);
    vlSelf->pal1_wr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14382922394638053936ull);
    vlSelf->pal_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 985250037615179347ull);
    vlSelf->pal2_clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 361476048174491744ull);
    vlSelf->pal2_dw = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 3234693517519541237ull);
    vlSelf->pal2_dr = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 16883843199700415090ull);
    vlSelf->pal2_a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2340175215251497182ull);
    vlSelf->pal2_wr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1584018280245402240ull);
    vlSelf->o_lltune = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 8198605624491395419ull);
    vlSelf->iauto = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5875771159507913640ull);
    vlSelf->himin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17339909125263932320ull);
    vlSelf->himax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 6987686823056436630ull);
    vlSelf->vimin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 15031710426696165536ull);
    vlSelf->vimax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 11818004099120968908ull);
    vlSelf->i_hdmax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 12681772024263162917ull);
    vlSelf->i_vdmax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 15961715900907246239ull);
    vlSelf->run = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13300848193037734645ull);
    vlSelf->freeze = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4203179512474368804ull);
    vlSelf->mode = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2288075164703132177ull);
    vlSelf->bob_deint = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14966860091497446069ull);
    vlSelf->htotal = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 997051761989842679ull);
    vlSelf->hsstart = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 15340754900484558478ull);
    vlSelf->hsend = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 13417620880439279341ull);
    vlSelf->hdisp = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 1720372538689839960ull);
    vlSelf->hmin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 10410053894915716538ull);
    vlSelf->hmax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 7942502735604663613ull);
    vlSelf->vtotal = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 104759967694871979ull);
    vlSelf->vsstart = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14910404113563999827ull);
    vlSelf->vsend = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 10098322538851610130ull);
    vlSelf->vdisp = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 3939592764800869070ull);
    vlSelf->vmin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 3733766832115211879ull);
    vlSelf->vmax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 4880248754480360679ull);
    vlSelf->vrr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16235985750560333966ull);
    vlSelf->vrrmax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 5328106451325329177ull);
    vlSelf->swblack = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18166541570892099730ull);
    vlSelf->format = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 2833833415272749956ull);
    vlSelf->poly_clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13586536015580841316ull);
    vlSelf->poly_dw = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 7552668513452566281ull);
    vlSelf->poly_a = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7419951450548212662ull);
    vlSelf->poly_wr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10656044700321662016ull);
    vlSelf->avl_clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6853679037611940144ull);
    vlSelf->avl_waitrequest = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12011727006187905473ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->avl_readdata, __VscopeHash, 11941252890568650780ull);
    vlSelf->avl_readdatavalid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15575685844457873149ull);
    vlSelf->avl_burstcount = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7009450612956675848ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->avl_writedata, __VscopeHash, 8991049761494060574ull);
    vlSelf->avl_address = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16480062559801501220ull);
    vlSelf->avl_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4868017148031942583ull);
    vlSelf->avl_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16848996550035997461ull);
    vlSelf->avl_byteenable = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 6741988700183014339ull);
    vlSelf->reset_na = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13223039382649509535ull);
    vlSelf->ascal__DOT____Vlvbound_hacad8404__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->ascal__DOT____Vlvbound_h87d0ff96__0[__Vi0] = 0;
    }
    vlSelf->ascal__DOT____Vlvbound_ha5474f2f__0 = 0;
    vlSelf->ascal__DOT____Vlvbound_hc58659cd__0 = 0;
    vlSelf->ascal__DOT____Vlvbound_haceb73a2__0 = 0;
    vlSelf->ascal__DOT__i_reset_na = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8033459613017886418ull);
    vlSelf->ascal__DOT__i_pvs = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8567484224166705844ull);
    vlSelf->ascal__DOT__i_pfl = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10504343215279761140ull);
    vlSelf->ascal__DOT__i_pde = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15696829844515643499ull);
    vlSelf->ascal__DOT__i_pce = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2677697997252562320ull);
    vlSelf->ascal__DOT__i_ppix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 10773261437342948952ull);
    vlSelf->ascal__DOT__i_freeze = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16724261573893176715ull);
    vlSelf->ascal__DOT__i_bob_deint = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5656865672259276752ull);
    vlSelf->ascal__DOT__i_count = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 16183097021413552677ull);
    vlSelf->ascal__DOT__i_hsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17196443400257646289ull);
    vlSelf->ascal__DOT__i_hmin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 12925733003800078334ull);
    vlSelf->ascal__DOT__i_hmax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 3999115407296175761ull);
    vlSelf->ascal__DOT__i_hcpt = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 4556034440777824675ull);
    vlSelf->ascal__DOT__i_hrsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17473808663541645458ull);
    vlSelf->ascal__DOT__i_vrsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 7114619394275830035ull);
    vlSelf->ascal__DOT__i_himax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 16869775245805656279ull);
    vlSelf->ascal__DOT__i_vimax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 2739529542822397425ull);
    vlSelf->ascal__DOT__i_vsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 10838139552856712089ull);
    vlSelf->ascal__DOT__i_vmaxmin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 1123498707397815909ull);
    vlSelf->ascal__DOT__i_vmin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 11872389077044283812ull);
    vlSelf->ascal__DOT__i_vmax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 6064238505871896500ull);
    vlSelf->ascal__DOT__i_vcpt = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14412854255855627896ull);
    vlSelf->ascal__DOT__i_iauto = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8447485794014440545ull);
    vlSelf->ascal__DOT__i_mode = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11209155109588491513ull);
    vlSelf->ascal__DOT__i_format = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5157524238516465162ull);
    vlSelf->ascal__DOT__i_ven = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9159717413846696059ull);
    vlSelf->ascal__DOT__i_sof = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8015565063895600530ull);
    vlSelf->ascal__DOT__i_wr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6418717641462463493ull);
    vlSelf->ascal__DOT__i_divstart = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3804290022752715703ull);
    vlSelf->ascal__DOT__i_divrun = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1972509267993568778ull);
    vlSelf->ascal__DOT__i_de_pre = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8560822243012518979ull);
    vlSelf->ascal__DOT__i_vs_pre = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18414265864636672406ull);
    vlSelf->ascal__DOT__i_fl_pre = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16352492115607312070ull);
    vlSelf->ascal__DOT__i_de_delay = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 8768654707410225107ull);
    vlSelf->ascal__DOT__i_intercnt = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 422379466877292847ull);
    vlSelf->ascal__DOT__i_inter = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14545126445847148689ull);
    vlSelf->ascal__DOT__i_half = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16165214462426409982ull);
    vlSelf->ascal__DOT__i_flm = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7935023317236322513ull);
    vlSelf->ascal__DOT__i_wfl = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10451892543196962179ull);
    vlSelf->ascal__DOT__i_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2489829609737042692ull);
    vlSelf->ascal__DOT__i_wreq = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12509657644052967589ull);
    vlSelf->ascal__DOT__i_alt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18300431050291115908ull);
    vlSelf->ascal__DOT__i_line = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1883041446904401064ull);
    vlSelf->ascal__DOT__i_wline = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7514520070646792383ull);
    vlSelf->ascal__DOT__i_wline_mem = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17202227009107862039ull);
    vlSelf->ascal__DOT__i_walt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6964654638884629927ull);
    vlSelf->ascal__DOT__i_walt_mem = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10318450747376580437ull);
    vlSelf->ascal__DOT__i_wreq_mem = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5131951028998775916ull);
    vlSelf->ascal__DOT__i_wdelay = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14591981626099362837ull);
    vlSelf->ascal__DOT__i_push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10209620737952693477ull);
    vlSelf->ascal__DOT__i_pushend = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15484300147142072235ull);
    vlSelf->ascal__DOT__i_pushend2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3610659456487119347ull);
    vlSelf->ascal__DOT__i_eol = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 887060850545322360ull);
    vlSelf->ascal__DOT__i_pushhead = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13395286528995713598ull);
    vlSelf->ascal__DOT__i_pushhead2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15414627481551676058ull);
    vlSelf->ascal__DOT__i_pushhead3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4608223157800967153ull);
    vlSelf->ascal__DOT__i_hburst = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10320238663224818902ull);
    vlSelf->ascal__DOT__i_hbcpt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 425635391159434002ull);
    VL_SCOPED_RAND_RESET_W(120, vlSelf->ascal__DOT__i_shift, __VscopeHash, 14642725221497451579ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->ascal__DOT__i_head, __VscopeHash, 8621054502263758931ull);
    vlSelf->ascal__DOT__i_acpt = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1181164154605796983ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(128, vlSelf->ascal__DOT__i_dpram[__Vi0], __VscopeHash, 13336799453811771195ull);
    }
    vlSelf->ascal__DOT__i_endframe0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17446940474792676263ull);
    vlSelf->ascal__DOT__i_endframe1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 192519309647607907ull);
    vlSelf->ascal__DOT__i_vss = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16414168142998273044ull);
    vlSelf->ascal__DOT__i_wad = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4713993069167072494ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->ascal__DOT__i_dw, __VscopeHash, 9512437396938265505ull);
    vlSelf->ascal__DOT__i_adrs = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11131716047689906454ull);
    vlSelf->ascal__DOT__i_adrsi = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2834917376226611165ull);
    vlSelf->ascal__DOT__i_wadrs = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12879504340225860500ull);
    vlSelf->ascal__DOT__i_wadrs_mem = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17384585666196955266ull);
    vlSelf->ascal__DOT__i_hnp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16167825643602094061ull);
    vlSelf->ascal__DOT__i_vnp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14687501794571050496ull);
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->ascal__DOT__i_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 15034666284806500618ull);
    }
    vlSelf->ascal__DOT__i_ohsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 10602498186558061154ull);
    vlSelf->ascal__DOT__i_ovsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 5346842643445854165ull);
    vlSelf->ascal__DOT__i_vdivi = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 6019095297425013512ull);
    vlSelf->ascal__DOT__i_vdivr = VL_SCOPED_RAND_RESET_I(25, __VscopeHash, 17697785351478330238ull);
    vlSelf->ascal__DOT__i_div = VL_SCOPED_RAND_RESET_I(17, __VscopeHash, 8967455699709768824ull);
    vlSelf->ascal__DOT__i_dir = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 12188996615106426796ull);
    vlSelf->ascal__DOT__i_h_frac = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 13659812592390239690ull);
    vlSelf->ascal__DOT__i_v_frac = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 11666693438733819023ull);
    vlSelf->ascal__DOT__i_hacc = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 5635113095460235945ull);
    vlSelf->ascal__DOT__i_vacc = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 7095329358902272351ull);
    vlSelf->ascal__DOT__i_hdown = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4035156259965114964ull);
    vlSelf->ascal__DOT__i_vdown = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8741803206703075264ull);
    vlSelf->ascal__DOT__i_divcpt = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 3331288498944234353ull);
    vlSelf->ascal__DOT__i_lwad = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 13260834844213182871ull);
    vlSelf->ascal__DOT__i_lrad = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17612860464063826600ull);
    vlSelf->ascal__DOT__i_lwr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6844582446080550102ull);
    vlSelf->ascal__DOT__i_bil = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16218293553543827974ull);
    vlSelf->ascal__DOT__i_ldw = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 299696889195221675ull);
    vlSelf->ascal__DOT__i_ldrm = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 13876253271182508773ull);
    vlSelf->ascal__DOT__i_hpixp = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 9047996975779341572ull);
    vlSelf->ascal__DOT__i_hpix0 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 6984419516114014031ull);
    vlSelf->ascal__DOT__i_hpix1 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 17817793527841973035ull);
    vlSelf->ascal__DOT__i_hpix2 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 14646060262384821603ull);
    vlSelf->ascal__DOT__i_hpix3 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 16324550083153632064ull);
    vlSelf->ascal__DOT__i_hpix4 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 3475534382334067024ull);
    vlSelf->ascal__DOT__i_hpix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 1519515333828677979ull);
    vlSelf->ascal__DOT__i_pix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 6032247477647731928ull);
    vlSelf->ascal__DOT__i_hnp1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4023950753721534749ull);
    vlSelf->ascal__DOT__i_hnp2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16920778928417778655ull);
    vlSelf->ascal__DOT__i_hnp3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 704789835519593006ull);
    vlSelf->ascal__DOT__i_hnp4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17794936835738380417ull);
    vlSelf->ascal__DOT__i_ven1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6467456653581340169ull);
    vlSelf->ascal__DOT__i_ven2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7275477154951486540ull);
    vlSelf->ascal__DOT__i_ven3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2937389316415256577ull);
    vlSelf->ascal__DOT__i_ven4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7644350366907551922ull);
    vlSelf->ascal__DOT__i_ven5 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5660829945582740040ull);
    vlSelf->ascal__DOT__i_ven6 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14500785302751699619ull);
    vlSelf->ascal__DOT__i_h_bil_t = VL_SCOPED_RAND_RESET_Q(39, __VscopeHash, 18255048048350099869ull);
    vlSelf->ascal__DOT__avl_reset_na = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15194225342690730731ull);
    vlSelf->ascal__DOT__avl_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10206146858649485963ull);
    vlSelf->ascal__DOT__avl_write_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3400559853270183856ull);
    vlSelf->ascal__DOT__avl_write_sync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14876979898686793555ull);
    vlSelf->ascal__DOT__avl_write_sync2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15562370371219399459ull);
    vlSelf->ascal__DOT__avl_read_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18345103576689349796ull);
    vlSelf->ascal__DOT__avl_read_sync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6789463780395213437ull);
    vlSelf->ascal__DOT__avl_read_sync2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13343355653964171969ull);
    vlSelf->ascal__DOT__avl_read_pulse = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6166761657792479610ull);
    vlSelf->ascal__DOT__avl_write_pulse = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5753848031641904888ull);
    vlSelf->ascal__DOT__avl_read_sr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3204194394212860942ull);
    vlSelf->ascal__DOT__avl_write_sr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 704756050334459959ull);
    vlSelf->ascal__DOT__avl_read_clr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16191658408674526125ull);
    vlSelf->ascal__DOT__avl_write_clr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5840008693457601402ull);
    vlSelf->ascal__DOT__avl_rad = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6343662383017840325ull);
    vlSelf->ascal__DOT__avl_rad_c = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13106974823531781577ull);
    vlSelf->ascal__DOT__avl_wad = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 231123650960877529ull);
    vlSelf->ascal__DOT__avl_walt = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9182934163330042321ull);
    vlSelf->ascal__DOT__avl_wline = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7639293731919418226ull);
    vlSelf->ascal__DOT__avl_rline = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4335412585310903451ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->ascal__DOT__avl_dw, __VscopeHash, 2867776731544473769ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->ascal__DOT__avl_dr, __VscopeHash, 1378552170191594961ull);
    vlSelf->ascal__DOT__avl_wr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 571811004015394929ull);
    vlSelf->ascal__DOT__avl_readdataack = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16919495907226146ull);
    vlSelf->ascal__DOT__avl_readack = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11241131405474640614ull);
    vlSelf->ascal__DOT__avl_radrs = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 986619610043967611ull);
    vlSelf->ascal__DOT__avl_wadrs = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10338261910331788402ull);
    vlSelf->ascal__DOT__avl_i_offset0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9859451884065849364ull);
    vlSelf->ascal__DOT__avl_o_offset0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14086014286935993459ull);
    vlSelf->ascal__DOT__avl_i_offset1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3938830606736288274ull);
    vlSelf->ascal__DOT__avl_o_offset1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4320769537849853275ull);
    vlSelf->ascal__DOT__avl_o_vs_sync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9871389054853888706ull);
    vlSelf->ascal__DOT__avl_o_vs = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4945778368825945990ull);
    vlSelf->ascal__DOT__avl_fb_ena = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12976726988755659128ull);
    vlSelf->ascal__DOT__o_reset_na = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13844569237770453051ull);
    vlSelf->ascal__DOT__o_run = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14944778502273127041ull);
    vlSelf->ascal__DOT__o_freeze = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4236903054856546341ull);
    vlSelf->ascal__DOT__o_bob_deint = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11834566955693868584ull);
    vlSelf->ascal__DOT__o_iwfl = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 13823317374889528203ull);
    vlSelf->ascal__DOT__o_mode = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3670481673716243539ull);
    vlSelf->ascal__DOT__o_hmode = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 12748375587235186386ull);
    vlSelf->ascal__DOT__o_vmode = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4078708561578894742ull);
    vlSelf->ascal__DOT__o_format = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 14043892113105672900ull);
    vlSelf->ascal__DOT__o_fb_pal_dr2 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 5315226186810337520ull);
    vlSelf->ascal__DOT__o_fb_pal_dr_x2 = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 11989498126711041860ull);
    vlSelf->ascal__DOT__pal_idx = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9852104999581649871ull);
    vlSelf->ascal__DOT__pal_idx_lsb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15106796363704719711ull);
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        vlSelf->ascal__DOT__pal1_mem[__Vi0] = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 10132246679004038815ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->ascal__DOT__pal2_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 17477036162148221989ull);
    }
    vlSelf->ascal__DOT__o_htotal = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 442939033450359520ull);
    vlSelf->ascal__DOT__o_hsstart = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14566636125684373934ull);
    vlSelf->ascal__DOT__o_hsend = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 15585650414609113259ull);
    vlSelf->ascal__DOT__o_hmin_r = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 15759610959176418806ull);
    vlSelf->ascal__DOT__o_hmax_r = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17182446424376938416ull);
    vlSelf->ascal__DOT__o_hdisp = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14853085078615717843ull);
    vlSelf->ascal__DOT__o_v_hmin_adj = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14628305768800108491ull);
    vlSelf->ascal__DOT__o_hsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 1839096873107055022ull);
    vlSelf->ascal__DOT__o_vsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14226988548888562443ull);
    vlSelf->ascal__DOT__o_vtotal = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 13929651743780070490ull);
    vlSelf->ascal__DOT__o_vsstart = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 5885844690929958618ull);
    vlSelf->ascal__DOT__o_vsend = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 8637902439075608699ull);
    vlSelf->ascal__DOT__o_vrr_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11498183701291153039ull);
    vlSelf->ascal__DOT__o_isync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10377440592507121078ull);
    vlSelf->ascal__DOT__o_isync2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7404097614037902177ull);
    vlSelf->ascal__DOT__o_vrr_sync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13131550101642093064ull);
    vlSelf->ascal__DOT__o_vrr_sync2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13490924710984254470ull);
    vlSelf->ascal__DOT__o_vrr_min = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10869296236484250989ull);
    vlSelf->ascal__DOT__o_vrr_min2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14988666261756602004ull);
    vlSelf->ascal__DOT__o_vrr_max = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17629924409869034760ull);
    vlSelf->ascal__DOT__o_vrr_max2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12794699265633920104ull);
    vlSelf->ascal__DOT__o_vcpt_sync = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 16609870820522567861ull);
    vlSelf->ascal__DOT__o_vcpt_sync2 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 16472558299269389684ull);
    vlSelf->ascal__DOT__o_vrrmax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 2654693439070498959ull);
    vlSelf->ascal__DOT__o_sync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16211955874467102189ull);
    vlSelf->ascal__DOT__o_sync_max = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6582092328677323180ull);
    vlSelf->ascal__DOT__o_vmin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 16152973306776203693ull);
    vlSelf->ascal__DOT__o_vmax = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 11340638737187071166ull);
    vlSelf->ascal__DOT__o_vdisp = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14237263371000221488ull);
    vlSelf->ascal__DOT__o_divcpt = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 526843823995708450ull);
    vlSelf->ascal__DOT__o_iendframe0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16843745401898683632ull);
    vlSelf->ascal__DOT__o_iendframe02 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1835685697749236045ull);
    vlSelf->ascal__DOT__o_iendframe1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14529949208789034820ull);
    vlSelf->ascal__DOT__o_iendframe12 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10771948686193359096ull);
    vlSelf->ascal__DOT__o_bufup0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10369475002359769639ull);
    vlSelf->ascal__DOT__o_bufup1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14965082431195198505ull);
    vlSelf->ascal__DOT__o_inter = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4114074505054822455ull);
    vlSelf->ascal__DOT__o_ibuf0 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16782320159634817746ull);
    vlSelf->ascal__DOT__o_ibuf1 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4583574356367278259ull);
    vlSelf->ascal__DOT__o_obuf0 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17272324589357465174ull);
    vlSelf->ascal__DOT__o_obuf1 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 5965195377963019716ull);
    vlSelf->ascal__DOT__o_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8506207415866524748ull);
    vlSelf->ascal__DOT__o_copy = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8729205041512265099ull);
    vlSelf->ascal__DOT__o_pshift = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2489675147537214198ull);
    vlSelf->ascal__DOT__o_readack = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10659430555523836868ull);
    vlSelf->ascal__DOT__o_readack_sync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8562744565415723823ull);
    vlSelf->ascal__DOT__o_readack_sync2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16039659371843739945ull);
    vlSelf->ascal__DOT__o_readdataack = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14676608526897236559ull);
    vlSelf->ascal__DOT__o_readdataack_sync = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13193777683325481877ull);
    vlSelf->ascal__DOT__o_readdataack_sync2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10416537948265205407ull);
    vlSelf->ascal__DOT__o_copyv = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 18391407761744154104ull);
    vlSelf->ascal__DOT__o_adrs = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14538674209043100279ull);
    vlSelf->ascal__DOT__o_adrs_pre = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 4786625175569750009ull);
    vlSelf->ascal__DOT__o_stride = VL_SCOPED_RAND_RESET_I(14, __VscopeHash, 17312337294948890959ull);
    vlSelf->ascal__DOT__o_adrsa = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15809266157198773380ull);
    vlSelf->ascal__DOT__o_adrsb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3380517647662254991ull);
    vlSelf->ascal__DOT__o_rline = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11774885906966053597ull);
    vlSelf->ascal__DOT__o_ad = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5676357974600251935ull);
    vlSelf->ascal__DOT__o_ad1 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 10305583056268952151ull);
    vlSelf->ascal__DOT__o_ad2 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4715669400424908570ull);
    vlSelf->ascal__DOT__o_ad3 = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 17828605249199739986ull);
    vlSelf->ascal__DOT__o_adturn = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 582489835751462236ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->ascal__DOT__o_dr, __VscopeHash, 14684138387467926111ull);
    VL_SCOPED_RAND_RESET_W(144, vlSelf->ascal__DOT__o_shift, __VscopeHash, 17864745812369263787ull);
    vlSelf->ascal__DOT__o_sh = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9151064490007902919ull);
    vlSelf->ascal__DOT__o_sh1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5468431657693497973ull);
    vlSelf->ascal__DOT__o_sh2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12484307670620629293ull);
    vlSelf->ascal__DOT__o_sh3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11338270192215287294ull);
    vlSelf->ascal__DOT__o_sh4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1016003473553996517ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(128, vlSelf->ascal__DOT__o_dpram[__Vi0], __VscopeHash, 12559963737410268600ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->ascal__DOT__o_line0[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 9451582227158265042ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->ascal__DOT__o_line1[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 6313752604532015598ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->ascal__DOT__o_line2[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 17952855029520660101ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->ascal__DOT__o_line3[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 18268546417010580918ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->ascal__DOT__o_linf0[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 14741927487157627991ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->ascal__DOT__o_linf1[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 13385776020554824911ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->ascal__DOT__o_linf2[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 11944513889200979650ull);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->ascal__DOT__o_linf3[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 14510132158936492844ull);
    }
    vlSelf->ascal__DOT__o_wadl = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17793756985468165021ull);
    vlSelf->ascal__DOT__o_radl0 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 8826572910926600028ull);
    vlSelf->ascal__DOT__o_radl1 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 5147977651515927094ull);
    vlSelf->ascal__DOT__o_radl2 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 16568186986504690644ull);
    vlSelf->ascal__DOT__o_radl3 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 6517943636420109780ull);
    vlSelf->ascal__DOT__o_ldr0 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 4760416107477311858ull);
    vlSelf->ascal__DOT__o_ldr1 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 18316256093756567866ull);
    vlSelf->ascal__DOT__o_ldr2 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 15737513587799061370ull);
    vlSelf->ascal__DOT__o_ldr3 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 3939567480136194343ull);
    vlSelf->ascal__DOT__o_ldw = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 18205833187662910496ull);
    vlSelf->ascal__DOT__o_ler0 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 13115011558662970018ull);
    vlSelf->ascal__DOT__o_ler1 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 7984575955993711092ull);
    vlSelf->ascal__DOT__o_ler2 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 10764226296367831094ull);
    vlSelf->ascal__DOT__o_ler3 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 9331437412418523781ull);
    vlSelf->ascal__DOT__o_lex0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12188126849340446912ull);
    vlSelf->ascal__DOT__o_lex1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17637924880881138301ull);
    vlSelf->ascal__DOT__o_lex2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11356659040613931439ull);
    vlSelf->ascal__DOT__o_lex3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15306541167476741142ull);
    vlSelf->ascal__DOT__o_wr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15817624654124386108ull);
    vlSelf->ascal__DOT__o_hcpt = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 8616783305032576724ull);
    vlSelf->ascal__DOT__o_vcpt = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 10508618653379364757ull);
    vlSelf->ascal__DOT__o_vcpt_pre = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 13509701762000411042ull);
    vlSelf->ascal__DOT__o_vcpt_pre2 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 1263686322934757367ull);
    vlSelf->ascal__DOT__o_vcpt_pre3 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 13873891365867113984ull);
    vlSelf->ascal__DOT__o_vcpt2 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14756429551505761994ull);
    vlSelf->ascal__DOT__o_ihsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 8378828148968228827ull);
    vlSelf->ascal__DOT__o_ihsizem = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 15442634652419136465ull);
    vlSelf->ascal__DOT__o_ivsize = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 1912229546064977932ull);
    vlSelf->ascal__DOT__o_ihsize_temp = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 4012880114876770181ull);
    vlSelf->ascal__DOT__o_ihsize_temp2 = VL_SCOPED_RAND_RESET_I(15, __VscopeHash, 15451047745285665474ull);
    vlSelf->ascal__DOT__o_vfrac = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 4495572410779063095ull);
    for (int __Vi0 = 0; __Vi0 < 10; ++__Vi0) {
        vlSelf->ascal__DOT__o_hfrac[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 3811747268687052710ull);
    }
    vlSelf->ascal__DOT__o_hacc = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 8289219626468476934ull);
    vlSelf->ascal__DOT__o_hacc_ini = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 14681371330268886700ull);
    vlSelf->ascal__DOT__o_hacc_next = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 12673012878659229668ull);
    vlSelf->ascal__DOT__o_vacc = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 9731712705848033808ull);
    vlSelf->ascal__DOT__o_vacc_next = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 9884654254223401496ull);
    vlSelf->ascal__DOT__o_vacc_ini = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 14956954435531719496ull);
    vlSelf->ascal__DOT__o_hsv = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 1613376059028988288ull);
    vlSelf->ascal__DOT__o_vsv = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 15280337827831454714ull);
    vlSelf->ascal__DOT__o_dev = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 5895945449057570980ull);
    vlSelf->ascal__DOT__o_pev = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 2218964250834836139ull);
    vlSelf->ascal__DOT__o_end = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 2103949595872681718ull);
    vlSelf->ascal__DOT__o_hsp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7841050110104724301ull);
    vlSelf->ascal__DOT__o_vss = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12386311894212896217ull);
    vlSelf->ascal__DOT__o_vcarrym = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5154179106386322021ull);
    vlSelf->ascal__DOT__o_prim = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15713741976838951465ull);
    vlSelf->ascal__DOT__o_read = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2464534014726467053ull);
    vlSelf->ascal__DOT__o_read_pre = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8215893813455655454ull);
    vlSelf->ascal__DOT__o_readlev = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3869841732624962564ull);
    vlSelf->ascal__DOT__o_copylev = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 13197263651124310116ull);
    vlSelf->ascal__DOT__o_hburst = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2224904356062266395ull);
    vlSelf->ascal__DOT__o_hbcpt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15999828212590763853ull);
    vlSelf->ascal__DOT__o_fload = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8516568316560859995ull);
    vlSelf->ascal__DOT__o_acpt = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4739208126650822250ull);
    vlSelf->ascal__DOT__o_acpt1 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11967312240372881129ull);
    vlSelf->ascal__DOT__o_acpt2 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10745720712879943997ull);
    vlSelf->ascal__DOT__o_acpt3 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16052556447709901781ull);
    vlSelf->ascal__DOT__o_acpt4 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6550053519801474706ull);
    vlSelf->ascal__DOT__o_dshi = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 11846831324834196853ull);
    vlSelf->ascal__DOT__o_first = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11745027125542179952ull);
    vlSelf->ascal__DOT__o_last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3955644902323076616ull);
    vlSelf->ascal__DOT__o_last1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5500483789759678943ull);
    vlSelf->ascal__DOT__o_last2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15354197429679672111ull);
    vlSelf->ascal__DOT__o_lastt1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10485463264003787702ull);
    vlSelf->ascal__DOT__o_lastt2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2121281072636373587ull);
    vlSelf->ascal__DOT__o_lastt3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11359549595961730510ull);
    vlSelf->ascal__DOT__o_lastt4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2949716022153515834ull);
    vlSelf->ascal__DOT__o_alt = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1947692878146377264ull);
    vlSelf->ascal__DOT__o_altx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14375934947063963623ull);
    vlSelf->ascal__DOT__o_hdown = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7298010724087355278ull);
    vlSelf->ascal__DOT__o_vdown = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17619670088428346516ull);
    vlSelf->ascal__DOT__o_primv = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17204331111002093216ull);
    vlSelf->ascal__DOT__o_lastv = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 17843664558135601683ull);
    vlSelf->ascal__DOT__o_bibv = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 6506512389670145926ull);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->ascal__DOT__o_off[__Vi0] = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2219983184617910775ull);
    }
    vlSelf->ascal__DOT__o_bibu = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11263513270975437924ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->ascal__DOT__o_dcptv[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17001457127497060138ull);
    }
    vlSelf->ascal__DOT__o_dcpt_clr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17637942192072042263ull);
    vlSelf->ascal__DOT__o_dcpt_inc = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8037534791336721096ull);
    vlSelf->ascal__DOT__o_dcptv_clr = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14018839186390352235ull);
    vlSelf->ascal__DOT__o_dcptv_inc = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 3387984777684859781ull);
    vlSelf->ascal__DOT__o_hpixs = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 5485879410735144772ull);
    vlSelf->ascal__DOT__o_hpix0 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 4761496905718422826ull);
    vlSelf->ascal__DOT__o_hpix1 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 6909967420693844220ull);
    vlSelf->ascal__DOT__o_hpix2 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 5103365130099515471ull);
    vlSelf->ascal__DOT__o_hpix3 = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 4568645886391444176ull);
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->ascal__DOT__o_hpixq[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 7827200945037509408ull);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->ascal__DOT__o_vpixq[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 14823833796876899680ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->ascal__DOT__o_vpixq_pre[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 10118886659459770239ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->ascal__DOT__o_vpix_outer[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 12634512149486323269ull);
    }
    for (int __Vi0 = 0; __Vi0 < 7; ++__Vi0) {
        vlSelf->ascal__DOT__o_vpix_inner[__Vi0] = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 9655783229021533790ull);
    }
    vlSelf->ascal__DOT__o_vpe = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4754920873950264120ull);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->ascal__DOT__o_div[__Vi0] = VL_SCOPED_RAND_RESET_I(21, __VscopeHash, 14866299754289687985ull);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->ascal__DOT__o_dir[__Vi0] = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 9101619666791934950ull);
    }
    vlSelf->ascal__DOT__o_vdivi = VL_SCOPED_RAND_RESET_I(13, __VscopeHash, 17206729469715813447ull);
    vlSelf->ascal__DOT__o_vdivr = VL_SCOPED_RAND_RESET_I(25, __VscopeHash, 11585322933417155265ull);
    vlSelf->ascal__DOT__o_divstart = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1269325202667208756ull);
    vlSelf->ascal__DOT__o_divrun = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14553203041025243186ull);
    vlSelf->ascal__DOT__o_hacpt = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 7507033715944224357ull);
    vlSelf->ascal__DOT__o_vacpt = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 14506811783883611069ull);
    vlSelf->ascal__DOT__o_vacptl = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7294419059533519722ull);
    vlSelf->ascal__DOT__o_newres = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12287270241600071165ull);
    vlSelf->ascal__DOT__o_h_near_frac = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12198085031367724587ull);
    vlSelf->ascal__DOT__o_v_near_frac = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11651404510679746574ull);
    vlSelf->ascal__DOT__o_h_bil_frac = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16471120337272859012ull);
    vlSelf->ascal__DOT__o_v_bil_frac = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15434832487689216172ull);
    vlSelf->ascal__DOT__o_h_bil_pix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 16839034151411932885ull);
    vlSelf->ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__ = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7196879939889041794ull);
    vlSelf->ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__ = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2799420960960935368ull);
    vlSelf->ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__ = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10399396648477360379ull);
    vlSelf->ascal__DOT__o_h_bil_t = VL_SCOPED_RAND_RESET_Q(39, __VscopeHash, 13365394112944018189ull);
    vlSelf->ascal__DOT__o_v_bil_t = VL_SCOPED_RAND_RESET_Q(39, __VscopeHash, 13083962973242101265ull);
    vlSelf->ascal__DOT__o_h_near_t = VL_SCOPED_RAND_RESET_Q(39, __VscopeHash, 2188154598210353111ull);
    vlSelf->ascal__DOT__o_v_near_t = VL_SCOPED_RAND_RESET_Q(39, __VscopeHash, 17525390649806257060ull);
    vlSelf->ascal__DOT__o_h_sbil_t = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16351224000907908320ull);
    vlSelf->ascal__DOT__o_v_sbil_t = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1552623722034616082ull);
    vlSelf->ascal__DOT__o_h_bic_pix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 1983679820954126403ull);
    vlSelf->ascal__DOT__o_v_bic_pix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 3820890851362721926ull);
    VL_SCOPED_RAND_RESET_W(147, vlSelf->ascal__DOT__o_h_bic_abcd1, __VscopeHash, 16618614099864426938ull);
    VL_SCOPED_RAND_RESET_W(147, vlSelf->ascal__DOT__o_h_bic_abcd2, __VscopeHash, 14099706237131417102ull);
    VL_SCOPED_RAND_RESET_W(147, vlSelf->ascal__DOT__o_v_bic_abcd1, __VscopeHash, 9421999108348355063ull);
    VL_SCOPED_RAND_RESET_W(147, vlSelf->ascal__DOT__o_v_bic_abcd2, __VscopeHash, 11844877638161331066ull);
    VL_SCOPED_RAND_RESET_W(96, vlSelf->ascal__DOT__o_h_bic_tt1, __VscopeHash, 18031855450943662229ull);
    VL_SCOPED_RAND_RESET_W(96, vlSelf->ascal__DOT__o_v_bic_tt1, __VscopeHash, 113567981062257911ull);
    vlSelf->ascal__DOT__o_h_bic_tt2 = VL_SCOPED_RAND_RESET_Q(60, __VscopeHash, 9545421167304135336ull);
    vlSelf->ascal__DOT__o_v_bic_tt2 = VL_SCOPED_RAND_RESET_Q(60, __VscopeHash, 11060310208493482051ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->ascal__DOT__o_h_poly_mem[__Vi0] = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 3194011007325715557ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->ascal__DOT__o_v_poly_mem[__Vi0] = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 3650185102308723655ull);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->ascal__DOT__o_a_poly_mem[__Vi0] = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 1152219977523044373ull);
    }
    vlSelf->ascal__DOT__o_a_poly_addr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17196406230721051816ull);
    vlSelf->ascal__DOT__o_v_poly_addr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 6323655756942138257ull);
    vlSelf->ascal__DOT__o_h_poly_phase_a = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 4272048547282092745ull);
    vlSelf->ascal__DOT__o_h_poly_phase_a2 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 2386873471594813605ull);
    vlSelf->ascal__DOT__o_h_poly_phase_a3 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 12189403041871361118ull);
    vlSelf->ascal__DOT__o_h_poly_phase_a4 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 7062302744551104162ull);
    vlSelf->ascal__DOT__o_h_poly_phase_a5 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 6022237978163060638ull);
    vlSelf->ascal__DOT__o_v_poly_phase_a = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 18433642375729537360ull);
    vlSelf->ascal__DOT__o_v_poly_phase_a2 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 8789515781758474510ull);
    vlSelf->ascal__DOT__o_v_poly_phase_a3 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 9488271291816271447ull);
    vlSelf->ascal__DOT__o_v_poly_phase_a4 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 12533077295759715571ull);
    vlSelf->ascal__DOT__o_v_poly_phase_a5 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 987389676521464374ull);
    vlSelf->ascal__DOT__o_poly_phase_a = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 16695748644243919084ull);
    vlSelf->ascal__DOT__o_poly_phase_a2 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 7318591826315013994ull);
    vlSelf->ascal__DOT__o_poly_phase_a3 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 1254224250263200928ull);
    vlSelf->ascal__DOT__o_poly_phase_b = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 13473648245264523834ull);
    vlSelf->ascal__DOT__o_poly_phase_b2 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 2301030691218227390ull);
    vlSelf->ascal__DOT__o_poly_phase_b3 = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 6290691206546941757ull);
    VL_SCOPED_RAND_RESET_W(72, vlSelf->ascal__DOT__o_v_poly_phase, __VscopeHash, 2217159563034697821ull);
    VL_SCOPED_RAND_RESET_W(72, vlSelf->ascal__DOT__o_v_poly_phase2, __VscopeHash, 6350431136781443645ull);
    VL_SCOPED_RAND_RESET_W(72, vlSelf->ascal__DOT__o_h_poly_phase, __VscopeHash, 17407011418833700008ull);
    VL_SCOPED_RAND_RESET_W(72, vlSelf->ascal__DOT__o_poly_phase, __VscopeHash, 11523039091397568259ull);
    VL_SCOPED_RAND_RESET_W(72, vlSelf->ascal__DOT__o_poly_phase1, __VscopeHash, 8705097709706843795ull);
    vlSelf->ascal__DOT__o_v_poly_pix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 6553391322939989499ull);
    vlSelf->ascal__DOT__o_h_poly_pix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 12430870253523981185ull);
    vlSelf->ascal__DOT__o_h_lum_pix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 8282205275230797357ull);
    vlSelf->ascal__DOT__o_v_lum_pix = VL_SCOPED_RAND_RESET_I(24, __VscopeHash, 1502233080797305502ull);
    vlSelf->ascal__DOT__o_poly_lum = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9431742492498664537ull);
    vlSelf->ascal__DOT__o_poly_lum1 = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8455232540097973469ull);
    vlSelf->ascal__DOT__o_poly_lerp_ta = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 101578045662153278ull);
    vlSelf->ascal__DOT__o_poly_lerp_tb = VL_SCOPED_RAND_RESET_I(10, __VscopeHash, 4166349030307307764ull);
    VL_SCOPED_RAND_RESET_W(162, vlSelf->ascal__DOT__o_h_poly_t, __VscopeHash, 16101013114538125088ull);
    VL_SCOPED_RAND_RESET_W(162, vlSelf->ascal__DOT__o_h_poly_t2, __VscopeHash, 17318358026984457443ull);
    VL_SCOPED_RAND_RESET_W(162, vlSelf->ascal__DOT__o_v_poly_t, __VscopeHash, 4275574603247704347ull);
    vlSelf->ascal__DOT__o_v_poly_adaptive = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7181061100162098999ull);
    vlSelf->ascal__DOT__o_h_poly_adaptive = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8885012962126529534ull);
    vlSelf->ascal__DOT__o_v_poly_use_adaptive = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11895910774048325228ull);
    vlSelf->ascal__DOT__o_h_poly_use_adaptive = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15331326162944892644ull);
    vlSelf->ascal__DOT__poly_wr_mode = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4704740292826668424ull);
    vlSelf->ascal__DOT__poly_tdw = VL_SCOPED_RAND_RESET_Q(40, __VscopeHash, 3740407959426222460ull);
    vlSelf->ascal__DOT__poly_a2 = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16840409745299798548ull);
    vlSelf->__Vdly__ascal__DOT__i_push = 0;
    vlSelf->__Vdly__ascal__DOT__i_pushhead = 0;
    vlSelf->__Vdly__ascal__DOT__i_eol = 0;
    vlSelf->__Vdly__ascal__DOT__i_freeze = 0;
    vlSelf->__Vdly__ascal__DOT__i_bob_deint = 0;
    vlSelf->__Vdly__ascal__DOT__i_iauto = 0;
    vlSelf->__Vdly__ascal__DOT__i_wreq = 0;
    VL_ZERO_RESET_W(128, vlSelf->__Vdly__ascal__DOT__i_head);
    vlSelf->__Vdly__ascal__DOT__i_ppix = 0;
    vlSelf->__Vdly__ascal__DOT__i_pvs = 0;
    vlSelf->__Vdly__ascal__DOT__i_pfl = 0;
    vlSelf->__Vdly__ascal__DOT__i_pde = 0;
    vlSelf->__Vdly__ascal__DOT__i_pce = 0;
    vlSelf->__Vdly__ascal__DOT__i_vs_pre = 0;
    vlSelf->__Vdly__ascal__DOT__i_de_pre = 0;
    vlSelf->__Vdly__ascal__DOT__i_fl_pre = 0;
    vlSelf->__Vdly__ascal__DOT__i_intercnt = 0;
    vlSelf->__Vdly__ascal__DOT__i_inter = 0;
    vlSelf->__Vdly__ascal__DOT__i_sof = 0;
    vlSelf->__Vdly__ascal__DOT__i_flm = 0;
    vlSelf->__Vdly__ascal__DOT__i_vcpt = 0;
    vlSelf->__Vdly__ascal__DOT__i_line = 0;
    vlSelf->__Vdly__ascal__DOT__i_adrsi = 0;
    vlSelf->__Vdly__ascal__DOT__i_ven = 0;
    vlSelf->__Vdly__ascal__DOT__i_vimax = 0;
    vlSelf->__Vdly__ascal__DOT__i_hcpt = 0;
    vlSelf->__Vdly__ascal__DOT__i_himax = 0;
    vlSelf->__Vdly__ascal__DOT__i_hmin = 0;
    vlSelf->__Vdly__ascal__DOT__i_hmax = 0;
    vlSelf->__Vdly__ascal__DOT__i_vmin = 0;
    vlSelf->__Vdly__ascal__DOT__i_vmax = 0;
    vlSelf->__Vdly__ascal__DOT__i_hburst = 0;
    vlSelf->__Vdly__ascal__DOT__i_mode = 0;
    vlSelf->__Vdly__ascal__DOT__i_format = 0;
    vlSelf->__Vdly__ascal__DOT__i_bil = 0;
    vlSelf->__Vdly__ascal__DOT__i_hdown = 0;
    vlSelf->__Vdly__ascal__DOT__i_vdown = 0;
    vlSelf->__Vdly__ascal__DOT__i_hsize = 0;
    vlSelf->__Vdly__ascal__DOT__i_vmaxmin = 0;
    vlSelf->__Vdly__ascal__DOT__i_vsize = 0;
    vlSelf->__Vdly__ascal__DOT__i_half = 0;
    vlSelf->__Vdly__ascal__DOT__i_ohsize = 0;
    vlSelf->__Vdly__ascal__DOT__i_ovsize = 0;
    vlSelf->__Vdly__ascal__DOT__i_divstart = 0;
    vlSelf->__Vdly__ascal__DOT__i_vacc = 0;
    vlSelf->__Vdly__ascal__DOT__i_vnp = 0;
    vlSelf->__Vdly__ascal__DOT__i_hacc = 0;
    vlSelf->__Vdly__ascal__DOT__i_hnp = 0;
    vlSelf->__Vdly__ascal__DOT__i_hpixp = 0;
    vlSelf->__Vdly__ascal__DOT__i_hpix0 = 0;
    vlSelf->__Vdly__ascal__DOT__i_hpix1 = 0;
    vlSelf->__Vdly__ascal__DOT__i_hpix2 = 0;
    vlSelf->__Vdly__ascal__DOT__i_hpix3 = 0;
    vlSelf->__Vdly__ascal__DOT__i_hpix4 = 0;
    vlSelf->__Vdly__ascal__DOT__i_hnp1 = 0;
    vlSelf->__Vdly__ascal__DOT__i_hnp2 = 0;
    vlSelf->__Vdly__ascal__DOT__i_hnp3 = 0;
    vlSelf->__Vdly__ascal__DOT__i_hnp4 = 0;
    vlSelf->__Vdly__ascal__DOT__i_ven1 = 0;
    vlSelf->__Vdly__ascal__DOT__i_ven2 = 0;
    vlSelf->__Vdly__ascal__DOT__i_ven3 = 0;
    vlSelf->__Vdly__ascal__DOT__i_ven4 = 0;
    vlSelf->__Vdly__ascal__DOT__i_ven5 = 0;
    vlSelf->__Vdly__ascal__DOT__i_ven6 = 0;
    vlSelf->__Vdly__ascal__DOT__i_div = 0;
    vlSelf->__Vdly__ascal__DOT__i_dir = 0;
    vlSelf->__Vdly__ascal__DOT__i_h_frac = 0;
    vlSelf->__Vdly__ascal__DOT__i_h_bil_t = 0;
    vlSelf->__Vdly__ascal__DOT__i_hpix = 0;
    vlSelf->__Vdly__ascal__DOT__i_pix = 0;
    VL_ZERO_RESET_W(120, vlSelf->__Vdly__ascal__DOT__i_shift);
    vlSelf->__Vdly__ascal__DOT__i_pushend = 0;
    vlSelf->__Vdly__ascal__DOT__i_pushend2 = 0;
    vlSelf->__Vdly__ascal__DOT__i_de_delay = 0;
    vlSelf->__Vdly__ascal__DOT__i_lwad = 0;
    vlSelf->__Vdly__ascal__DOT__i_lrad = 0;
    vlSelf->__Vdly__ascal__DOT__i_hbcpt = 0;
    vlSelf->__Vdly__ascal__DOT__i_wad = 0;
    vlSelf->__Vdly__ascal__DOT__i_lwr = 0;
    vlSelf->__Vdly__ascal__DOT__i_pushhead2 = 0;
    vlSelf->__Vdly__ascal__DOT__i_pushhead3 = 0;
    vlSelf->__Vdly__ascal__DOT__i_alt = 0;
    vlSelf->__Vdly__ascal__DOT__i_adrs = 0;
    vlSelf->__Vdly__ascal__DOT__i_wadrs_mem = 0;
    vlSelf->__Vdly__ascal__DOT__i_walt_mem = 0;
    vlSelf->__Vdly__ascal__DOT__i_wline_mem = 0;
    vlSelf->__Vdly__ascal__DOT__i_wreq_mem = 0;
    vlSelf->__Vdly__ascal__DOT__i_wdelay = 0;
    vlSelf->__Vdly__ascal__DOT__i_vdivr = 0;
    vlSelf->__Vdly__ascal__DOT__i_divcpt = 0;
    vlSelf->__Vdly__ascal__DOT__i_divrun = 0;
    vlSelf->__Vdly__ascal__DOT__avl_readack = 0;
    vlSelf->__Vdly__ascal__DOT__avl_wad = 0;
    vlSelf->__Vdly__ascal__DOT__avl_readdataack = 0;
    vlSelf->__Vdly__ascal__DOT__o_copyv = 0;
    vlSelf->__Vdly__ascal__DOT__o_vcpt_pre3 = 0;
    vlSelf->__Vdly__ascal__DOT__o_vcpt_pre = 0;
    vlSelf->__Vdly__ascal__DOT__o_vcpt_pre2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_hsv = 0;
    vlSelf->__Vdly__ascal__DOT__o_vsv = 0;
    vlSelf->__Vdly__ascal__DOT__o_vdivr = 0;
    vlSelf->__Vdly__ascal__DOT__o_divcpt = 0;
    vlSelf->__Vdly__ascal__DOT__o_divrun = 0;
    vlSelf->__Vdly__ascal__DOT__o_mode = 0;
    vlSelf->__Vdly__ascal__DOT__o_format = 0;
    vlSelf->__Vdly__ascal__DOT__o_run = 0;
    vlSelf->__Vdly__ascal__DOT__o_hmin_r = 0;
    vlSelf->__Vdly__ascal__DOT__o_hmax_r = 0;
    vlSelf->__Vdly__ascal__DOT__o_vmin = 0;
    vlSelf->__Vdly__ascal__DOT__o_vmax = 0;
    vlSelf->__Vdly__ascal__DOT__o_hsize = 0;
    vlSelf->__Vdly__ascal__DOT__o_vsize = 0;
    vlSelf->__Vdly__ascal__DOT__o_isync = 0;
    vlSelf->__Vdly__ascal__DOT__o_freeze = 0;
    vlSelf->__Vdly__ascal__DOT__o_bob_deint = 0;
    vlSelf->__Vdly__ascal__DOT__o_iwfl = 0;
    vlSelf->__Vdly__ascal__DOT__o_inter = 0;
    vlSelf->__Vdly__ascal__DOT__o_iendframe0 = 0;
    vlSelf->__Vdly__ascal__DOT__o_iendframe02 = 0;
    vlSelf->__Vdly__ascal__DOT__o_ibuf0 = 0;
    vlSelf->__Vdly__ascal__DOT__o_bufup0 = 0;
    vlSelf->__Vdly__ascal__DOT__o_iendframe1 = 0;
    vlSelf->__Vdly__ascal__DOT__o_iendframe12 = 0;
    vlSelf->__Vdly__ascal__DOT__o_ibuf1 = 0;
    vlSelf->__Vdly__ascal__DOT__o_bufup1 = 0;
    vlSelf->__Vdly__ascal__DOT__o_obuf0 = 0;
    vlSelf->__Vdly__ascal__DOT__o_ihsize = 0;
    vlSelf->__Vdly__ascal__DOT__o_ivsize = 0;
    vlSelf->__Vdly__ascal__DOT__o_hdown = 0;
    vlSelf->__Vdly__ascal__DOT__o_vdown = 0;
    vlSelf->__Vdly__ascal__DOT__o_newres = 0;
    vlSelf->__Vdly__ascal__DOT__o_ihsize_temp = 0;
    vlSelf->__Vdly__ascal__DOT__o_ihsize_temp2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_hburst = 0;
    vlSelf->__Vdly__ascal__DOT__o_stride = 0;
    vlSelf->__Vdly__ascal__DOT__o_readack_sync = 0;
    vlSelf->__Vdly__ascal__DOT__o_readack_sync2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_readack = 0;
    vlSelf->__Vdly__ascal__DOT__o_readdataack_sync = 0;
    vlSelf->__Vdly__ascal__DOT__o_readdataack_sync2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_readdataack = 0;
    vlSelf->__Vdly__ascal__DOT__o_fload = 0;
    vlSelf->__Vdly__ascal__DOT__o_bibu = 0;
    vlSelf->__Vdly__ascal__DOT__o_hsp = 0;
    vlSelf->__Vdly__ascal__DOT__o_vpe = 0;
    vlSelf->__Vdly__ascal__DOT__o_adrsa = 0;
    vlSelf->__Vdly__ascal__DOT__o_adrsb = 0;
    vlSelf->__Vdly__ascal__DOT__o_vacc_ini = 0;
    vlSelf->__Vdly__ascal__DOT__o_hacc_ini = 0;
    vlSelf->__Vdly__ascal__DOT__o_hbcpt = 0;
    vlSelf->__Vdly__ascal__DOT__o_state = 0;
    vlSelf->__Vdly__ascal__DOT__o_read_pre = 0;
    vlSelf->__Vdly__ascal__DOT__o_vacpt = 0;
    vlSelf->__Vdly__ascal__DOT__o_vacptl = 0;
    vlSelf->__Vdly__ascal__DOT__o_vcarrym = 0;
    vlSelf->__Vdly__ascal__DOT__o_rline = 0;
    vlSelf->__Vdly__ascal__DOT__o_adrs_pre = 0;
    vlSelf->__Vdly__ascal__DOT__o_alt = 0;
    vlSelf->__Vdly__ascal__DOT__o_sh = 0;
    vlSelf->__Vdly__ascal__DOT__o_copy = 0;
    vlSelf->__Vdly__ascal__DOT__o_adturn = 0;
    vlSelf->__Vdly__ascal__DOT__o_pshift = 0;
    vlSelf->__Vdly__ascal__DOT__o_ihsizem = 0;
    vlSelf->__Vdly__ascal__DOT__o_hacc_next = 0;
    vlSelf->__Vdly__ascal__DOT__o_hacpt = 0;
    vlSelf->__Vdly__ascal__DOT__o_dshi = 0;
    vlSelf->__Vdly__ascal__DOT__o_acpt = 0;
    vlSelf->__Vdly__ascal__DOT__o_first = 0;
    vlSelf->__Vdly__ascal__DOT__o_last = 0;
    vlSelf->__Vdly__ascal__DOT__o_ad = 0;
    vlSelf->__Vdly__ascal__DOT__o_last1 = 0;
    vlSelf->__Vdly__ascal__DOT__o_last2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_acpt1 = 0;
    vlSelf->__Vdly__ascal__DOT__o_acpt2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_acpt3 = 0;
    vlSelf->__Vdly__ascal__DOT__o_acpt4 = 0;
    vlSelf->__Vdly__ascal__DOT__o_ad1 = 0;
    vlSelf->__Vdly__ascal__DOT__o_ad2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_ad3 = 0;
    vlSelf->__Vdly__ascal__DOT__o_sh1 = 0;
    vlSelf->__Vdly__ascal__DOT__o_sh2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_sh3 = 0;
    vlSelf->__Vdly__ascal__DOT__o_sh4 = 0;
    vlSelf->__Vdly__ascal__DOT__o_lastt1 = 0;
    vlSelf->__Vdly__ascal__DOT__o_lastt2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_lastt3 = 0;
    vlSelf->__Vdly__ascal__DOT__o_lastt4 = 0;
    vlSelf->__Vdly__ascal__DOT__o_hpixs = 0;
    vlSelf->__Vdly__ascal__DOT__o_hpix0 = 0;
    vlSelf->__Vdly__ascal__DOT__o_hpix1 = 0;
    vlSelf->__Vdly__ascal__DOT__o_hpix2 = 0;
    vlSelf->__Vdly__ascal__DOT__o_readlev = 0;
    vlSelf->__Vdly__ascal__DOT__o_copylev = 0;
    vlSelf->__VdlyVal__ascal__DOT__i_mem__v0 = 0;
    vlSelf->__VdlyDim0__ascal__DOT__i_mem__v0 = 0;
    vlSelf->__VdlySet__ascal__DOT__i_mem__v0 = 0;
    VL_ZERO_RESET_W(128, vlSelf->__VdlyVal__ascal__DOT__o_dpram__v0);
    vlSelf->__VdlyDim0__ascal__DOT__o_dpram__v0 = 0;
    vlSelf->__VdlySet__ascal__DOT__o_dpram__v0 = 0;
    vlSelf->__VdlySet__ascal__DOT__o_off__v0 = 0;
    vlSelf->__VdlySet__ascal__DOT__o_off__v2 = 0;
    vlSelf->__VdlySet__ascal__DOT__o_off__v3 = 0;
    vlSelf->__VdlySet__ascal__DOT__o_off__v4 = 0;
    vlSelf->__VdlyVal__ascal__DOT__pal1_mem__v0 = 0;
    vlSelf->__VdlyDim0__ascal__DOT__pal1_mem__v0 = 0;
    vlSelf->__VdlySet__ascal__DOT__pal1_mem__v0 = 0;
    vlSelf->__VdlyVal__ascal__DOT__pal2_mem__v0 = 0;
    vlSelf->__VdlyDim0__ascal__DOT__pal2_mem__v0 = 0;
    vlSelf->__VdlySet__ascal__DOT__pal2_mem__v0 = 0;
    vlSelf->__VdlySet__ascal__DOT__o_a_poly_mem__v0 = 0;
    vlSelf->__VdlySet__ascal__DOT__o_a_poly_mem__v1 = 0;
    vlSelf->__VdlySet__ascal__DOT__o_v_poly_mem__v0 = 0;
    vlSelf->__VdlySet__ascal__DOT__o_h_poly_mem__v0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__i_clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__reset_na__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__o_clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__avl_clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__ascal__DOT__i_reset_na__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__ascal__DOT__avl_reset_na__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__ascal__DOT__o_reset_na__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__pal1_clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__pal2_clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__poly_clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 12; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
