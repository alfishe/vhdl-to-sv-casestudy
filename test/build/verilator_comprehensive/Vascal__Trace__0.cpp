// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vascal__Syms.h"


void Vascal___024root__trace_chg_0_sub_0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vascal___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_0\n"); );
    // Body
    Vascal___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vascal___024root*>(voidSelf);
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vascal___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vascal___024root__trace_chg_dtype____0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 32>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____1(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 10>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____2(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 2>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____3(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlUnpacked<IData/*23:0*/, 4>, 7>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____4(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 4>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____5(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 4>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____6(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 3>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____7(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 7>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____8(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*20:0*/, 3>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____9(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 3>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____10(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 3>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____11(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____12(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____13(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar);
void Vascal___024root__trace_chg_dtype____14(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 32>& __VdtypeVar);

void Vascal___024root__trace_chg_0_sub_0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_0_sub_0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[0U]))) {
        bufp->chgIData(oldp+0,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__vlumpix_v),24);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgBit(oldp+1,(vlSelfRef.ascal__DOT__avl_write_i));
        bufp->chgBit(oldp+2,(vlSelfRef.ascal__DOT__avl_read_i));
        bufp->chgCData(oldp+3,(vlSelfRef.ascal__DOT__avl_state),2);
        bufp->chgBit(oldp+4,(vlSelfRef.ascal__DOT__avl_write_sync));
        bufp->chgBit(oldp+5,(vlSelfRef.ascal__DOT__avl_write_sync2));
        bufp->chgBit(oldp+6,(vlSelfRef.ascal__DOT__avl_read_sync));
        bufp->chgBit(oldp+7,(vlSelfRef.ascal__DOT__avl_read_sync2));
        bufp->chgBit(oldp+8,(vlSelfRef.ascal__DOT__avl_read_pulse));
        bufp->chgBit(oldp+9,(vlSelfRef.ascal__DOT__avl_write_pulse));
        bufp->chgBit(oldp+10,(vlSelfRef.ascal__DOT__avl_read_sr));
        bufp->chgBit(oldp+11,(vlSelfRef.ascal__DOT__avl_write_sr));
        bufp->chgBit(oldp+12,(vlSelfRef.ascal__DOT__avl_read_clr));
        bufp->chgBit(oldp+13,(vlSelfRef.ascal__DOT__avl_write_clr));
        bufp->chgCData(oldp+14,(vlSelfRef.ascal__DOT__avl_rad),5);
        bufp->chgBit(oldp+15,(vlSelfRef.ascal__DOT__avl_walt));
        bufp->chgBit(oldp+16,(vlSelfRef.ascal__DOT__avl_wline));
        bufp->chgBit(oldp+17,(vlSelfRef.ascal__DOT__avl_rline));
        bufp->chgIData(oldp+18,(vlSelfRef.ascal__DOT__avl_radrs),32);
        bufp->chgIData(oldp+19,(vlSelfRef.ascal__DOT__avl_wadrs),32);
        bufp->chgIData(oldp+20,(vlSelfRef.ascal__DOT__avl_i_offset0),32);
        bufp->chgIData(oldp+21,(vlSelfRef.ascal__DOT__avl_o_offset0),32);
        bufp->chgIData(oldp+22,(vlSelfRef.ascal__DOT__avl_i_offset1),32);
        bufp->chgIData(oldp+23,(vlSelfRef.ascal__DOT__avl_o_offset1),32);
        bufp->chgBit(oldp+24,(vlSelfRef.ascal__DOT__avl_o_vs_sync));
        bufp->chgBit(oldp+25,(vlSelfRef.ascal__DOT__avl_o_vs));
        bufp->chgBit(oldp+26,(vlSelfRef.ascal__DOT__avl_fb_ena));
        bufp->chgIData(oldp+27,(vlSelfRef.ascal__DOT__unnamedblk3__DOT__adr_v),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        bufp->chgWData(oldp+28,(vlSelfRef.ascal__DOT__avl_dr),128);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[3U]))) {
        Vascal___024root__trace_chg_dtype____0(vlSelf, bufp, 32, vlSelfRef.ascal__DOT__i_dpram);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgSData(oldp+160,(vlSelfRef.ascal__DOT__o_v_hmin_adj),12);
        bufp->chgBit(oldp+161,(vlSelfRef.ascal__DOT__o_vrr_sync));
        bufp->chgBit(oldp+162,(vlSelfRef.ascal__DOT__o_vrr_sync2));
        bufp->chgBit(oldp+163,(vlSelfRef.ascal__DOT__o_vrr_min));
        bufp->chgBit(oldp+164,(vlSelfRef.ascal__DOT__o_vrr_min2));
        bufp->chgBit(oldp+165,(vlSelfRef.ascal__DOT__o_vrr_max));
        bufp->chgBit(oldp+166,(vlSelfRef.ascal__DOT__o_vrr_max2));
        bufp->chgSData(oldp+167,(vlSelfRef.ascal__DOT__o_vcpt_sync),12);
        bufp->chgSData(oldp+168,(vlSelfRef.ascal__DOT__o_vcpt_sync2),12);
        bufp->chgBit(oldp+169,(vlSelfRef.ascal__DOT__o_sync));
        bufp->chgBit(oldp+170,(vlSelfRef.ascal__DOT__o_sync_max));
        bufp->chgSData(oldp+171,(vlSelfRef.ascal__DOT__o_wadl),12);
        bufp->chgSData(oldp+172,(vlSelfRef.ascal__DOT__o_radl0),12);
        bufp->chgSData(oldp+173,(vlSelfRef.ascal__DOT__o_radl1),12);
        bufp->chgSData(oldp+174,(vlSelfRef.ascal__DOT__o_radl2),12);
        bufp->chgSData(oldp+175,(vlSelfRef.ascal__DOT__o_radl3),12);
        bufp->chgIData(oldp+176,(vlSelfRef.ascal__DOT__o_ldr0),24);
        bufp->chgIData(oldp+177,(vlSelfRef.ascal__DOT__o_ldr1),24);
        bufp->chgIData(oldp+178,(vlSelfRef.ascal__DOT__o_ldr2),24);
        bufp->chgIData(oldp+179,(vlSelfRef.ascal__DOT__o_ldr3),24);
        bufp->chgIData(oldp+180,(vlSelfRef.ascal__DOT__o_ldw),24);
        bufp->chgIData(oldp+181,(vlSelfRef.ascal__DOT__o_ler0),24);
        bufp->chgIData(oldp+182,(vlSelfRef.ascal__DOT__o_ler1),24);
        bufp->chgIData(oldp+183,(vlSelfRef.ascal__DOT__o_ler2),24);
        bufp->chgIData(oldp+184,(vlSelfRef.ascal__DOT__o_ler3),24);
        bufp->chgBit(oldp+185,(vlSelfRef.ascal__DOT__o_lex0));
        bufp->chgBit(oldp+186,(vlSelfRef.ascal__DOT__o_lex1));
        bufp->chgBit(oldp+187,(vlSelfRef.ascal__DOT__o_lex2));
        bufp->chgBit(oldp+188,(vlSelfRef.ascal__DOT__o_lex3));
        bufp->chgCData(oldp+189,(vlSelfRef.ascal__DOT__o_wr),4);
        bufp->chgSData(oldp+190,(vlSelfRef.ascal__DOT__o_hcpt),12);
        bufp->chgSData(oldp+191,(vlSelfRef.ascal__DOT__o_vcpt),12);
        bufp->chgSData(oldp+192,(vlSelfRef.ascal__DOT__o_vcpt2),12);
        Vascal___024root__trace_chg_dtype____1(vlSelf, bufp, 193, vlSelfRef.ascal__DOT__o_hfrac);
        bufp->chgSData(oldp+203,(vlSelfRef.ascal__DOT__o_dev),12);
        bufp->chgSData(oldp+204,(vlSelfRef.ascal__DOT__o_pev),12);
        bufp->chgSData(oldp+205,(vlSelfRef.ascal__DOT__o_end),12);
        bufp->chgBit(oldp+206,(vlSelfRef.ascal__DOT__o_vss));
        Vascal___024root__trace_chg_dtype____2(vlSelf, bufp, 207, vlSelfRef.ascal__DOT__o_dcptv);
        bufp->chgSData(oldp+209,(vlSelfRef.ascal__DOT__o_dcptv_clr),12);
        bufp->chgSData(oldp+210,(vlSelfRef.ascal__DOT__o_dcptv_inc),12);
        Vascal___024root__trace_chg_dtype____3(vlSelf, bufp, 211, vlSelfRef.ascal__DOT__o_hpixq);
        Vascal___024root__trace_chg_dtype____4(vlSelf, bufp, 239, vlSelfRef.ascal__DOT__o_vpixq);
        Vascal___024root__trace_chg_dtype____5(vlSelf, bufp, 243, vlSelfRef.ascal__DOT__o_vpixq_pre);
        Vascal___024root__trace_chg_dtype____6(vlSelf, bufp, 247, vlSelfRef.ascal__DOT__o_vpix_outer);
        Vascal___024root__trace_chg_dtype____7(vlSelf, bufp, 250, vlSelfRef.ascal__DOT__o_vpix_inner);
        Vascal___024root__trace_chg_dtype____8(vlSelf, bufp, 257, vlSelfRef.ascal__DOT__o_div);
        Vascal___024root__trace_chg_dtype____9(vlSelf, bufp, 260, vlSelfRef.ascal__DOT__o_dir);
        bufp->chgCData(oldp+263,(vlSelfRef.ascal__DOT__o_h_bil_frac),4);
        bufp->chgCData(oldp+264,(vlSelfRef.ascal__DOT__o_v_bil_frac),4);
        bufp->chgIData(oldp+265,(vlSelfRef.ascal__DOT__o_h_bil_pix),24);
        bufp->chgIData(oldp+266,((((IData)(vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__23__03a16__KET__) 
                                   << 0x00000010U) 
                                  | (((IData)(vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__15__03a8__KET__) 
                                      << 8U) | (IData)(vlSelfRef.ascal__DOT__o_v_bil_pix__BRA__7__03a0__KET__)))),24);
        bufp->chgQData(oldp+267,(vlSelfRef.ascal__DOT__o_h_bil_t),39);
        bufp->chgQData(oldp+269,(vlSelfRef.ascal__DOT__o_v_bil_t),39);
        bufp->chgCData(oldp+271,(vlSelfRef.ascal__DOT__o_h_sbil_t),8);
        bufp->chgCData(oldp+272,(vlSelfRef.ascal__DOT__o_v_sbil_t),8);
        bufp->chgIData(oldp+273,(vlSelfRef.ascal__DOT__o_h_bic_pix),24);
        bufp->chgIData(oldp+274,(vlSelfRef.ascal__DOT__o_v_bic_pix),24);
        bufp->chgWData(oldp+275,(vlSelfRef.ascal__DOT__o_h_bic_abcd1),147);
        bufp->chgWData(oldp+280,(vlSelfRef.ascal__DOT__o_h_bic_abcd2),147);
        bufp->chgWData(oldp+285,(vlSelfRef.ascal__DOT__o_v_bic_abcd1),147);
        bufp->chgWData(oldp+290,(vlSelfRef.ascal__DOT__o_v_bic_abcd2),147);
        bufp->chgWData(oldp+295,(vlSelfRef.ascal__DOT__o_h_bic_tt1),96);
        bufp->chgWData(oldp+298,(vlSelfRef.ascal__DOT__o_v_bic_tt1),96);
        bufp->chgQData(oldp+301,(vlSelfRef.ascal__DOT__o_h_bic_tt2),60);
        bufp->chgQData(oldp+303,(vlSelfRef.ascal__DOT__o_v_bic_tt2),60);
        bufp->chgCData(oldp+305,(vlSelfRef.ascal__DOT__o_a_poly_addr),4);
        bufp->chgCData(oldp+306,(vlSelfRef.ascal__DOT__o_v_poly_addr),4);
        bufp->chgQData(oldp+307,(vlSelfRef.ascal__DOT__o_h_poly_phase_a),40);
        bufp->chgQData(oldp+309,(vlSelfRef.ascal__DOT__o_h_poly_phase_a2),40);
        bufp->chgQData(oldp+311,(vlSelfRef.ascal__DOT__o_h_poly_phase_a3),40);
        bufp->chgQData(oldp+313,(vlSelfRef.ascal__DOT__o_h_poly_phase_a4),40);
        bufp->chgQData(oldp+315,(vlSelfRef.ascal__DOT__o_h_poly_phase_a5),40);
        bufp->chgQData(oldp+317,(vlSelfRef.ascal__DOT__o_v_poly_phase_a),40);
        bufp->chgQData(oldp+319,(vlSelfRef.ascal__DOT__o_v_poly_phase_a2),40);
        bufp->chgQData(oldp+321,(vlSelfRef.ascal__DOT__o_v_poly_phase_a3),40);
        bufp->chgQData(oldp+323,(vlSelfRef.ascal__DOT__o_v_poly_phase_a4),40);
        bufp->chgQData(oldp+325,(vlSelfRef.ascal__DOT__o_v_poly_phase_a5),40);
        bufp->chgQData(oldp+327,(vlSelfRef.ascal__DOT__o_poly_phase_a),40);
        bufp->chgQData(oldp+329,(vlSelfRef.ascal__DOT__o_poly_phase_a2),40);
        bufp->chgQData(oldp+331,(vlSelfRef.ascal__DOT__o_poly_phase_b),40);
        bufp->chgQData(oldp+333,(vlSelfRef.ascal__DOT__o_poly_phase_b2),40);
        bufp->chgWData(oldp+335,(vlSelfRef.ascal__DOT__o_v_poly_phase),72);
        bufp->chgWData(oldp+338,(vlSelfRef.ascal__DOT__o_h_poly_phase),72);
        bufp->chgWData(oldp+341,(vlSelfRef.ascal__DOT__o_poly_phase),72);
        bufp->chgWData(oldp+344,(vlSelfRef.ascal__DOT__o_poly_phase1),72);
        bufp->chgIData(oldp+347,(vlSelfRef.ascal__DOT__o_v_poly_pix),24);
        bufp->chgIData(oldp+348,(vlSelfRef.ascal__DOT__o_h_poly_pix),24);
        bufp->chgIData(oldp+349,(vlSelfRef.ascal__DOT__o_h_lum_pix),24);
        bufp->chgIData(oldp+350,(vlSelfRef.ascal__DOT__o_v_lum_pix),24);
        bufp->chgCData(oldp+351,(vlSelfRef.ascal__DOT__o_poly_lum),8);
        bufp->chgCData(oldp+352,(vlSelfRef.ascal__DOT__o_poly_lum1),8);
        bufp->chgSData(oldp+353,(vlSelfRef.ascal__DOT__o_poly_lerp_ta),10);
        bufp->chgSData(oldp+354,(vlSelfRef.ascal__DOT__o_poly_lerp_tb),10);
        bufp->chgWData(oldp+355,(vlSelfRef.ascal__DOT__o_h_poly_t),162);
        bufp->chgWData(oldp+361,(vlSelfRef.ascal__DOT__o_v_poly_t),162);
        bufp->chgBit(oldp+367,(vlSelfRef.ascal__DOT__o_v_poly_use_adaptive));
        bufp->chgBit(oldp+368,(vlSelfRef.ascal__DOT__o_h_poly_use_adaptive));
        bufp->chgCData(oldp+369,(vlSelfRef.ascal__DOT__unnamedblk5__DOT__hfrac3_v),4);
        bufp->chgCData(oldp+370,(vlSelfRef.ascal__DOT__unnamedblk5__DOT__vfrac_v),4);
        bufp->chgIData(oldp+371,(vlSelfRef.ascal__DOT__unnamedblk6__DOT__div_v),21);
        bufp->chgSData(oldp+372,(vlSelfRef.ascal__DOT__unnamedblk6__DOT__dir_v),12);
        bufp->chgIData(oldp+373,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[0U]),24);
        bufp->chgIData(oldp+374,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[1U]),24);
        bufp->chgIData(oldp+375,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[2U]),24);
        bufp->chgIData(oldp+376,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__pixq_v[3U]),24);
        bufp->chgIData(oldp+377,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__r1_v),32);
        bufp->chgIData(oldp+378,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__r2_v),32);
        bufp->chgBit(oldp+379,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__fracnn_v));
        bufp->chgIData(oldp+380,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l0_v),24);
        bufp->chgIData(oldp+381,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l1_v),24);
        bufp->chgIData(oldp+382,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l2_v),24);
        bufp->chgIData(oldp+383,(vlSelfRef.ascal__DOT__unnamedblk9__DOT__o_l3_v),24);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[5U]))) {
        bufp->chgCData(oldp+384,(vlSelfRef.ascal__DOT__avl_wad),5);
        bufp->chgWData(oldp+385,(vlSelfRef.ascal__DOT__avl_dw),128);
        bufp->chgBit(oldp+389,(vlSelfRef.ascal__DOT__avl_wr));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[6U]))) {
        bufp->chgBit(oldp+390,(vlSelfRef.ascal__DOT__o_run));
        bufp->chgBit(oldp+391,(vlSelfRef.ascal__DOT__o_freeze));
        bufp->chgBit(oldp+392,(vlSelfRef.ascal__DOT__o_bob_deint));
        bufp->chgCData(oldp+393,(vlSelfRef.ascal__DOT__o_iwfl),3);
        bufp->chgCData(oldp+394,(vlSelfRef.ascal__DOT__o_mode),5);
        bufp->chgCData(oldp+395,(vlSelfRef.ascal__DOT__o_hmode),5);
        bufp->chgCData(oldp+396,(vlSelfRef.ascal__DOT__o_vmode),5);
        bufp->chgCData(oldp+397,(vlSelfRef.ascal__DOT__o_format),6);
        bufp->chgSData(oldp+398,(vlSelfRef.ascal__DOT__o_htotal),12);
        bufp->chgSData(oldp+399,(vlSelfRef.ascal__DOT__o_hsstart),12);
        bufp->chgSData(oldp+400,(vlSelfRef.ascal__DOT__o_hsend),12);
        bufp->chgSData(oldp+401,(vlSelfRef.ascal__DOT__o_hmin_r),12);
        bufp->chgSData(oldp+402,(vlSelfRef.ascal__DOT__o_hmax_r),12);
        bufp->chgSData(oldp+403,(vlSelfRef.ascal__DOT__o_hdisp),12);
        bufp->chgSData(oldp+404,(vlSelfRef.ascal__DOT__o_vtotal),12);
        bufp->chgSData(oldp+405,(vlSelfRef.ascal__DOT__o_vsstart),12);
        bufp->chgSData(oldp+406,(vlSelfRef.ascal__DOT__o_vsend),12);
        bufp->chgBit(oldp+407,(vlSelfRef.ascal__DOT__o_vrr_r));
        bufp->chgBit(oldp+408,(vlSelfRef.ascal__DOT__o_isync));
        bufp->chgBit(oldp+409,(vlSelfRef.ascal__DOT__o_isync2));
        bufp->chgSData(oldp+410,(vlSelfRef.ascal__DOT__o_vrrmax),12);
        bufp->chgSData(oldp+411,(vlSelfRef.ascal__DOT__o_vmin),12);
        bufp->chgSData(oldp+412,(vlSelfRef.ascal__DOT__o_vmax),12);
        bufp->chgSData(oldp+413,(vlSelfRef.ascal__DOT__o_vdisp),12);
        bufp->chgCData(oldp+414,(vlSelfRef.ascal__DOT__o_divcpt),6);
        bufp->chgBit(oldp+415,(vlSelfRef.ascal__DOT__o_iendframe0));
        bufp->chgBit(oldp+416,(vlSelfRef.ascal__DOT__o_iendframe02));
        bufp->chgBit(oldp+417,(vlSelfRef.ascal__DOT__o_iendframe1));
        bufp->chgBit(oldp+418,(vlSelfRef.ascal__DOT__o_iendframe12));
        bufp->chgBit(oldp+419,(vlSelfRef.ascal__DOT__o_bufup0));
        bufp->chgBit(oldp+420,(vlSelfRef.ascal__DOT__o_bufup1));
        bufp->chgBit(oldp+421,(vlSelfRef.ascal__DOT__o_inter));
        bufp->chgCData(oldp+422,(vlSelfRef.ascal__DOT__o_obuf0),2);
        bufp->chgCData(oldp+423,(vlSelfRef.ascal__DOT__o_obuf1),2);
        bufp->chgCData(oldp+424,(vlSelfRef.ascal__DOT__o_state),2);
        bufp->chgCData(oldp+425,(vlSelfRef.ascal__DOT__o_copy),2);
        bufp->chgCData(oldp+426,(vlSelfRef.ascal__DOT__o_pshift),4);
        bufp->chgBit(oldp+427,(vlSelfRef.ascal__DOT__o_readack));
        bufp->chgBit(oldp+428,(vlSelfRef.ascal__DOT__o_readack_sync));
        bufp->chgBit(oldp+429,(vlSelfRef.ascal__DOT__o_readack_sync2));
        bufp->chgBit(oldp+430,(vlSelfRef.ascal__DOT__o_readdataack));
        bufp->chgBit(oldp+431,(vlSelfRef.ascal__DOT__o_readdataack_sync));
        bufp->chgBit(oldp+432,(vlSelfRef.ascal__DOT__o_readdataack_sync2));
        bufp->chgSData(oldp+433,(vlSelfRef.ascal__DOT__o_copyv),15);
        bufp->chgIData(oldp+434,(vlSelfRef.ascal__DOT__o_adrs),32);
        bufp->chgIData(oldp+435,(vlSelfRef.ascal__DOT__o_adrs_pre),24);
        bufp->chgSData(oldp+436,(vlSelfRef.ascal__DOT__o_stride),14);
        bufp->chgBit(oldp+437,(vlSelfRef.ascal__DOT__o_adrsa));
        bufp->chgBit(oldp+438,(vlSelfRef.ascal__DOT__o_adrsb));
        bufp->chgBit(oldp+439,(vlSelfRef.ascal__DOT__o_rline));
        bufp->chgCData(oldp+440,(vlSelfRef.ascal__DOT__o_ad),5);
        bufp->chgCData(oldp+441,(vlSelfRef.ascal__DOT__o_ad1),5);
        bufp->chgCData(oldp+442,(vlSelfRef.ascal__DOT__o_ad2),5);
        bufp->chgBit(oldp+443,(vlSelfRef.ascal__DOT__o_adturn));
        bufp->chgWData(oldp+444,(vlSelfRef.ascal__DOT__o_shift),144);
        bufp->chgBit(oldp+449,(vlSelfRef.ascal__DOT__o_sh));
        bufp->chgBit(oldp+450,(vlSelfRef.ascal__DOT__o_sh1));
        bufp->chgBit(oldp+451,(vlSelfRef.ascal__DOT__o_sh2));
        bufp->chgBit(oldp+452,(vlSelfRef.ascal__DOT__o_sh3));
        bufp->chgBit(oldp+453,(vlSelfRef.ascal__DOT__o_sh4));
        bufp->chgSData(oldp+454,(vlSelfRef.ascal__DOT__o_ihsize),12);
        bufp->chgSData(oldp+455,(vlSelfRef.ascal__DOT__o_ihsizem),12);
        bufp->chgSData(oldp+456,(vlSelfRef.ascal__DOT__o_ivsize),12);
        bufp->chgSData(oldp+457,(vlSelfRef.ascal__DOT__o_ihsize_temp),15);
        bufp->chgSData(oldp+458,(vlSelfRef.ascal__DOT__o_ihsize_temp2),15);
        bufp->chgSData(oldp+459,(vlSelfRef.ascal__DOT__o_vfrac),12);
        bufp->chgSData(oldp+460,(vlSelfRef.ascal__DOT__o_hacc),13);
        bufp->chgSData(oldp+461,(vlSelfRef.ascal__DOT__o_hacc_ini),13);
        bufp->chgSData(oldp+462,(vlSelfRef.ascal__DOT__o_hacc_next),13);
        bufp->chgSData(oldp+463,(vlSelfRef.ascal__DOT__o_vacc),13);
        bufp->chgSData(oldp+464,(vlSelfRef.ascal__DOT__o_vacc_next),13);
        bufp->chgSData(oldp+465,(vlSelfRef.ascal__DOT__o_vacc_ini),13);
        bufp->chgBit(oldp+466,(vlSelfRef.ascal__DOT__o_hsp));
        bufp->chgBit(oldp+467,(vlSelfRef.ascal__DOT__o_vcarrym));
        bufp->chgBit(oldp+468,(vlSelfRef.ascal__DOT__o_prim));
        bufp->chgBit(oldp+469,(vlSelfRef.ascal__DOT__o_read));
        bufp->chgBit(oldp+470,(vlSelfRef.ascal__DOT__o_read_pre));
        bufp->chgCData(oldp+471,(vlSelfRef.ascal__DOT__o_readlev),2);
        bufp->chgCData(oldp+472,(vlSelfRef.ascal__DOT__o_copylev),2);
        bufp->chgCData(oldp+473,(vlSelfRef.ascal__DOT__o_hburst),5);
        bufp->chgCData(oldp+474,(vlSelfRef.ascal__DOT__o_hbcpt),5);
        bufp->chgCData(oldp+475,(vlSelfRef.ascal__DOT__o_fload),2);
        bufp->chgCData(oldp+476,(vlSelfRef.ascal__DOT__o_acpt),4);
        bufp->chgCData(oldp+477,(vlSelfRef.ascal__DOT__o_acpt1),4);
        bufp->chgCData(oldp+478,(vlSelfRef.ascal__DOT__o_acpt2),4);
        bufp->chgCData(oldp+479,(vlSelfRef.ascal__DOT__o_acpt3),4);
        bufp->chgCData(oldp+480,(vlSelfRef.ascal__DOT__o_acpt4),4);
        bufp->chgCData(oldp+481,(vlSelfRef.ascal__DOT__o_dshi),2);
        bufp->chgBit(oldp+482,(vlSelfRef.ascal__DOT__o_first));
        bufp->chgBit(oldp+483,(vlSelfRef.ascal__DOT__o_last));
        bufp->chgBit(oldp+484,(vlSelfRef.ascal__DOT__o_last1));
        bufp->chgBit(oldp+485,(vlSelfRef.ascal__DOT__o_last2));
        bufp->chgBit(oldp+486,(vlSelfRef.ascal__DOT__o_lastt1));
        bufp->chgBit(oldp+487,(vlSelfRef.ascal__DOT__o_lastt2));
        bufp->chgBit(oldp+488,(vlSelfRef.ascal__DOT__o_lastt3));
        bufp->chgBit(oldp+489,(vlSelfRef.ascal__DOT__o_lastt4));
        bufp->chgCData(oldp+490,(vlSelfRef.ascal__DOT__o_alt),4);
        bufp->chgCData(oldp+491,(vlSelfRef.ascal__DOT__o_altx),4);
        bufp->chgBit(oldp+492,(vlSelfRef.ascal__DOT__o_hdown));
        bufp->chgBit(oldp+493,(vlSelfRef.ascal__DOT__o_vdown));
        bufp->chgCData(oldp+494,(vlSelfRef.ascal__DOT__o_primv),3);
        bufp->chgCData(oldp+495,(vlSelfRef.ascal__DOT__o_lastv),3);
        bufp->chgCData(oldp+496,(vlSelfRef.ascal__DOT__o_bibv),3);
        Vascal___024root__trace_chg_dtype____10(vlSelf, bufp, 497, vlSelfRef.ascal__DOT__o_off);
        bufp->chgBit(oldp+500,(vlSelfRef.ascal__DOT__o_bibu));
        bufp->chgBit(oldp+501,(vlSelfRef.ascal__DOT__o_dcpt_clr));
        bufp->chgBit(oldp+502,(vlSelfRef.ascal__DOT__o_dcpt_inc));
        bufp->chgIData(oldp+503,(vlSelfRef.ascal__DOT__o_hpixs),24);
        bufp->chgIData(oldp+504,(vlSelfRef.ascal__DOT__o_hpix0),24);
        bufp->chgIData(oldp+505,(vlSelfRef.ascal__DOT__o_hpix1),24);
        bufp->chgIData(oldp+506,(vlSelfRef.ascal__DOT__o_hpix2),24);
        bufp->chgIData(oldp+507,(vlSelfRef.ascal__DOT__o_hpix3),24);
        bufp->chgBit(oldp+508,(vlSelfRef.ascal__DOT__o_vpe));
        bufp->chgSData(oldp+509,(vlSelfRef.ascal__DOT__o_vdivi),13);
        bufp->chgIData(oldp+510,(vlSelfRef.ascal__DOT__o_vdivr),25);
        bufp->chgBit(oldp+511,(vlSelfRef.ascal__DOT__o_divstart));
        bufp->chgBit(oldp+512,(vlSelfRef.ascal__DOT__o_divrun));
        bufp->chgSData(oldp+513,(vlSelfRef.ascal__DOT__o_hacpt),12);
        bufp->chgSData(oldp+514,(vlSelfRef.ascal__DOT__o_vacpt),12);
        bufp->chgCData(oldp+515,(vlSelfRef.ascal__DOT__o_vacptl),2);
        bufp->chgCData(oldp+516,(vlSelfRef.ascal__DOT__o_newres),2);
        bufp->chgBit(oldp+517,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_inc_v));
        bufp->chgBit(oldp+518,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__lev_dec_v));
        bufp->chgBit(oldp+519,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__prim_v));
        bufp->chgBit(oldp+520,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__last_v));
        bufp->chgBit(oldp+521,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__bib_v));
        bufp->chgWData(oldp+522,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__shift_v),144);
        bufp->chgIData(oldp+527,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__hpix_v),24);
        bufp->chgBit(oldp+528,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__hcarry_v));
        bufp->chgBit(oldp+529,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__vcarry_v));
        bufp->chgIData(oldp+530,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__dif_v),32);
        bufp->chgIData(oldp+531,(vlSelfRef.ascal__DOT__unnamedblk4__DOT__off_v),32);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[7U]))) {
        Vascal___024root__trace_chg_dtype____11(vlSelf, bufp, 532, vlSelfRef.ascal__DOT__o_h_poly_mem);
        Vascal___024root__trace_chg_dtype____12(vlSelf, bufp, 564, vlSelfRef.ascal__DOT__o_v_poly_mem);
        Vascal___024root__trace_chg_dtype____13(vlSelf, bufp, 596, vlSelfRef.ascal__DOT__o_a_poly_mem);
        bufp->chgBit(oldp+628,(vlSelfRef.ascal__DOT__o_v_poly_adaptive));
        bufp->chgBit(oldp+629,(vlSelfRef.ascal__DOT__o_h_poly_adaptive));
        bufp->chgCData(oldp+630,(vlSelfRef.ascal__DOT__poly_wr_mode),3);
        bufp->chgQData(oldp+631,(vlSelfRef.ascal__DOT__poly_tdw),40);
        bufp->chgCData(oldp+633,(vlSelfRef.ascal__DOT__poly_a2),4);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[8U]))) {
        bufp->chgIData(oldp+634,(vlSelfRef.ascal__DOT__o_fb_pal_dr2),24);
        bufp->chgQData(oldp+635,(vlSelfRef.ascal__DOT__o_fb_pal_dr_x2),48);
        bufp->chgBit(oldp+637,(vlSelfRef.ascal__DOT__pal_idx_lsb));
        bufp->chgWData(oldp+638,(vlSelfRef.ascal__DOT__o_dr),128);
        bufp->chgSData(oldp+642,(vlSelfRef.ascal__DOT__o_vcpt_pre),12);
        bufp->chgSData(oldp+643,(vlSelfRef.ascal__DOT__o_vcpt_pre2),12);
        bufp->chgSData(oldp+644,(vlSelfRef.ascal__DOT__o_vcpt_pre3),12);
        bufp->chgSData(oldp+645,(vlSelfRef.ascal__DOT__o_hsv),12);
        bufp->chgSData(oldp+646,(vlSelfRef.ascal__DOT__o_vsv),12);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[9U]))) {
        bufp->chgBit(oldp+647,(vlSelfRef.ascal__DOT__i_pvs));
        bufp->chgBit(oldp+648,(vlSelfRef.ascal__DOT__i_pfl));
        bufp->chgBit(oldp+649,(vlSelfRef.ascal__DOT__i_pde));
        bufp->chgIData(oldp+650,(vlSelfRef.ascal__DOT__i_ppix),24);
        bufp->chgBit(oldp+651,(vlSelfRef.ascal__DOT__i_freeze));
        bufp->chgBit(oldp+652,(vlSelfRef.ascal__DOT__i_bob_deint));
        bufp->chgCData(oldp+653,(vlSelfRef.ascal__DOT__i_count),3);
        bufp->chgSData(oldp+654,(vlSelfRef.ascal__DOT__i_hsize),12);
        bufp->chgSData(oldp+655,(vlSelfRef.ascal__DOT__i_hmin),12);
        bufp->chgSData(oldp+656,(vlSelfRef.ascal__DOT__i_hmax),12);
        bufp->chgSData(oldp+657,(vlSelfRef.ascal__DOT__i_hcpt),12);
        bufp->chgSData(oldp+658,(vlSelfRef.ascal__DOT__i_hrsize),12);
        bufp->chgSData(oldp+659,(vlSelfRef.ascal__DOT__i_vrsize),12);
        bufp->chgSData(oldp+660,(vlSelfRef.ascal__DOT__i_himax),12);
        bufp->chgSData(oldp+661,(vlSelfRef.ascal__DOT__i_vimax),12);
        bufp->chgSData(oldp+662,(vlSelfRef.ascal__DOT__i_vsize),12);
        bufp->chgSData(oldp+663,(vlSelfRef.ascal__DOT__i_vmaxmin),12);
        bufp->chgSData(oldp+664,(vlSelfRef.ascal__DOT__i_vmin),12);
        bufp->chgSData(oldp+665,(vlSelfRef.ascal__DOT__i_vmax),12);
        bufp->chgSData(oldp+666,(vlSelfRef.ascal__DOT__i_vcpt),12);
        bufp->chgBit(oldp+667,(vlSelfRef.ascal__DOT__i_iauto));
        bufp->chgCData(oldp+668,(vlSelfRef.ascal__DOT__i_mode),5);
        bufp->chgCData(oldp+669,(vlSelfRef.ascal__DOT__i_format),2);
        bufp->chgBit(oldp+670,(vlSelfRef.ascal__DOT__i_ven));
        bufp->chgBit(oldp+671,(vlSelfRef.ascal__DOT__i_sof));
        bufp->chgBit(oldp+672,(vlSelfRef.ascal__DOT__i_wr));
        bufp->chgBit(oldp+673,(vlSelfRef.ascal__DOT__i_divstart));
        bufp->chgBit(oldp+674,(vlSelfRef.ascal__DOT__i_divrun));
        bufp->chgBit(oldp+675,(vlSelfRef.ascal__DOT__i_de_pre));
        bufp->chgBit(oldp+676,(vlSelfRef.ascal__DOT__i_vs_pre));
        bufp->chgBit(oldp+677,(vlSelfRef.ascal__DOT__i_fl_pre));
        bufp->chgCData(oldp+678,(vlSelfRef.ascal__DOT__i_de_delay),5);
        bufp->chgCData(oldp+679,(vlSelfRef.ascal__DOT__i_intercnt),2);
        bufp->chgBit(oldp+680,(vlSelfRef.ascal__DOT__i_inter));
        bufp->chgBit(oldp+681,(vlSelfRef.ascal__DOT__i_half));
        bufp->chgBit(oldp+682,(vlSelfRef.ascal__DOT__i_flm));
        bufp->chgCData(oldp+683,(vlSelfRef.ascal__DOT__i_wfl),3);
        bufp->chgBit(oldp+684,(vlSelfRef.ascal__DOT__i_write));
        bufp->chgBit(oldp+685,(vlSelfRef.ascal__DOT__i_wreq));
        bufp->chgBit(oldp+686,(vlSelfRef.ascal__DOT__i_alt));
        bufp->chgBit(oldp+687,(vlSelfRef.ascal__DOT__i_line));
        bufp->chgBit(oldp+688,(vlSelfRef.ascal__DOT__i_wline));
        bufp->chgBit(oldp+689,(vlSelfRef.ascal__DOT__i_wline_mem));
        bufp->chgBit(oldp+690,(vlSelfRef.ascal__DOT__i_walt));
        bufp->chgBit(oldp+691,(vlSelfRef.ascal__DOT__i_walt_mem));
        bufp->chgBit(oldp+692,(vlSelfRef.ascal__DOT__i_wreq_mem));
        bufp->chgCData(oldp+693,(vlSelfRef.ascal__DOT__i_wdelay),3);
        bufp->chgBit(oldp+694,(vlSelfRef.ascal__DOT__i_push));
        bufp->chgBit(oldp+695,(vlSelfRef.ascal__DOT__i_pushend));
        bufp->chgBit(oldp+696,(vlSelfRef.ascal__DOT__i_pushend2));
        bufp->chgBit(oldp+697,(vlSelfRef.ascal__DOT__i_eol));
        bufp->chgBit(oldp+698,(vlSelfRef.ascal__DOT__i_pushhead));
        bufp->chgBit(oldp+699,(vlSelfRef.ascal__DOT__i_pushhead2));
        bufp->chgBit(oldp+700,(vlSelfRef.ascal__DOT__i_pushhead3));
        bufp->chgCData(oldp+701,(vlSelfRef.ascal__DOT__i_hburst),5);
        bufp->chgCData(oldp+702,(vlSelfRef.ascal__DOT__i_hbcpt),5);
        bufp->chgWData(oldp+703,(vlSelfRef.ascal__DOT__i_shift),120);
        bufp->chgWData(oldp+707,(vlSelfRef.ascal__DOT__i_head),128);
        bufp->chgCData(oldp+711,(vlSelfRef.ascal__DOT__i_acpt),4);
        bufp->chgBit(oldp+712,(vlSelfRef.ascal__DOT__i_endframe0));
        bufp->chgBit(oldp+713,(vlSelfRef.ascal__DOT__i_endframe1));
        bufp->chgBit(oldp+714,(vlSelfRef.ascal__DOT__i_vss));
        bufp->chgCData(oldp+715,(vlSelfRef.ascal__DOT__i_wad),5);
        bufp->chgWData(oldp+716,(vlSelfRef.ascal__DOT__i_dw),128);
        bufp->chgIData(oldp+720,(vlSelfRef.ascal__DOT__i_adrs),32);
        bufp->chgIData(oldp+721,(vlSelfRef.ascal__DOT__i_adrsi),32);
        bufp->chgIData(oldp+722,(vlSelfRef.ascal__DOT__i_wadrs),32);
        bufp->chgIData(oldp+723,(vlSelfRef.ascal__DOT__i_wadrs_mem),32);
        bufp->chgBit(oldp+724,(vlSelfRef.ascal__DOT__i_hnp));
        bufp->chgBit(oldp+725,(vlSelfRef.ascal__DOT__i_vnp));
        bufp->chgSData(oldp+726,(vlSelfRef.ascal__DOT__i_ohsize),12);
        bufp->chgSData(oldp+727,(vlSelfRef.ascal__DOT__i_ovsize),12);
        bufp->chgSData(oldp+728,(vlSelfRef.ascal__DOT__i_vdivi),13);
        bufp->chgIData(oldp+729,(vlSelfRef.ascal__DOT__i_vdivr),25);
        bufp->chgIData(oldp+730,(vlSelfRef.ascal__DOT__i_div),17);
        bufp->chgSData(oldp+731,(vlSelfRef.ascal__DOT__i_dir),12);
        bufp->chgSData(oldp+732,(vlSelfRef.ascal__DOT__i_h_frac),12);
        bufp->chgSData(oldp+733,(vlSelfRef.ascal__DOT__i_v_frac),12);
        bufp->chgSData(oldp+734,(vlSelfRef.ascal__DOT__i_hacc),13);
        bufp->chgSData(oldp+735,(vlSelfRef.ascal__DOT__i_vacc),13);
        bufp->chgBit(oldp+736,(vlSelfRef.ascal__DOT__i_hdown));
        bufp->chgBit(oldp+737,(vlSelfRef.ascal__DOT__i_vdown));
        bufp->chgCData(oldp+738,(vlSelfRef.ascal__DOT__i_divcpt),6);
        bufp->chgSData(oldp+739,(vlSelfRef.ascal__DOT__i_lwad),12);
        bufp->chgBit(oldp+740,(vlSelfRef.ascal__DOT__i_lwr));
        bufp->chgBit(oldp+741,(vlSelfRef.ascal__DOT__i_bil));
        bufp->chgIData(oldp+742,(vlSelfRef.ascal__DOT__i_ldw),24);
        bufp->chgIData(oldp+743,(vlSelfRef.ascal__DOT__i_hpixp),24);
        bufp->chgIData(oldp+744,(vlSelfRef.ascal__DOT__i_hpix0),24);
        bufp->chgIData(oldp+745,(vlSelfRef.ascal__DOT__i_hpix1),24);
        bufp->chgIData(oldp+746,(vlSelfRef.ascal__DOT__i_hpix2),24);
        bufp->chgIData(oldp+747,(vlSelfRef.ascal__DOT__i_hpix3),24);
        bufp->chgIData(oldp+748,(vlSelfRef.ascal__DOT__i_hpix4),24);
        bufp->chgIData(oldp+749,(vlSelfRef.ascal__DOT__i_hpix),24);
        bufp->chgIData(oldp+750,(vlSelfRef.ascal__DOT__i_pix),24);
        bufp->chgBit(oldp+751,(vlSelfRef.ascal__DOT__i_hnp1));
        bufp->chgBit(oldp+752,(vlSelfRef.ascal__DOT__i_hnp2));
        bufp->chgBit(oldp+753,(vlSelfRef.ascal__DOT__i_hnp3));
        bufp->chgBit(oldp+754,(vlSelfRef.ascal__DOT__i_hnp4));
        bufp->chgBit(oldp+755,(vlSelfRef.ascal__DOT__i_ven1));
        bufp->chgBit(oldp+756,(vlSelfRef.ascal__DOT__i_ven2));
        bufp->chgBit(oldp+757,(vlSelfRef.ascal__DOT__i_ven3));
        bufp->chgBit(oldp+758,(vlSelfRef.ascal__DOT__i_ven4));
        bufp->chgBit(oldp+759,(vlSelfRef.ascal__DOT__i_ven5));
        bufp->chgBit(oldp+760,(vlSelfRef.ascal__DOT__i_ven6));
        bufp->chgQData(oldp+761,(vlSelfRef.ascal__DOT__i_h_bil_t),39);
        bufp->chgCData(oldp+763,(vlSelfRef.ascal__DOT__unnamedblk2__DOT__frac_v),4);
        bufp->chgIData(oldp+764,(vlSelfRef.ascal__DOT__unnamedblk2__DOT__div_v),17);
        bufp->chgSData(oldp+765,(vlSelfRef.ascal__DOT__unnamedblk2__DOT__dir_v),12);
        bufp->chgQData(oldp+766,(vlSelfRef.ascal__DOT__unnamedblk2__DOT__bil_t_v),39);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[10U]))) {
        bufp->chgSData(oldp+768,(vlSelfRef.ascal__DOT__o_hsize),12);
        bufp->chgSData(oldp+769,(vlSelfRef.ascal__DOT__o_vsize),12);
        bufp->chgCData(oldp+770,(vlSelfRef.ascal__DOT__o_ibuf0),2);
        bufp->chgCData(oldp+771,(vlSelfRef.ascal__DOT__o_ibuf1),2);
        bufp->chgCData(oldp+772,(vlSelfRef.ascal__DOT__o_ad3),5);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[11U]))) {
        Vascal___024root__trace_chg_dtype____14(vlSelf, bufp, 773, vlSelfRef.ascal__DOT__o_dpram);
    }
    bufp->chgCData(oldp+901,(vlSelfRef.i_r),8);
    bufp->chgCData(oldp+902,(vlSelfRef.i_g),8);
    bufp->chgCData(oldp+903,(vlSelfRef.i_b),8);
    bufp->chgBit(oldp+904,(vlSelfRef.i_hs));
    bufp->chgBit(oldp+905,(vlSelfRef.i_vs));
    bufp->chgBit(oldp+906,(vlSelfRef.i_fl));
    bufp->chgBit(oldp+907,(vlSelfRef.i_de));
    bufp->chgBit(oldp+908,(vlSelfRef.i_ce));
    bufp->chgBit(oldp+909,(vlSelfRef.i_clk));
    bufp->chgCData(oldp+910,(vlSelfRef.o_r),8);
    bufp->chgCData(oldp+911,(vlSelfRef.o_g),8);
    bufp->chgCData(oldp+912,(vlSelfRef.o_b),8);
    bufp->chgBit(oldp+913,(vlSelfRef.o_hs));
    bufp->chgBit(oldp+914,(vlSelfRef.o_vs));
    bufp->chgBit(oldp+915,(vlSelfRef.o_de));
    bufp->chgBit(oldp+916,(vlSelfRef.o_vbl));
    bufp->chgBit(oldp+917,(vlSelfRef.o_brd));
    bufp->chgBit(oldp+918,(vlSelfRef.o_ce));
    bufp->chgBit(oldp+919,(vlSelfRef.o_clk));
    bufp->chgIData(oldp+920,(vlSelfRef.o_border),24);
    bufp->chgBit(oldp+921,(vlSelfRef.o_fb_ena));
    bufp->chgSData(oldp+922,(vlSelfRef.o_fb_hsize),12);
    bufp->chgSData(oldp+923,(vlSelfRef.o_fb_vsize),12);
    bufp->chgCData(oldp+924,(vlSelfRef.o_fb_format),6);
    bufp->chgIData(oldp+925,(vlSelfRef.o_fb_base),32);
    bufp->chgSData(oldp+926,(vlSelfRef.o_fb_stride),14);
    bufp->chgBit(oldp+927,(vlSelfRef.pal1_clk));
    bufp->chgQData(oldp+928,(vlSelfRef.pal1_dw),48);
    bufp->chgQData(oldp+930,(vlSelfRef.pal1_dr),48);
    bufp->chgCData(oldp+932,(vlSelfRef.pal1_a),7);
    bufp->chgBit(oldp+933,(vlSelfRef.pal1_wr));
    bufp->chgBit(oldp+934,(vlSelfRef.pal_n));
    bufp->chgBit(oldp+935,(vlSelfRef.pal2_clk));
    bufp->chgIData(oldp+936,(vlSelfRef.pal2_dw),24);
    bufp->chgIData(oldp+937,(vlSelfRef.pal2_dr),24);
    bufp->chgCData(oldp+938,(vlSelfRef.pal2_a),8);
    bufp->chgBit(oldp+939,(vlSelfRef.pal2_wr));
    bufp->chgSData(oldp+940,(vlSelfRef.o_lltune),16);
    bufp->chgBit(oldp+941,(vlSelfRef.iauto));
    bufp->chgSData(oldp+942,(vlSelfRef.himin),12);
    bufp->chgSData(oldp+943,(vlSelfRef.himax),12);
    bufp->chgSData(oldp+944,(vlSelfRef.vimin),12);
    bufp->chgSData(oldp+945,(vlSelfRef.vimax),12);
    bufp->chgSData(oldp+946,(vlSelfRef.i_hdmax),12);
    bufp->chgSData(oldp+947,(vlSelfRef.i_vdmax),12);
    bufp->chgBit(oldp+948,(vlSelfRef.run));
    bufp->chgBit(oldp+949,(vlSelfRef.freeze));
    bufp->chgCData(oldp+950,(vlSelfRef.mode),5);
    bufp->chgBit(oldp+951,(vlSelfRef.bob_deint));
    bufp->chgSData(oldp+952,(vlSelfRef.htotal),12);
    bufp->chgSData(oldp+953,(vlSelfRef.hsstart),12);
    bufp->chgSData(oldp+954,(vlSelfRef.hsend),12);
    bufp->chgSData(oldp+955,(vlSelfRef.hdisp),12);
    bufp->chgSData(oldp+956,(vlSelfRef.hmin),12);
    bufp->chgSData(oldp+957,(vlSelfRef.hmax),12);
    bufp->chgSData(oldp+958,(vlSelfRef.vtotal),12);
    bufp->chgSData(oldp+959,(vlSelfRef.vsstart),12);
    bufp->chgSData(oldp+960,(vlSelfRef.vsend),12);
    bufp->chgSData(oldp+961,(vlSelfRef.vdisp),12);
    bufp->chgSData(oldp+962,(vlSelfRef.vmin),12);
    bufp->chgSData(oldp+963,(vlSelfRef.vmax),12);
    bufp->chgBit(oldp+964,(vlSelfRef.vrr));
    bufp->chgSData(oldp+965,(vlSelfRef.vrrmax),12);
    bufp->chgBit(oldp+966,(vlSelfRef.swblack));
    bufp->chgCData(oldp+967,(vlSelfRef.format),2);
    bufp->chgBit(oldp+968,(vlSelfRef.poly_clk));
    bufp->chgSData(oldp+969,(vlSelfRef.poly_dw),10);
    bufp->chgCData(oldp+970,(vlSelfRef.poly_a),8);
    bufp->chgBit(oldp+971,(vlSelfRef.poly_wr));
    bufp->chgBit(oldp+972,(vlSelfRef.avl_clk));
    bufp->chgBit(oldp+973,(vlSelfRef.avl_waitrequest));
    bufp->chgWData(oldp+974,(vlSelfRef.avl_readdata),128);
    bufp->chgBit(oldp+978,(vlSelfRef.avl_readdatavalid));
    bufp->chgCData(oldp+979,(vlSelfRef.avl_burstcount),8);
    bufp->chgWData(oldp+980,(vlSelfRef.avl_writedata),128);
    bufp->chgIData(oldp+984,(vlSelfRef.avl_address),32);
    bufp->chgSData(oldp+985,(vlSelfRef.avl_byteenable),16);
    bufp->chgBit(oldp+986,(vlSelfRef.reset_na));
    bufp->chgBit(oldp+987,(vlSelfRef.ascal__DOT__i_reset_na));
    bufp->chgBit(oldp+988,(vlSelfRef.ascal__DOT__i_pce));
    bufp->chgSData(oldp+989,(vlSelfRef.ascal__DOT__i_lrad),12);
    bufp->chgIData(oldp+990,(vlSelfRef.ascal__DOT__i_ldrm),24);
    bufp->chgBit(oldp+991,(vlSelfRef.ascal__DOT__avl_reset_na));
    bufp->chgCData(oldp+992,(vlSelfRef.ascal__DOT__avl_rad_c),5);
    bufp->chgBit(oldp+993,(vlSelfRef.ascal__DOT__avl_readdataack));
    bufp->chgBit(oldp+994,(vlSelfRef.ascal__DOT__avl_readack));
    bufp->chgBit(oldp+995,(vlSelfRef.ascal__DOT__o_reset_na));
    bufp->chgIData(oldp+996,((0x00ffffffU & ((IData)(vlSelfRef.pal_n)
                                              ? vlSelfRef.ascal__DOT__o_fb_pal_dr2
                                              : ((IData)(vlSelfRef.ascal__DOT__pal_idx_lsb)
                                                  ? (IData)(
                                                            (vlSelfRef.ascal__DOT__o_fb_pal_dr_x2 
                                                             >> 0x00000018U))
                                                  : (IData)(vlSelfRef.ascal__DOT__o_fb_pal_dr_x2))))),24);
    bufp->chgCData(oldp+997,(vlSelfRef.ascal__DOT__pal_idx),8);
}

