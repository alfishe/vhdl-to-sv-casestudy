// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VASCAL_H_
#define VERILATED_VASCAL_H_  // guard

#include "verilated.h"

class Vascal__Syms;
class Vascal___024root;
class VerilatedVcdC;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vascal VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vascal__Syms* const vlSymsp;

  public:

    // CONSTEXPR CAPABILITIES
    // Verilated with --trace?
    static constexpr bool traceCapable = true;

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&i_clk,0,0);
    VL_IN8(&o_clk,0,0);
    VL_IN8(&pal1_clk,0,0);
    VL_IN8(&pal2_clk,0,0);
    VL_IN8(&poly_clk,0,0);
    VL_IN8(&avl_clk,0,0);
    VL_IN8(&reset_na,0,0);
    VL_IN8(&i_r,7,0);
    VL_IN8(&i_g,7,0);
    VL_IN8(&i_b,7,0);
    VL_IN8(&i_hs,0,0);
    VL_IN8(&i_vs,0,0);
    VL_IN8(&i_fl,0,0);
    VL_IN8(&i_de,0,0);
    VL_IN8(&i_ce,0,0);
    VL_OUT8(&o_r,7,0);
    VL_OUT8(&o_g,7,0);
    VL_OUT8(&o_b,7,0);
    VL_OUT8(&o_hs,0,0);
    VL_OUT8(&o_vs,0,0);
    VL_OUT8(&o_de,0,0);
    VL_OUT8(&o_vbl,0,0);
    VL_OUT8(&o_brd,0,0);
    VL_IN8(&o_ce,0,0);
    VL_IN8(&o_fb_ena,0,0);
    VL_IN8(&o_fb_format,5,0);
    VL_IN8(&pal1_a,6,0);
    VL_IN8(&pal1_wr,0,0);
    VL_IN8(&pal_n,0,0);
    VL_IN8(&pal2_a,7,0);
    VL_IN8(&pal2_wr,0,0);
    VL_IN8(&iauto,0,0);
    VL_IN8(&run,0,0);
    VL_IN8(&freeze,0,0);
    VL_IN8(&mode,4,0);
    VL_IN8(&bob_deint,0,0);
    VL_IN8(&vrr,0,0);
    VL_IN8(&swblack,0,0);
    VL_IN8(&format,1,0);
    VL_IN8(&poly_a,7,0);
    VL_IN8(&poly_wr,0,0);
    VL_IN8(&avl_waitrequest,0,0);
    VL_IN8(&avl_readdatavalid,0,0);
    VL_OUT8(&avl_burstcount,7,0);
    VL_OUT8(&avl_write,0,0);
    VL_OUT8(&avl_read,0,0);
    VL_IN16(&o_fb_hsize,11,0);
    VL_IN16(&o_fb_vsize,11,0);
    VL_IN16(&o_fb_stride,13,0);
    VL_OUT16(&o_lltune,15,0);
    VL_IN16(&himin,11,0);
    VL_IN16(&himax,11,0);
    VL_IN16(&vimin,11,0);
    VL_IN16(&vimax,11,0);
    VL_OUT16(&i_hdmax,11,0);
    VL_OUT16(&i_vdmax,11,0);
    VL_IN16(&htotal,11,0);
    VL_IN16(&hsstart,11,0);
    VL_IN16(&hsend,11,0);
    VL_IN16(&hdisp,11,0);
    VL_IN16(&hmin,11,0);
    VL_IN16(&hmax,11,0);
    VL_IN16(&vtotal,11,0);
    VL_IN16(&vsstart,11,0);
    VL_IN16(&vsend,11,0);
    VL_IN16(&vdisp,11,0);
    VL_IN16(&vmin,11,0);
    VL_IN16(&vmax,11,0);
    VL_IN16(&vrrmax,11,0);
    VL_IN16(&poly_dw,9,0);
    VL_OUT16(&avl_byteenable,15,0);
    VL_IN(&o_border,23,0);
    VL_IN(&o_fb_base,31,0);
    VL_IN(&pal2_dw,23,0);
    VL_OUT(&pal2_dr,23,0);
    VL_INW(&avl_readdata,127,0,4);
    VL_OUTW(&avl_writedata,127,0,4);
    VL_OUT(&avl_address,31,0);
    VL_IN64(&pal1_dw,47,0);
    VL_OUT64(&pal1_dr,47,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vascal___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vascal(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vascal(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vascal();
  private:
    VL_UNCOPYABLE(Vascal);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedTraceBaseC* tfp, int levels, int options = 0) { contextp()->trace(tfp, levels, options); }
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
    std::unique_ptr<VerilatedTraceConfig> traceConfig() const override final;
  private:
    // Internal functions - trace registration
    void traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options);
};

#endif  // guard
