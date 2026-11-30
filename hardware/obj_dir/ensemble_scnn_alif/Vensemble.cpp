// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vensemble__pch.h"

//============================================================
// Constructors

Vensemble::Vensemble(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vensemble{_vcontextp__, _vcname__, true} {}

Vensemble::Vensemble(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vensemble__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , clk{vlSymsp->vlInst.TOP.__VprimaryPorts.clk}
    , rst_n{vlSymsp->vlInst.TOP.__VprimaryPorts.rst_n}
    , lif_in_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.lif_in_valid}
    , lif_in_spikes{vlSymsp->vlInst.TOP.__VprimaryPorts.lif_in_spikes}
    , lif_in_ready{vlSymsp->vlInst.TOP.__VprimaryPorts.lif_in_ready}
    , alif_in_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.alif_in_valid}
    , alif_in_spikes{vlSymsp->vlInst.TOP.__VprimaryPorts.alif_in_spikes}
    , alif_in_ready{vlSymsp->vlInst.TOP.__VprimaryPorts.alif_in_ready}
    , scnn_in_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.scnn_in_valid}
    , scnn_in_spikes{vlSymsp->vlInst.TOP.__VprimaryPorts.scnn_in_spikes}
    , scnn_in_ready{vlSymsp->vlInst.TOP.__VprimaryPorts.scnn_in_ready}
    , member_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.member_valid}
    , member_spikes{vlSymsp->vlInst.TOP.__VprimaryPorts.member_spikes}
    , overflow{vlSymsp->vlInst.TOP.__VprimaryPorts.overflow}
    , step_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.step_valid}
    , window_valid{vlSymsp->vlInst.TOP.__VprimaryPorts.window_valid}
    , window_decision{vlSymsp->vlInst.TOP.__VprimaryPorts.window_decision}
    , out_onehot{vlSymsp->vlInst.TOP.__VprimaryPorts.out_onehot}
    , tally0{vlSymsp->vlInst.TOP.__VprimaryPorts.tally0}
    , tally1{vlSymsp->vlInst.TOP.__VprimaryPorts.tally1}
    , member_counts{vlSymsp->vlInst.TOP.__VprimaryPorts.member_counts}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__0__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__0__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__1__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__1__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__2__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__2__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__3__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__3__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__4__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__4__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__5__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__5__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__6__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__6__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__7__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__7__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__8__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__8__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__9__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__9__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__16__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__16__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__17__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__17__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__18__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__18__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__19__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__19__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__20__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__20__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__0__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__0__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__1__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__1__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__2__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__2__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__3__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__3__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__4__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__4__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__5__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__5__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__6__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__6__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__7__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__7__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__8__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__8__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__9__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__9__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__16__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__16__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__17__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__17__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__18__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__18__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__19__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__19__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__20__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__20__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons}
    , __PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons{vlSymsp->vlInst.TOP.__PVT__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vensemble::Vensemble(const char* _vcname__)
    : Vensemble(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vensemble::~Vensemble() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vensemble___024root___eval_debug_assertions(Vensemble___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vensemble___024root___eval_static(Vensemble___024root* vlSelf);
VL_ATTR_COLD void Vensemble___024root___eval_initial(Vensemble___024root* vlSelf);
VL_ATTR_COLD bool Vensemble___024root___eval_stl(Vensemble___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vensemble___024root___eval_sample(Vensemble___024root* vlSelf);
bool Vensemble___024root___eval_ico(Vensemble___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vensemble___024root___eval_act(Vensemble___024root* vlSelf);
bool Vensemble___024root___eval_inact(Vensemble___024root* vlSelf);
bool Vensemble___024root___eval_nba(Vensemble___024root* vlSelf);
bool Vensemble___024root___eval_obs(Vensemble___024root* vlSelf);
bool Vensemble___024root___eval_react(Vensemble___024root* vlSelf);
void Vensemble___024root___eval_postponed(Vensemble___024root* vlSelf);
VL_ATTR_COLD void Vensemble___024root___eval_final(Vensemble___024root* vlSelf);
VL_ATTR_COLD void Vensemble___024root___eval_dump_triggers__stl(Vensemble___024root* vlSelf);
VL_ATTR_COLD void Vensemble___024root___eval_dump_triggers__ico(Vensemble___024root* vlSelf);
VL_ATTR_COLD void Vensemble___024root___eval_dump_triggers__act(Vensemble___024root* vlSelf);
VL_ATTR_COLD void Vensemble___024root___eval_dump_triggers__nba(Vensemble___024root* vlSelf);
VL_ATTR_COLD void Vensemble___024root___eval_dump_triggers__obs(Vensemble___024root* vlSelf);
VL_ATTR_COLD void Vensemble___024root___eval_dump_triggers__react(Vensemble___024root* vlSelf);

void Vensemble::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vensemble::eval_step\n"); );
    m_evalLoop.eval();
}

void Vensemble::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vensemble___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vensemble::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vensemble::evalStatic() {
    Vensemble___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vensemble::evalInitial() {
    Vensemble___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vensemble::evalStl(bool firstIteration) {
    return Vensemble___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vensemble::evalSample() {
    Vensemble___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vensemble::evalIco(bool firstIteration) {
    return Vensemble___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vensemble::evalAct() {
    return Vensemble___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vensemble::evalInact() {
    return Vensemble___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vensemble::evalNba() {
    return Vensemble___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vensemble::evalObs() {
    return Vensemble___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vensemble::evalReact() {
    return Vensemble___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vensemble::evalPostponed() {
    Vensemble___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vensemble::evalFinal() {
    Vensemble___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vensemble::dumpTriggersStl() {
    Vensemble___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vensemble::dumpTriggersIco() {
    Vensemble___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vensemble::dumpTriggersAct() {
    Vensemble___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vensemble::dumpTriggersNba() {
    Vensemble___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vensemble::dumpTriggersObs() {
    Vensemble___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vensemble::dumpTriggersReact() {
    Vensemble___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

//============================================================
// Events and timing
bool Vensemble::eventsPending() { return false; }

uint64_t Vensemble::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vensemble::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vensemble::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vensemble::hierName() const { return vlSymsp->name(); }
const char* Vensemble::modelName() const { return "Vensemble"; }
unsigned Vensemble::threads() const { return 1; }
void Vensemble::prepareClone() const { contextp()->prepareClone(); }
void Vensemble::atClone() const {
    contextp()->threadPoolpOnClone();
}