void Vascal___024root__trace_chg_dtype____0(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____0\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgWData(oldp+0,(__VdtypeVar[0]),128);
    bufp->chgWData(oldp+4,(__VdtypeVar[1]),128);
    bufp->chgWData(oldp+8,(__VdtypeVar[2]),128);
    bufp->chgWData(oldp+12,(__VdtypeVar[3]),128);
    bufp->chgWData(oldp+16,(__VdtypeVar[4]),128);
    bufp->chgWData(oldp+20,(__VdtypeVar[5]),128);
    bufp->chgWData(oldp+24,(__VdtypeVar[6]),128);
    bufp->chgWData(oldp+28,(__VdtypeVar[7]),128);
    bufp->chgWData(oldp+32,(__VdtypeVar[8]),128);
    bufp->chgWData(oldp+36,(__VdtypeVar[9]),128);
    bufp->chgWData(oldp+40,(__VdtypeVar[10]),128);
    bufp->chgWData(oldp+44,(__VdtypeVar[11]),128);
    bufp->chgWData(oldp+48,(__VdtypeVar[12]),128);
    bufp->chgWData(oldp+52,(__VdtypeVar[13]),128);
    bufp->chgWData(oldp+56,(__VdtypeVar[14]),128);
    bufp->chgWData(oldp+60,(__VdtypeVar[15]),128);
    bufp->chgWData(oldp+64,(__VdtypeVar[16]),128);
    bufp->chgWData(oldp+68,(__VdtypeVar[17]),128);
    bufp->chgWData(oldp+72,(__VdtypeVar[18]),128);
    bufp->chgWData(oldp+76,(__VdtypeVar[19]),128);
    bufp->chgWData(oldp+80,(__VdtypeVar[20]),128);
    bufp->chgWData(oldp+84,(__VdtypeVar[21]),128);
    bufp->chgWData(oldp+88,(__VdtypeVar[22]),128);
    bufp->chgWData(oldp+92,(__VdtypeVar[23]),128);
    bufp->chgWData(oldp+96,(__VdtypeVar[24]),128);
    bufp->chgWData(oldp+100,(__VdtypeVar[25]),128);
    bufp->chgWData(oldp+104,(__VdtypeVar[26]),128);
    bufp->chgWData(oldp+108,(__VdtypeVar[27]),128);
    bufp->chgWData(oldp+112,(__VdtypeVar[28]),128);
    bufp->chgWData(oldp+116,(__VdtypeVar[29]),128);
    bufp->chgWData(oldp+120,(__VdtypeVar[30]),128);
    bufp->chgWData(oldp+124,(__VdtypeVar[31]),128);
}

