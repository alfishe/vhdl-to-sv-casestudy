// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vascal__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vascal::Vascal(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vascal__Syms(contextp(), _vcname__, this)}
    , i_clk{vlSymsp->TOP.i_clk}
    , o_clk{vlSymsp->TOP.o_clk}
    , pal1_clk{vlSymsp->TOP.pal1_clk}
    , pal2_clk{vlSymsp->TOP.pal2_clk}
    , poly_clk{vlSymsp->TOP.poly_clk}
    , avl_clk{vlSymsp->TOP.avl_clk}
    , reset_na{vlSymsp->TOP.reset_na}
    , i_r{vlSymsp->TOP.i_r}
    , i_g{vlSymsp->TOP.i_g}
    , i_b{vlSymsp->TOP.i_b}
    , i_hs{vlSymsp->TOP.i_hs}
    , i_vs{vlSymsp->TOP.i_vs}
    , i_fl{vlSymsp->TOP.i_fl}
    , i_de{vlSymsp->TOP.i_de}
    , i_ce{vlSymsp->TOP.i_ce}
    , o_r{vlSymsp->TOP.o_r}
    , o_g{vlSymsp->TOP.o_g}
    , o_b{vlSymsp->TOP.o_b}
    , o_hs{vlSymsp->TOP.o_hs}
    , o_vs{vlSymsp->TOP.o_vs}
    , o_de{vlSymsp->TOP.o_de}
    , o_vbl{vlSymsp->TOP.o_vbl}
    , o_brd{vlSymsp->TOP.o_brd}
    , o_ce{vlSymsp->TOP.o_ce}
    , o_fb_ena{vlSymsp->TOP.o_fb_ena}
    , o_fb_format{vlSymsp->TOP.o_fb_format}
    , pal1_a{vlSymsp->TOP.pal1_a}
    , pal1_wr{vlSymsp->TOP.pal1_wr}
    , pal_n{vlSymsp->TOP.pal_n}
    , pal2_a{vlSymsp->TOP.pal2_a}
    , pal2_wr{vlSymsp->TOP.pal2_wr}
    , iauto{vlSymsp->TOP.iauto}
    , run{vlSymsp->TOP.run}
    , freeze{vlSymsp->TOP.freeze}
    , mode{vlSymsp->TOP.mode}
    , bob_deint{vlSymsp->TOP.bob_deint}
    , vrr{vlSymsp->TOP.vrr}
    , swblack{vlSymsp->TOP.swblack}
    , format{vlSymsp->TOP.format}
    , poly_a{vlSymsp->TOP.poly_a}
    , poly_wr{vlSymsp->TOP.poly_wr}
    , avl_waitrequest{vlSymsp->TOP.avl_waitrequest}
    , avl_readdatavalid{vlSymsp->TOP.avl_readdatavalid}
    , avl_burstcount{vlSymsp->TOP.avl_burstcount}
    , avl_write{vlSymsp->TOP.avl_write}
    , avl_read{vlSymsp->TOP.avl_read}
    , o_fb_hsize{vlSymsp->TOP.o_fb_hsize}
    , o_fb_vsize{vlSymsp->TOP.o_fb_vsize}
    , o_fb_stride{vlSymsp->TOP.o_fb_stride}
    , o_lltune{vlSymsp->TOP.o_lltune}
    , himin{vlSymsp->TOP.himin}
    , himax{vlSymsp->TOP.himax}
    , vimin{vlSymsp->TOP.vimin}
    , vimax{vlSymsp->TOP.vimax}
    , i_hdmax{vlSymsp->TOP.i_hdmax}
    , i_vdmax{vlSymsp->TOP.i_vdmax}
    , htotal{vlSymsp->TOP.htotal}
    , hsstart{vlSymsp->TOP.hsstart}
    , hsend{vlSymsp->TOP.hsend}
    , hdisp{vlSymsp->TOP.hdisp}
    , hmin{vlSymsp->TOP.hmin}
    , hmax{vlSymsp->TOP.hmax}
    , vtotal{vlSymsp->TOP.vtotal}
    , vsstart{vlSymsp->TOP.vsstart}
    , vsend{vlSymsp->TOP.vsend}
    , vdisp{vlSymsp->TOP.vdisp}
    , vmin{vlSymsp->TOP.vmin}
    , vmax{vlSymsp->TOP.vmax}
    , vrrmax{vlSymsp->TOP.vrrmax}
    , poly_dw{vlSymsp->TOP.poly_dw}
    , avl_byteenable{vlSymsp->TOP.avl_byteenable}
    , o_border{vlSymsp->TOP.o_border}
    , o_fb_base{vlSymsp->TOP.o_fb_base}
    , pal2_dw{vlSymsp->TOP.pal2_dw}
    , pal2_dr{vlSymsp->TOP.pal2_dr}
    , avl_readdata{vlSymsp->TOP.avl_readdata}
    , avl_writedata{vlSymsp->TOP.avl_writedata}
    , avl_address{vlSymsp->TOP.avl_address}
    , pal1_dw{vlSymsp->TOP.pal1_dw}
    , pal1_dr{vlSymsp->TOP.pal1_dr}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vascal::Vascal(const char* _vcname__)
    : Vascal(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vascal::~Vascal() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vascal___024root___eval_debug_assertions(Vascal___024root* vlSelf);
#endif  // VL_DEBUG
void Vascal___024root___eval_static(Vascal___024root* vlSelf);
void Vascal___024root___eval_initial(Vascal___024root* vlSelf);
void Vascal___024root___eval_settle(Vascal___024root* vlSelf);
void Vascal___024root___eval(Vascal___024root* vlSelf);

void Vascal::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vascal::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vascal___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vascal___024root___eval_static(&(vlSymsp->TOP));
        Vascal___024root___eval_initial(&(vlSymsp->TOP));
        Vascal___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vascal___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vascal::eventsPending() { return false; }

uint64_t Vascal::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vascal::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vascal___024root___eval_final(Vascal___024root* vlSelf);

VL_ATTR_COLD void Vascal::final() {
    contextp()->executingFinal(true);
    Vascal___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vascal::hierName() const { return vlSymsp->name(); }
const char* Vascal::modelName() const { return "Vascal"; }
unsigned Vascal::threads() const { return 1; }
void Vascal::prepareClone() const { contextp()->prepareClone(); }
void Vascal::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vascal::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vascal___024root__trace_decl_types(VerilatedVcd* tracep);

void Vascal___024root__trace_init_top(Vascal___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vascal___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vascal___024root*>(voidSelf);
    Vascal__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vascal___024root__trace_decl_types(tracep);
    Vascal___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vascal___024root__trace_register(Vascal___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vascal::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vascal::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP), name(), false, 1035);
    Vascal___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
