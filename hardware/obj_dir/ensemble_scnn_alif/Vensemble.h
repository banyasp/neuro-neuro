// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VENSEMBLE_H_
#define VERILATED_VENSEMBLE_H_  // guard

#include "verilated.h"

class Vensemble__Syms;
class Vensemble___024root;
class Vensemble_alif_layer__N20_NB4_Uz461fae86;


// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vensemble VL_NOT_FINAL : public VerilatedModel {
    friend class Vensemble__Syms;
  private:
    // Symbol table holding complete model state (owned by this class)
    Vensemble__Syms* const vlSymsp;
    // Evaluation loop
    VerilatedEvalLoop m_evalLoop;

  public:

    // CONSTEXPR CAPABILITIES
    // Verilated with --trace?
    static constexpr bool traceCapable = false;

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&rst_n,0,0);
    VL_IN8(&lif_in_valid,0,0);
    VL_IN64(&lif_in_spikes,45,0);
    VL_OUT8(&lif_in_ready,0,0);
    VL_IN8(&alif_in_valid,0,0);
    VL_IN64(&alif_in_spikes,45,0);
    VL_OUT8(&alif_in_ready,0,0);
    VL_IN8(&scnn_in_valid,0,0);
    VL_IN64(&scnn_in_spikes,45,0);
    VL_OUT8(&scnn_in_ready,0,0);
    VL_OUT8(&member_valid,2,0);
    VL_OUT8(&member_spikes,5,0);
    VL_OUT8(&overflow,0,0);
    VL_OUT8(&step_valid,0,0);
    VL_OUT8(&window_valid,0,0);
    VL_OUT8(&window_decision,0,0);
    VL_OUT8(&out_onehot,1,0);
    VL_OUT16(&tally0,15,0);
    VL_OUT16(&tally1,15,0);
    VL_OUT64(&member_counts,47,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__0__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__1__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__2__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__3__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__4__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__5__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__6__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__7__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__8__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__9__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__16__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__17__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__18__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__19__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__20__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__0__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__1__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__2__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__3__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__4__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__5__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__6__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__7__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__8__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__9__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__16__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__17__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__18__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__19__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__20__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons;
    Vensemble_alif_layer__N20_NB4_Uz461fae86* const __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons;

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vensemble___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vensemble(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vensemble(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vensemble();
  private:
    VL_UNCOPYABLE(Vensemble);  ///< Copying not allowed

  protected:
    Vensemble(VerilatedContext* contextp, const char* name, bool isRoot);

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
  private:

    // Internal functions - the model's evaluation entry points
    void evalBegin() override final;
    void evalEnd() override final;
    void evalStatic() override final;
    void evalInitial() override final;
    bool evalStl(bool firstIteration) override final;
    void evalSample() override final;
    bool evalIco(bool firstIteration) override final;
    bool evalAct() override final;
    bool evalInact() override final;
    bool evalNba() override final;
    bool evalObs() override final;
    bool evalReact() override final;
    void evalPostponed() override final;
    void evalFinal() override final;
    void dumpTriggersStl() override final;
    void dumpTriggersIco() override final;
    void dumpTriggersAct() override final;
    void dumpTriggersNba() override final;
    void dumpTriggersObs() override final;
    void dumpTriggersReact() override final;

    // Internal functions - trace registration
    void traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options);
};

#endif  // guard