void Vascal___024root__trace_chg_dtype____1(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 10>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____1\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgSData(oldp+0,(__VdtypeVar[0]),12);
    bufp->chgSData(oldp+1,(__VdtypeVar[1]),12);
    bufp->chgSData(oldp+2,(__VdtypeVar[2]),12);
    bufp->chgSData(oldp+3,(__VdtypeVar[3]),12);
    bufp->chgSData(oldp+4,(__VdtypeVar[4]),12);
    bufp->chgSData(oldp+5,(__VdtypeVar[5]),12);
    bufp->chgSData(oldp+6,(__VdtypeVar[6]),12);
    bufp->chgSData(oldp+7,(__VdtypeVar[7]),12);
    bufp->chgSData(oldp+8,(__VdtypeVar[8]),12);
    bufp->chgSData(oldp+9,(__VdtypeVar[9]),12);
}

void Vascal___024root__trace_chg_dtype____2(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____2\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgSData(oldp+0,(__VdtypeVar[0]),12);
    bufp->chgSData(oldp+1,(__VdtypeVar[1]),12);
}

void Vascal___024root__trace_chg_dtype____3(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlUnpacked<IData/*23:0*/, 4>, 7>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____3\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[0U][0U]),24);
    bufp->chgIData(oldp+1,(__VdtypeVar[0U][1U]),24);
    bufp->chgIData(oldp+2,(__VdtypeVar[0U][2U]),24);
    bufp->chgIData(oldp+3,(__VdtypeVar[0U][3U]),24);
    bufp->chgIData(oldp+4,(__VdtypeVar[1U][0U]),24);
    bufp->chgIData(oldp+5,(__VdtypeVar[1U][1U]),24);
    bufp->chgIData(oldp+6,(__VdtypeVar[1U][2U]),24);
    bufp->chgIData(oldp+7,(__VdtypeVar[1U][3U]),24);
    bufp->chgIData(oldp+8,(__VdtypeVar[2U][0U]),24);
    bufp->chgIData(oldp+9,(__VdtypeVar[2U][1U]),24);
    bufp->chgIData(oldp+10,(__VdtypeVar[2U][2U]),24);
    bufp->chgIData(oldp+11,(__VdtypeVar[2U][3U]),24);
    bufp->chgIData(oldp+12,(__VdtypeVar[3U][0U]),24);
    bufp->chgIData(oldp+13,(__VdtypeVar[3U][1U]),24);
    bufp->chgIData(oldp+14,(__VdtypeVar[3U][2U]),24);
    bufp->chgIData(oldp+15,(__VdtypeVar[3U][3U]),24);
    bufp->chgIData(oldp+16,(__VdtypeVar[4U][0U]),24);
    bufp->chgIData(oldp+17,(__VdtypeVar[4U][1U]),24);
    bufp->chgIData(oldp+18,(__VdtypeVar[4U][2U]),24);
    bufp->chgIData(oldp+19,(__VdtypeVar[4U][3U]),24);
    bufp->chgIData(oldp+20,(__VdtypeVar[5U][0U]),24);
    bufp->chgIData(oldp+21,(__VdtypeVar[5U][1U]),24);
    bufp->chgIData(oldp+22,(__VdtypeVar[5U][2U]),24);
    bufp->chgIData(oldp+23,(__VdtypeVar[5U][3U]),24);
    bufp->chgIData(oldp+24,(__VdtypeVar[6U][0U]),24);
    bufp->chgIData(oldp+25,(__VdtypeVar[6U][1U]),24);
    bufp->chgIData(oldp+26,(__VdtypeVar[6U][2U]),24);
    bufp->chgIData(oldp+27,(__VdtypeVar[6U][3U]),24);
}

void Vascal___024root__trace_chg_dtype____4(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 4>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____4\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[0U]),24);
    bufp->chgIData(oldp+1,(__VdtypeVar[1U]),24);
    bufp->chgIData(oldp+2,(__VdtypeVar[2U]),24);
    bufp->chgIData(oldp+3,(__VdtypeVar[3U]),24);
}

void Vascal___024root__trace_chg_dtype____5(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 4>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____5\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[0U]),24);
    bufp->chgIData(oldp+1,(__VdtypeVar[1U]),24);
    bufp->chgIData(oldp+2,(__VdtypeVar[2U]),24);
    bufp->chgIData(oldp+3,(__VdtypeVar[3U]),24);
}

void Vascal___024root__trace_chg_dtype____6(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____6\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[0U]),24);
    bufp->chgIData(oldp+1,(__VdtypeVar[1U]),24);
    bufp->chgIData(oldp+2,(__VdtypeVar[2U]),24);
}

void Vascal___024root__trace_chg_dtype____7(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*23:0*/, 7>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____7\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[0U]),24);
    bufp->chgIData(oldp+1,(__VdtypeVar[1U]),24);
    bufp->chgIData(oldp+2,(__VdtypeVar[2U]),24);
    bufp->chgIData(oldp+3,(__VdtypeVar[3U]),24);
    bufp->chgIData(oldp+4,(__VdtypeVar[4U]),24);
    bufp->chgIData(oldp+5,(__VdtypeVar[5U]),24);
    bufp->chgIData(oldp+6,(__VdtypeVar[6U]),24);
}

void Vascal___024root__trace_chg_dtype____8(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<IData/*20:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____8\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(__VdtypeVar[0]),21);
    bufp->chgIData(oldp+1,(__VdtypeVar[1]),21);
    bufp->chgIData(oldp+2,(__VdtypeVar[2]),21);
}

void Vascal___024root__trace_chg_dtype____9(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<SData/*11:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____9\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgSData(oldp+0,(__VdtypeVar[0]),12);
    bufp->chgSData(oldp+1,(__VdtypeVar[1]),12);
    bufp->chgSData(oldp+2,(__VdtypeVar[2]),12);
}

void Vascal___024root__trace_chg_dtype____10(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<CData/*3:0*/, 3>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____10\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgCData(oldp+0,(__VdtypeVar[0]),4);
    bufp->chgCData(oldp+1,(__VdtypeVar[1]),4);
    bufp->chgCData(oldp+2,(__VdtypeVar[2]),4);
}

void Vascal___024root__trace_chg_dtype____11(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____11\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgQData(oldp+0,(__VdtypeVar[0]),40);
    bufp->chgQData(oldp+2,(__VdtypeVar[1]),40);
    bufp->chgQData(oldp+4,(__VdtypeVar[2]),40);
    bufp->chgQData(oldp+6,(__VdtypeVar[3]),40);
    bufp->chgQData(oldp+8,(__VdtypeVar[4]),40);
    bufp->chgQData(oldp+10,(__VdtypeVar[5]),40);
    bufp->chgQData(oldp+12,(__VdtypeVar[6]),40);
    bufp->chgQData(oldp+14,(__VdtypeVar[7]),40);
    bufp->chgQData(oldp+16,(__VdtypeVar[8]),40);
    bufp->chgQData(oldp+18,(__VdtypeVar[9]),40);
    bufp->chgQData(oldp+20,(__VdtypeVar[10]),40);
    bufp->chgQData(oldp+22,(__VdtypeVar[11]),40);
    bufp->chgQData(oldp+24,(__VdtypeVar[12]),40);
    bufp->chgQData(oldp+26,(__VdtypeVar[13]),40);
    bufp->chgQData(oldp+28,(__VdtypeVar[14]),40);
    bufp->chgQData(oldp+30,(__VdtypeVar[15]),40);
}

void Vascal___024root__trace_chg_dtype____12(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____12\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgQData(oldp+0,(__VdtypeVar[0]),40);
    bufp->chgQData(oldp+2,(__VdtypeVar[1]),40);
    bufp->chgQData(oldp+4,(__VdtypeVar[2]),40);
    bufp->chgQData(oldp+6,(__VdtypeVar[3]),40);
    bufp->chgQData(oldp+8,(__VdtypeVar[4]),40);
    bufp->chgQData(oldp+10,(__VdtypeVar[5]),40);
    bufp->chgQData(oldp+12,(__VdtypeVar[6]),40);
    bufp->chgQData(oldp+14,(__VdtypeVar[7]),40);
    bufp->chgQData(oldp+16,(__VdtypeVar[8]),40);
    bufp->chgQData(oldp+18,(__VdtypeVar[9]),40);
    bufp->chgQData(oldp+20,(__VdtypeVar[10]),40);
    bufp->chgQData(oldp+22,(__VdtypeVar[11]),40);
    bufp->chgQData(oldp+24,(__VdtypeVar[12]),40);
    bufp->chgQData(oldp+26,(__VdtypeVar[13]),40);
    bufp->chgQData(oldp+28,(__VdtypeVar[14]),40);
    bufp->chgQData(oldp+30,(__VdtypeVar[15]),40);
}

void Vascal___024root__trace_chg_dtype____13(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*39:0*/, 16>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____13\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgQData(oldp+0,(__VdtypeVar[0]),40);
    bufp->chgQData(oldp+2,(__VdtypeVar[1]),40);
    bufp->chgQData(oldp+4,(__VdtypeVar[2]),40);
    bufp->chgQData(oldp+6,(__VdtypeVar[3]),40);
    bufp->chgQData(oldp+8,(__VdtypeVar[4]),40);
    bufp->chgQData(oldp+10,(__VdtypeVar[5]),40);
    bufp->chgQData(oldp+12,(__VdtypeVar[6]),40);
    bufp->chgQData(oldp+14,(__VdtypeVar[7]),40);
    bufp->chgQData(oldp+16,(__VdtypeVar[8]),40);
    bufp->chgQData(oldp+18,(__VdtypeVar[9]),40);
    bufp->chgQData(oldp+20,(__VdtypeVar[10]),40);
    bufp->chgQData(oldp+22,(__VdtypeVar[11]),40);
    bufp->chgQData(oldp+24,(__VdtypeVar[12]),40);
    bufp->chgQData(oldp+26,(__VdtypeVar[13]),40);
    bufp->chgQData(oldp+28,(__VdtypeVar[14]),40);
    bufp->chgQData(oldp+30,(__VdtypeVar[15]),40);
}

void Vascal___024root__trace_chg_dtype____14(Vascal___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<4>/*127:0*/, 32>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_chg_dtype____14\n"); );
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgWData(oldp+0,(__VdtypeVar[0]),128);
    bufp->chgWData(oldp+4,(__VdtypeVar[1]),128);
    bufp->chgWData(oldp+8,(__VdtypeVar[2]),128);
    bufp->chgWData(oldp+12,(__VdtypeVar[3]),128);
    bufp->chgWData(oldp+16,(__VdtypeVar[4]),128);
    bufp->chgWData(oldp+20,(__VdtypeVar[5]),128);
    bufp->chgWData(oldp+24,(__VdtypeVar[6]),128);
    bufp->chgWData(oldp+28,(__VdtypeVar[7]),128);
    bufp->chgWData(oldp+32,(__VdtypeVar[8]),128);
    bufp->chgWData(oldp+36,(__VdtypeVar[9]),128);
    bufp->chgWData(oldp+40,(__VdtypeVar[10]),128);
    bufp->chgWData(oldp+44,(__VdtypeVar[11]),128);
    bufp->chgWData(oldp+48,(__VdtypeVar[12]),128);
    bufp->chgWData(oldp+52,(__VdtypeVar[13]),128);
    bufp->chgWData(oldp+56,(__VdtypeVar[14]),128);
    bufp->chgWData(oldp+60,(__VdtypeVar[15]),128);
    bufp->chgWData(oldp+64,(__VdtypeVar[16]),128);
    bufp->chgWData(oldp+68,(__VdtypeVar[17]),128);
    bufp->chgWData(oldp+72,(__VdtypeVar[18]),128);
    bufp->chgWData(oldp+76,(__VdtypeVar[19]),128);
    bufp->chgWData(oldp+80,(__VdtypeVar[20]),128);
    bufp->chgWData(oldp+84,(__VdtypeVar[21]),128);
    bufp->chgWData(oldp+88,(__VdtypeVar[22]),128);
    bufp->chgWData(oldp+92,(__VdtypeVar[23]),128);
    bufp->chgWData(oldp+96,(__VdtypeVar[24]),128);
    bufp->chgWData(oldp+100,(__VdtypeVar[25]),128);
    bufp->chgWData(oldp+104,(__VdtypeVar[26]),128);
    bufp->chgWData(oldp+108,(__VdtypeVar[27]),128);
    bufp->chgWData(oldp+112,(__VdtypeVar[28]),128);
    bufp->chgWData(oldp+116,(__VdtypeVar[29]),128);
    bufp->chgWData(oldp+120,(__VdtypeVar[30]),128);
    bufp->chgWData(oldp+124,(__VdtypeVar[31]),128);
}

void Vascal___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vascal___024root__trace_cleanup\n"); );
    // Body
    Vascal___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vascal___024root*>(voidSelf);
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[9U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[10U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[11U] = 0U;
}
