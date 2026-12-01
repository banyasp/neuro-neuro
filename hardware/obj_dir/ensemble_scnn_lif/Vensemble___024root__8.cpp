// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vensemble.h for the primary calling header

#include "Vensemble__pch.h"

void Vensemble___024root___ico_comb__TOP__4(Vensemble___024root* vlSelf);
void Vensemble___024root___ico_comb__TOP__5(Vensemble___024root* vlSelf);
void Vensemble___024root___ico_comb__TOP__6(Vensemble___024root* vlSelf);
void Vensemble___024root___ico_comb__TOP__7(Vensemble___024root* vlSelf);
void Vensemble___024root___ico_comb__TOP__8(Vensemble___024root* vlSelf);
void Vensemble___024root___ico_comb__TOP__9(Vensemble___024root* vlSelf);
void Vensemble___024root___ico_comb__TOP__10(Vensemble___024root* vlSelf);
void Vensemble___024root___ico_comb__TOP__11(Vensemble___024root* vlSelf);

void Vensemble___024root___eval_body__ico(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___eval_body__ico\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((2ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _ico_comb__TOP__0
            ::CData/*2:0*/ __Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195102;
            __Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195102 = 0;
            vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n 
                = ((~ (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__clear)) 
                   & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
            vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n 
                = ((~ (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__clear)) 
                   & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__sample_ready 
                = ((::IData)(vlSelfRef.__VprimaryPorts.rst_n) 
                   & (0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state)));
            vlSelfRef.__Vdfg_Regularize_201559 = ((~ (::IData)(vlSelfRef.__VprimaryPorts.overflow)) 
                                                  & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
            vlSelfRef.__VprimaryPorts.lif_in_ready 
                = ((~ ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__clear) 
                       | ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__draining) 
                          | ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__in_flight) 
                             & (0U == (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__in_index)))))) 
                   & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
            vlSelfRef.__VprimaryPorts.alif_in_ready 
                = ((~ ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__clear) 
                       | ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__draining) 
                          | ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__in_flight) 
                             & (0U == (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__in_index)))))) 
                   & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
            vlSelfRef.__VprimaryPorts.scnn_in_ready 
                = ((~ ((::IData)(vlSelfRef.ensemble__DOT__scnn_in_flight) 
                       & (0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_index)))) 
                   & (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__sample_ready));
            vlSelfRef.ensemble__DOT__accumulator__DOT__member_ready 
                = (7U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_201559))) 
                         & ((- (::IData)((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__all_present))) 
                            | (((0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill)) 
                                << 2U) | (((0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill)) 
                                           << 1U) | 
                                          (0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill)))))));
            __Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195102 
                = ((::IData)(vlSelfRef.__VprimaryPorts.member_valid) 
                   & (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__member_ready));
            vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now 
                = (0U != ((~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__member_ready)) 
                          & (::IData)(vlSelfRef.__VprimaryPorts.member_valid)));
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__push 
                = (1U & ((~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now)) 
                         & (::IData)(__Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195102)));
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__push 
                = (1U & ((~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now)) 
                         & ((::IData)(__Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195102) 
                            >> 1U)));
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__push 
                = ((~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now)) 
                   & ((::IData)(__Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195102) 
                      >> 2U));
            vlSelfRef.ensemble__DOT__accumulator__DOT__take 
                = ((::IData)(vlSelfRef.__Vdfg_Regularize_201559) 
                   & ((~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now)) 
                      & (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__all_present)));
        }
    }
    if ((((6ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _ico_comb__TOP__1
            vlSelfRef.ensemble__DOT__lif_slot__DOT__accept 
                = ((::IData)(vlSelfRef.__VprimaryPorts.lif_in_valid) 
                   & (::IData)(vlSelfRef.__VprimaryPorts.lif_in_ready));
        }
    }
    if ((((0x0000000000000012ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _ico_comb__TOP__2
            vlSelfRef.ensemble__DOT__alif_slot__DOT__accept 
                = ((::IData)(vlSelfRef.__VprimaryPorts.alif_in_valid) 
                   & (::IData)(vlSelfRef.__VprimaryPorts.alif_in_ready));
        }
    }
    if ((((0x0000000000000042ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
        {
            // Inlined CFunc: _ico_comb__TOP__3
            vlSelfRef.ensemble__DOT__scnn_accept = 
                ((::IData)(vlSelfRef.__VprimaryPorts.scnn_in_valid) 
                 & (::IData)(vlSelfRef.__VprimaryPorts.scnn_in_ready));
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__accept 
                = ((::IData)(vlSelfRef.ensemble__DOT__scnn_accept) 
                   & (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__sample_ready));
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__first_frame 
                = ((0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__sample_index)) 
                   & (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__accept));
        }
    }
    if ((((0x000000000000000eULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
        Vensemble___024root___ico_comb__TOP__4(vlSelf);
        Vensemble___024root___ico_comb__TOP__5(vlSelf);
        Vensemble___024root___ico_comb__TOP__6(vlSelf);
        Vensemble___024root___ico_comb__TOP__7(vlSelf);
    }
    if ((((0x0000000000000032ULL & vlSelfRef.__VicoTriggered[0U])) != 0ULL)) {
        Vensemble___024root___ico_comb__TOP__8(vlSelf);
        Vensemble___024root___ico_comb__TOP__9(vlSelf);
        Vensemble___024root___ico_comb__TOP__10(vlSelf);
        Vensemble___024root___ico_comb__TOP__11(vlSelf);
    }
}

bool Vensemble___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vensemble___024root___nba_sequent__TOP__0(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___nba_sequent__TOP__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*1:0*/ __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_457;
    __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_457 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_458;
    __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_458 = 0;
    ::CData/*0:0*/ __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_459;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_459 = 0;
    ::CData/*1:0*/ __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_460;
    __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_460 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_461;
    __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_461 = 0;
    ::CData/*0:0*/ __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_462;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_462 = 0;
    ::CData/*1:0*/ __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_463;
    __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_463 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_464;
    __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_464 = 0;
    ::CData/*0:0*/ __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_465;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_465 = 0;
    // Body
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_459 = 0U;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_462 = 0U;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_465 = 0U;
    if (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__push) {
        __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_457 
            = (3U & (::IData)(vlSelfRef.__VprimaryPorts.member_spikes));
        __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_458 
            = vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__wr;
        __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_459 = 1U;
    }
    if (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__push) {
        __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_460 
            = (3U & ((::IData)(vlSelfRef.__VprimaryPorts.member_spikes) 
                     >> 2U));
        __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_461 
            = vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__wr;
        __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_462 = 1U;
    }
    if (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__push) {
        __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_463 
            = (3U & ((::IData)(vlSelfRef.__VprimaryPorts.member_spikes) 
                     >> 4U));
        __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_464 
            = vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__wr;
        __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_465 = 1U;
    }
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__accept) {
        if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__first_frame) {
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__45__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__44__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__43__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__42__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__41__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__40__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__39__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__38__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__37__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__36__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__35__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__34__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__33__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__32__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__31__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__30__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__29__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__28__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__27__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__26__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__25__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__24__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__23__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__22__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__21__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__20__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__19__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__18__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__17__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__16__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ = 0ULL;
        } else {
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__45__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__44__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__44__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__43__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__43__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__42__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__42__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__41__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__41__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__40__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__40__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__39__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__39__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__38__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__38__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__37__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__37__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__36__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__36__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__35__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__35__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__34__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__34__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__33__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__33__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__32__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__32__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__31__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__31__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__30__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__30__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__29__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__29__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__28__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__28__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__27__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__27__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__26__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__26__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__25__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__25__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__24__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__24__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__23__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__23__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__22__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__22__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__21__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__21__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__20__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__20__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__19__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__19__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__18__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__18__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__17__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__17__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__16__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__16__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__;
        }
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__ 
            = vlSelfRef.__VprimaryPorts.scnn_in_spikes;
    }
    if (__Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_459) {
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data[__Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_458] 
            = __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_457;
    }
    if (__Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_462) {
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data[__Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_461] 
            = __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_460;
    }
    if (__Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_465) {
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data[__Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_464] 
            = __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_463;
    }
}

void Vensemble___024root___nba_sequent__TOP__1(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___nba_sequent__TOP__1\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::CData/*0:0*/ ensemble__DOT__accumulator__DOT__voter__DOT__vote;
    ensemble__DOT__accumulator__DOT__voter__DOT__vote = 0;
    ::CData/*5:0*/ ensemble__DOT__accumulator__DOT__voter__DOT__shifts;
    ensemble__DOT__accumulator__DOT__voter__DOT__shifts = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195511;
    __Vdfg_Regularize_195511 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195512;
    __Vdfg_Regularize_195512 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195513;
    __Vdfg_Regularize_195513 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195514;
    __Vdfg_Regularize_195514 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195515;
    __Vdfg_Regularize_195515 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195516;
    __Vdfg_Regularize_195516 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195517;
    __Vdfg_Regularize_195517 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195518;
    __Vdfg_Regularize_195518 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195519;
    __Vdfg_Regularize_195519 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195520;
    __Vdfg_Regularize_195520 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195521;
    __Vdfg_Regularize_195521 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195522;
    __Vdfg_Regularize_195522 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195523;
    __Vdfg_Regularize_195523 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195524;
    __Vdfg_Regularize_195524 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195525;
    __Vdfg_Regularize_195525 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195526;
    __Vdfg_Regularize_195526 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195527;
    __Vdfg_Regularize_195527 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195528;
    __Vdfg_Regularize_195528 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195529;
    __Vdfg_Regularize_195529 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195530;
    __Vdfg_Regularize_195530 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195531;
    __Vdfg_Regularize_195531 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195532;
    __Vdfg_Regularize_195532 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195533;
    __Vdfg_Regularize_195533 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195534;
    __Vdfg_Regularize_195534 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195535;
    __Vdfg_Regularize_195535 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195536;
    __Vdfg_Regularize_195536 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195537;
    __Vdfg_Regularize_195537 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195538;
    __Vdfg_Regularize_195538 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195539;
    __Vdfg_Regularize_195539 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195540;
    __Vdfg_Regularize_195540 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195541;
    __Vdfg_Regularize_195541 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195542;
    __Vdfg_Regularize_195542 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201968;
    __Vdfg_Regularize_201968 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201969;
    __Vdfg_Regularize_201969 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201970;
    __Vdfg_Regularize_201970 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201971;
    __Vdfg_Regularize_201971 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201972;
    __Vdfg_Regularize_201972 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201974;
    __Vdfg_Regularize_201974 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201975;
    __Vdfg_Regularize_201975 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201976;
    __Vdfg_Regularize_201976 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201977;
    __Vdfg_Regularize_201977 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201978;
    __Vdfg_Regularize_201978 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201980;
    __Vdfg_Regularize_201980 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201981;
    __Vdfg_Regularize_201981 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201982;
    __Vdfg_Regularize_201982 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201983;
    __Vdfg_Regularize_201983 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201984;
    __Vdfg_Regularize_201984 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201985;
    __Vdfg_Regularize_201985 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201986;
    __Vdfg_Regularize_201986 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201987;
    __Vdfg_Regularize_201987 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201988;
    __Vdfg_Regularize_201988 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201990;
    __Vdfg_Regularize_201990 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201991;
    __Vdfg_Regularize_201991 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201992;
    __Vdfg_Regularize_201992 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201993;
    __Vdfg_Regularize_201993 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201994;
    __Vdfg_Regularize_201994 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201996;
    __Vdfg_Regularize_201996 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201997;
    __Vdfg_Regularize_201997 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201998;
    __Vdfg_Regularize_201998 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201999;
    __Vdfg_Regularize_201999 = 0;
    ::CData/*6:0*/ __Vdly__ensemble__DOT__scnn_index_0;
    __Vdly__ensemble__DOT__scnn_index_0 = 0;
    ::CData/*6:0*/ __Vdly__ensemble__DOT__alif_slot__DOT__in_index_3;
    __Vdly__ensemble__DOT__alif_slot__DOT__in_index_3 = 0;
    ::CData/*6:0*/ __Vdly__ensemble__DOT__alif_slot__DOT__out_index_5;
    __Vdly__ensemble__DOT__alif_slot__DOT__out_index_5 = 0;
    ::CData/*6:0*/ __Vdly__ensemble__DOT__lif_slot__DOT__in_index_8;
    __Vdly__ensemble__DOT__lif_slot__DOT__in_index_8 = 0;
    ::CData/*6:0*/ __Vdly__ensemble__DOT__lif_slot__DOT__out_index_10;
    __Vdly__ensemble__DOT__lif_slot__DOT__out_index_10 = 0;
    ::CData/*6:0*/ __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_71;
    __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_71 = 0;
    // Body
    __Vdly__ensemble__DOT__alif_slot__DOT__out_index_5 
        = vlSelfRef.ensemble__DOT__alif_slot__DOT__out_index;
    __Vdly__ensemble__DOT__lif_slot__DOT__out_index_10 
        = vlSelfRef.ensemble__DOT__lif_slot__DOT__out_index;
    __Vdly__ensemble__DOT__scnn_index_0 = vlSelfRef.ensemble__DOT__scnn_index;
    vlSelfRef.__Vdly__ensemble__DOT__scnn_lif__DOT__model__DOT__state_13 
        = vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state;
    __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_71 
        = vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index;
    __Vdly__ensemble__DOT__lif_slot__DOT__in_index_8 
        = vlSelfRef.ensemble__DOT__lif_slot__DOT__in_index;
    __Vdly__ensemble__DOT__alif_slot__DOT__in_index_3 
        = vlSelfRef.ensemble__DOT__alif_slot__DOT__in_index;
    if (vlSelfRef.__VprimaryPorts.rst_n) {
        if (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__push) {
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__wr 
                = ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__wr))
                    ? 0U : (0x0000007fU & ((::IData)(1U) 
                                           + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__wr))));
        }
        if (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__push) {
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__wr 
                = ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__wr))
                    ? 0U : (0x0000007fU & ((::IData)(1U) 
                                           + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__wr))));
        }
        if (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__push) {
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__wr 
                = ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__wr))
                    ? 0U : (0x0000007fU & ((::IData)(1U) 
                                           + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__wr))));
        }
        if (vlSelfRef.ensemble__DOT__scnn_accept) {
            __Vdly__ensemble__DOT__scnn_index_0 = (
                                                   (0x7fU 
                                                    == (::IData)(vlSelfRef.ensemble__DOT__scnn_index))
                                                    ? 0U
                                                    : 
                                                   (0x0000007fU 
                                                    & ((::IData)(1U) 
                                                       + (::IData)(vlSelfRef.ensemble__DOT__scnn_index))));
        }
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill 
            = (0x000000ffU & ((2U == (((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__push) 
                                       << 1U) | (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__take)))
                               ? ((::IData)(1U) + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill))
                               : ((1U == (((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__push) 
                                           << 1U) | (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__take)))
                                   ? ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill) 
                                      - (::IData)(1U))
                                   : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill))));
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill 
            = (0x000000ffU & ((2U == (((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__push) 
                                       << 1U) | (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__take)))
                               ? ((::IData)(1U) + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill))
                               : ((1U == (((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__push) 
                                           << 1U) | (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__take)))
                                   ? ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill) 
                                      - (::IData)(1U))
                                   : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill))));
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill 
            = (0x000000ffU & ((2U == (((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__push) 
                                       << 1U) | (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__take)))
                               ? ((::IData)(1U) + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill))
                               : ((1U == (((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__push) 
                                           << 1U) | (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__take)))
                                   ? ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill) 
                                      - (::IData)(1U))
                                   : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill))));
        if ((0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__accept) {
                vlSelfRef.__Vdly__ensemble__DOT__scnn_lif__DOT__model__DOT__state_13 = 1U;
            }
        } else if ((1U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            vlSelfRef.__Vdly__ensemble__DOT__scnn_lif__DOT__model__DOT__state_13 = 2U;
        } else if ((2U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            vlSelfRef.__Vdly__ensemble__DOT__scnn_lif__DOT__model__DOT__state_13 = 3U;
        } else if ((3U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            vlSelfRef.__Vdly__ensemble__DOT__scnn_lif__DOT__model__DOT__state_13 = 4U;
        } else if ((4U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            vlSelfRef.__Vdly__ensemble__DOT__scnn_lif__DOT__model__DOT__state_13 = 0U;
        }
        if (vlSelfRef.ensemble__DOT__lif_slot__DOT__accept) {
            if ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__in_index))) {
                __Vdly__ensemble__DOT__lif_slot__DOT__in_index_8 = 0U;
                vlSelfRef.ensemble__DOT__lif_slot__DOT__draining = 1U;
            } else {
                __Vdly__ensemble__DOT__lif_slot__DOT__in_index_8 
                    = (0x0000007fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__in_index)));
            }
        }
        if (vlSelfRef.ensemble__DOT__alif_slot__DOT__accept) {
            if ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__in_index))) {
                __Vdly__ensemble__DOT__alif_slot__DOT__in_index_3 = 0U;
                vlSelfRef.ensemble__DOT__alif_slot__DOT__draining = 1U;
            } else {
                __Vdly__ensemble__DOT__alif_slot__DOT__in_index_3 
                    = (0x0000007fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__in_index)));
            }
        }
        if (vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now) {
            vlSelfRef.__VprimaryPorts.overflow = 1U;
        }
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__step_valid = 0U;
        if ((0U != (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            if ((1U != (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
                        if ((4U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
                            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__sample_index 
                                = ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__sample_index))
                                    ? 0U : (0x0000007fU 
                                            & ((::IData)(1U) 
                                               + (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__sample_index))));
                            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__step_valid = 1U;
                            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__out_spikes 
                                = (((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) 
                                    << 1U) | (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike));
                        }
                    }
                }
            }
        }
        if (((::IData)(vlSelfRef.ensemble__DOT__scnn_accept) 
             & (0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_index)))) {
            vlSelfRef.ensemble__DOT__scnn_in_flight = 1U;
        } else if (vlSelfRef.__VprimaryPorts.window_valid) {
            vlSelfRef.ensemble__DOT__scnn_in_flight = 0U;
        }
        if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__first_frame) {
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        } else {
            if ((2U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
            }
            if ((3U == (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
            }
        }
        if (((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__accept) 
             & (0U == (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__in_index)))) {
            vlSelfRef.ensemble__DOT__lif_slot__DOT__in_flight = 1U;
        } else if (vlSelfRef.__VprimaryPorts.window_valid) {
            vlSelfRef.ensemble__DOT__lif_slot__DOT__in_flight = 0U;
        }
        if (((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__accept) 
             & (0U == (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__in_index)))) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__in_flight = 1U;
        } else if (vlSelfRef.__VprimaryPorts.window_valid) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__in_flight = 0U;
        }
        if (vlSelfRef.ensemble__DOT__lif_slot__DOT__clear) {
            vlSelfRef.ensemble__DOT__lif_slot__DOT__draining = 0U;
        }
        if (vlSelfRef.ensemble__DOT__alif_slot__DOT__clear) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__draining = 0U;
        }
        vlSelfRef.__VprimaryPorts.window_valid = 0U;
        if (vlSelfRef.ensemble__DOT__accumulator__DOT__take) {
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__rd 
                = ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__rd))
                    ? 0U : (0x0000007fU & ((::IData)(1U) 
                                           + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__rd))));
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__rd 
                = ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__rd))
                    ? 0U : (0x0000007fU & ((::IData)(1U) 
                                           + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__rd))));
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__rd 
                = ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__rd))
                    ? 0U : (0x0000007fU & ((::IData)(1U) 
                                           + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__rd))));
            if ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index))) {
                __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_71 = 0U;
                vlSelfRef.__VprimaryPorts.window_decision 
                    = vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__seizure;
                vlSelfRef.__VprimaryPorts.window_valid = 1U;
            } else {
                __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_71 
                    = (0x0000007fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index)));
            }
            vlSelfRef.__VprimaryPorts.out_onehot = 
                (((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__seizure) 
                  << 1U) | (1U & (~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__seizure))));
            vlSelfRef.__VprimaryPorts.tally0 = vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__sum0;
            vlSelfRef.__VprimaryPorts.tally1 = vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__sum1;
            if ((0U == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index))) {
                vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_margin 
                    = vlSelfRef.ensemble__DOT__accumulator__DOT__margin_mem[0U];
                vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_vote 
                    = (1U & vlSelfRef.ensemble__DOT__accumulator__DOT__mode_mem[0U]);
                vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_shifts 
                    = vlSelfRef.ensemble__DOT__accumulator__DOT__shifts;
            }
            vlSelfRef.__VprimaryPorts.member_counts 
                = (((::QData)((::IData)(((((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c1) 
                                           << 0x00000018U) 
                                          | ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c0) 
                                             << 0x00000010U)) 
                                         | (((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c1) 
                                             << 8U) 
                                            | (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c0))))) 
                    << 0x00000010U) | (::QData)((::IData)(
                                                          (((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c1) 
                                                            << 8U) 
                                                           | (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c0)))));
        }
        vlSelfRef.ensemble__DOT__lif_slot__DOT__clear = 0U;
        if ((2U & (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__valid_pipe))) {
            if ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__out_index))) {
                __Vdly__ensemble__DOT__lif_slot__DOT__out_index_10 = 0U;
                vlSelfRef.ensemble__DOT__lif_slot__DOT__clear = 1U;
            } else {
                __Vdly__ensemble__DOT__lif_slot__DOT__out_index_10 
                    = (0x0000007fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__out_index)));
            }
        }
        vlSelfRef.ensemble__DOT__alif_slot__DOT__clear = 0U;
        if ((2U & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__valid_pipe))) {
            if ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__out_index))) {
                __Vdly__ensemble__DOT__alif_slot__DOT__out_index_5 = 0U;
                vlSelfRef.ensemble__DOT__alif_slot__DOT__clear = 1U;
            } else {
                __Vdly__ensemble__DOT__alif_slot__DOT__out_index_5 
                    = (0x0000007fU & ((::IData)(1U) 
                                      + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__out_index)));
            }
        }
    } else {
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__wr = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__wr = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__wr = 0U;
        __Vdly__ensemble__DOT__alif_slot__DOT__out_index_5 = 0U;
        __Vdly__ensemble__DOT__lif_slot__DOT__out_index_10 = 0U;
        __Vdly__ensemble__DOT__scnn_index_0 = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__rd = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__rd = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__rd = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__sample_index = 0U;
        vlSelfRef.__Vdly__ensemble__DOT__scnn_lif__DOT__model__DOT__state_13 = 0U;
        __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_71 = 0U;
        __Vdly__ensemble__DOT__lif_slot__DOT__in_index_8 = 0U;
        __Vdly__ensemble__DOT__alif_slot__DOT__in_index_3 = 0U;
        vlSelfRef.__VprimaryPorts.out_onehot = 0U;
        vlSelfRef.__VprimaryPorts.tally0 = 0U;
        vlSelfRef.__VprimaryPorts.tally1 = 0U;
        vlSelfRef.__VprimaryPorts.overflow = 0U;
        vlSelfRef.__VprimaryPorts.window_decision = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_margin = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_vote = 0U;
        vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_shifts = 0U;
        vlSelfRef.__VprimaryPorts.member_counts = 0ULL;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__step_valid = 0U;
        vlSelfRef.ensemble__DOT__scnn_in_flight = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__out_spikes = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__in_flight = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__in_flight = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__draining = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__draining = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__VprimaryPorts.window_valid = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__clear = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__clear = 0U;
    }
    vlSelfRef.__VprimaryPorts.step_valid = ((::IData)(vlSelfRef.__VprimaryPorts.rst_n) 
                                            && (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__take));
    vlSelfRef.ensemble__DOT__scnn_index = __Vdly__ensemble__DOT__scnn_index_0;
    vlSelfRef.ensemble__DOT__lif_slot__DOT__in_index 
        = __Vdly__ensemble__DOT__lif_slot__DOT__in_index_8;
    vlSelfRef.ensemble__DOT__alif_slot__DOT__in_index 
        = __Vdly__ensemble__DOT__alif_slot__DOT__in_index_3;
    vlSelfRef.ensemble__DOT__accumulator__DOT__all_present 
        = ((0U != (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill)) 
           & ((0U != (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill)) 
              & (0U != (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill))));
    vlSelfRef.__Vdfg_Regularize_201559 = ((~ (::IData)(vlSelfRef.__VprimaryPorts.overflow)) 
                                          & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
    ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    vlSelfRef.ensemble__DOT__accumulator__DOT__member_ready 
        = (7U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_201559))) 
                 & ((- (::IData)((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__all_present))) 
                    | (((0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill)) 
                        << 2U) | (((0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill)) 
                                   << 1U) | (0x80U 
                                             > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill)))))));
    __Vdfg_Regularize_201968 = ((0x00010000U & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201984 = ((0x00010000U & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201944 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201946 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201948 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201950 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201952 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201954 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201956 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201958 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201960 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201961 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201962 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201963 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201964 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201965 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201966 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201967 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index 
        = __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_71;
    vlSelfRef.ensemble__DOT__lif_slot__DOT__out_index 
        = __Vdly__ensemble__DOT__lif_slot__DOT__out_index_10;
    vlSelfRef.ensemble__DOT__alif_slot__DOT__out_index 
        = __Vdly__ensemble__DOT__alif_slot__DOT__out_index_5;
    __Vdfg_Regularize_195511 = (0x0001ffffU & (__Vdfg_Regularize_201968 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[1U])));
    __Vdfg_Regularize_195527 = (0x0001ffffU & (__Vdfg_Regularize_201984 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[0U])));
    vlSelfRef.__Vdfg_Regularize_195487 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201944 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[15U])));
    vlSelfRef.__Vdfg_Regularize_195489 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201946 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[14U])));
    vlSelfRef.__Vdfg_Regularize_195491 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201948 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[13U])));
    vlSelfRef.__Vdfg_Regularize_195493 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201950 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[12U])));
    vlSelfRef.__Vdfg_Regularize_195495 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201952 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[11U])));
    vlSelfRef.__Vdfg_Regularize_195497 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201954 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[10U])));
    vlSelfRef.__Vdfg_Regularize_195499 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201956 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[9U])));
    vlSelfRef.__Vdfg_Regularize_195501 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201958 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[8U])));
    vlSelfRef.__Vdfg_Regularize_195503 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201960 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[7U])));
    vlSelfRef.__Vdfg_Regularize_195504 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201961 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[6U])));
    vlSelfRef.__Vdfg_Regularize_195505 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201962 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[5U])));
    vlSelfRef.__Vdfg_Regularize_195506 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201963 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[4U])));
    vlSelfRef.__Vdfg_Regularize_195507 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201964 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[3U])));
    vlSelfRef.__Vdfg_Regularize_195508 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201965 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[2U])));
    vlSelfRef.__Vdfg_Regularize_195509 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201966 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[1U])));
    vlSelfRef.__Vdfg_Regularize_195510 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201967 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[0U])));
    if ((0U == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index))) {
        ensemble__DOT__accumulator__DOT__voter__DOT__vote 
            = (1U & vlSelfRef.ensemble__DOT__accumulator__DOT__mode_mem[0U]);
        ensemble__DOT__accumulator__DOT__voter__DOT__shifts 
            = vlSelfRef.ensemble__DOT__accumulator__DOT__shifts;
    } else {
        ensemble__DOT__accumulator__DOT__voter__DOT__vote 
            = (1U & (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_vote));
        ensemble__DOT__accumulator__DOT__voter__DOT__shifts 
            = vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_shifts;
    }
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c0 
        = (0x000000ffU & ((1U & vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data
                           [vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__rd]) 
                          + ((::IData)(vlSelfRef.__VprimaryPorts.member_counts) 
                             & (- (::IData)((0U != (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index)))))));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c1 
        = (0x000000ffU & ((1U & (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data
                                 [vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__rd] 
                                 >> 1U)) + ((::IData)(
                                                      (vlSelfRef.__VprimaryPorts.member_counts 
                                                       >> 8U)) 
                                            & (- (::IData)(
                                                           (0U 
                                                            != (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index)))))));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c0 
        = (0x000000ffU & ((1U & vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data
                           [vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__rd]) 
                          + ((::IData)((vlSelfRef.__VprimaryPorts.member_counts 
                                        >> 0x00000010U)) 
                             & (- (::IData)((0U != (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index)))))));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c1 
        = (0x000000ffU & ((1U & (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data
                                 [vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__rd] 
                                 >> 1U)) + ((::IData)(
                                                      (vlSelfRef.__VprimaryPorts.member_counts 
                                                       >> 0x00000018U)) 
                                            & (- (::IData)(
                                                           (0U 
                                                            != (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index)))))));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c0 
        = (0x000000ffU & ((1U & vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data
                           [vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__rd]) 
                          + ((::IData)((vlSelfRef.__VprimaryPorts.member_counts 
                                        >> 0x00000020U)) 
                             & (- (::IData)((0U != (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index)))))));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c1 
        = (0x000000ffU & ((1U & (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data
                                 [vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__rd] 
                                 >> 1U)) + ((::IData)(
                                                      (vlSelfRef.__VprimaryPorts.member_counts 
                                                       >> 0x00000028U)) 
                                            & (- (::IData)(
                                                           (0U 
                                                            != (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index)))))));
    vlSelfRef.__VprimaryPorts.lif_in_ready = ((~ ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__clear) 
                                                  | ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__draining) 
                                                     | ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__in_flight) 
                                                        & (0U 
                                                           == (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__in_index)))))) 
                                              & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
    vlSelfRef.__VprimaryPorts.alif_in_ready = ((~ ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__clear) 
                                                   | ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__draining) 
                                                      | ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__in_flight) 
                                                         & (0U 
                                                            == (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__in_index)))))) 
                                               & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201969 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195511)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195511)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195511));
        __Vdfg_Regularize_201985 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195527)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195527)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195527));
    } else {
        __Vdfg_Regularize_201969 = __Vdfg_Regularize_201968;
        __Vdfg_Regularize_201985 = __Vdfg_Regularize_201984;
    }
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__sum0 
        = (0x0000ffffU & ((((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__vote)
                             ? ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c0) 
                                >= (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c1))
                             : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c0)) 
                           << (3U & (::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__shifts))) 
                          + ((((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__vote)
                                ? ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c0) 
                                   >= (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c1))
                                : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c0)) 
                              << (3U & ((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__shifts) 
                                        >> 2U))) + 
                             (((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__vote)
                                ? ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c0) 
                                   >= (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c1))
                                : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c0)) 
                              << (3U & ((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__shifts) 
                                        >> 4U))))));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__sum1 
        = (0x0000ffffU & ((((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__vote)
                             ? ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c1) 
                                > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c0))
                             : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__0__KET____DOT__c1)) 
                           << (3U & (::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__shifts))) 
                          + ((((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__vote)
                                ? ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c1) 
                                   > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c0))
                                : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__1__KET____DOT__c1)) 
                              << (3U & ((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__shifts) 
                                        >> 2U))) + 
                             (((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__vote)
                                ? ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c1) 
                                   > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c0))
                                : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__member__BRA__2__KET____DOT__c1)) 
                              << (3U & ((::IData)(ensemble__DOT__accumulator__DOT__voter__DOT__shifts) 
                                        >> 4U))))));
    __Vdfg_Regularize_195512 = (0x0001ffffU & (__Vdfg_Regularize_201969 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[3U])));
    __Vdfg_Regularize_195528 = (0x0001ffffU & (__Vdfg_Regularize_201985 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[2U])));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__seizure 
        = VL_GTS_III(17, (0x0001ffffU & ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__sum1) 
                                         - (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__sum0))), 
                     (0x0001ffffU & VL_EXTENDS_II(17,8, 
                                                  ((0U 
                                                    == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index))
                                                    ? vlSelfRef.ensemble__DOT__accumulator__DOT__margin_mem[0U]
                                                    : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_margin)))));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201970 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195512)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195512)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195512));
        __Vdfg_Regularize_201986 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195528)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195528)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195528));
    } else {
        __Vdfg_Regularize_201970 = __Vdfg_Regularize_201969;
        __Vdfg_Regularize_201986 = __Vdfg_Regularize_201985;
    }
    __Vdfg_Regularize_195513 = (0x0001ffffU & (__Vdfg_Regularize_201970 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[5U])));
    __Vdfg_Regularize_195529 = (0x0001ffffU & (__Vdfg_Regularize_201986 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[4U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201971 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195513)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195513)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195513));
        __Vdfg_Regularize_201987 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195529)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195529)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195529));
    } else {
        __Vdfg_Regularize_201971 = __Vdfg_Regularize_201970;
        __Vdfg_Regularize_201987 = __Vdfg_Regularize_201986;
    }
    __Vdfg_Regularize_195514 = (0x0001ffffU & (__Vdfg_Regularize_201971 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[7U])));
    __Vdfg_Regularize_195530 = (0x0001ffffU & (__Vdfg_Regularize_201987 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[6U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201972 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195514)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195514)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195514));
        __Vdfg_Regularize_201988 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195530)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195530)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195530));
    } else {
        __Vdfg_Regularize_201972 = __Vdfg_Regularize_201971;
        __Vdfg_Regularize_201988 = __Vdfg_Regularize_201987;
    }
    __Vdfg_Regularize_195515 = (0x0001ffffU & (__Vdfg_Regularize_201972 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[9U])));
    __Vdfg_Regularize_195531 = (0x0001ffffU & (__Vdfg_Regularize_201988 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[8U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201973 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195515)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195515)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195515));
        vlSelfRef.__Vdfg_Regularize_201989 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195531)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195531)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195531));
    } else {
        vlSelfRef.__Vdfg_Regularize_201973 = __Vdfg_Regularize_201972;
        vlSelfRef.__Vdfg_Regularize_201989 = __Vdfg_Regularize_201988;
    }
    __Vdfg_Regularize_195516 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201973 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[11U])));
    __Vdfg_Regularize_195532 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201989 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[10U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201974 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195516)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195516)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195516));
        __Vdfg_Regularize_201990 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195532)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195532)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195532));
    } else {
        __Vdfg_Regularize_201974 = vlSelfRef.__Vdfg_Regularize_201973;
        __Vdfg_Regularize_201990 = vlSelfRef.__Vdfg_Regularize_201989;
    }
    __Vdfg_Regularize_195517 = (0x0001ffffU & (__Vdfg_Regularize_201974 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[13U])));
    __Vdfg_Regularize_195533 = (0x0001ffffU & (__Vdfg_Regularize_201990 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[12U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201975 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195517)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195517)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195517));
        __Vdfg_Regularize_201991 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195533)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195533)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195533));
    } else {
        __Vdfg_Regularize_201975 = __Vdfg_Regularize_201974;
        __Vdfg_Regularize_201991 = __Vdfg_Regularize_201990;
    }
    __Vdfg_Regularize_195518 = (0x0001ffffU & (__Vdfg_Regularize_201975 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[15U])));
    __Vdfg_Regularize_195534 = (0x0001ffffU & (__Vdfg_Regularize_201991 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[14U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201976 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195518)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195518)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195518));
        __Vdfg_Regularize_201992 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195534)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195534)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195534));
    } else {
        __Vdfg_Regularize_201976 = __Vdfg_Regularize_201975;
        __Vdfg_Regularize_201992 = __Vdfg_Regularize_201991;
    }
    __Vdfg_Regularize_195519 = (0x0001ffffU & (__Vdfg_Regularize_201976 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[17U])));
    __Vdfg_Regularize_195535 = (0x0001ffffU & (__Vdfg_Regularize_201992 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[16U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201977 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195519)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195519)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195519));
        __Vdfg_Regularize_201993 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195535)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195535)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195535));
    } else {
        __Vdfg_Regularize_201977 = __Vdfg_Regularize_201976;
        __Vdfg_Regularize_201993 = __Vdfg_Regularize_201992;
    }
    __Vdfg_Regularize_195520 = (0x0001ffffU & (__Vdfg_Regularize_201977 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[19U])));
    __Vdfg_Regularize_195536 = (0x0001ffffU & (__Vdfg_Regularize_201993 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[18U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201978 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195520)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195520)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195520));
        __Vdfg_Regularize_201994 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195536)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195536)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195536));
    } else {
        __Vdfg_Regularize_201978 = __Vdfg_Regularize_201977;
        __Vdfg_Regularize_201994 = __Vdfg_Regularize_201993;
    }
    __Vdfg_Regularize_195521 = (0x0001ffffU & (__Vdfg_Regularize_201978 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[21U])));
    __Vdfg_Regularize_195537 = (0x0001ffffU & (__Vdfg_Regularize_201994 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[20U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201979 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195521)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195521)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195521));
        vlSelfRef.__Vdfg_Regularize_201995 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195537)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195537)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195537));
    } else {
        vlSelfRef.__Vdfg_Regularize_201979 = __Vdfg_Regularize_201978;
        vlSelfRef.__Vdfg_Regularize_201995 = __Vdfg_Regularize_201994;
    }
    __Vdfg_Regularize_195522 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201979 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[23U])));
    __Vdfg_Regularize_195538 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201995 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[22U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201980 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195522)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195522)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195522));
        __Vdfg_Regularize_201996 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195538)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195538)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195538));
    } else {
        __Vdfg_Regularize_201980 = vlSelfRef.__Vdfg_Regularize_201979;
        __Vdfg_Regularize_201996 = vlSelfRef.__Vdfg_Regularize_201995;
    }
    __Vdfg_Regularize_195523 = (0x0001ffffU & (__Vdfg_Regularize_201980 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[25U])));
    __Vdfg_Regularize_195539 = (0x0001ffffU & (__Vdfg_Regularize_201996 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[24U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201981 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195523)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195523)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195523));
        __Vdfg_Regularize_201997 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195539)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195539)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195539));
    } else {
        __Vdfg_Regularize_201981 = __Vdfg_Regularize_201980;
        __Vdfg_Regularize_201997 = __Vdfg_Regularize_201996;
    }
    __Vdfg_Regularize_195524 = (0x0001ffffU & (__Vdfg_Regularize_201981 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[27U])));
    __Vdfg_Regularize_195540 = (0x0001ffffU & (__Vdfg_Regularize_201997 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[26U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201982 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195524)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195524)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195524));
        __Vdfg_Regularize_201998 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195540)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195540)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195540));
    } else {
        __Vdfg_Regularize_201982 = __Vdfg_Regularize_201981;
        __Vdfg_Regularize_201998 = __Vdfg_Regularize_201997;
    }
    __Vdfg_Regularize_195525 = (0x0001ffffU & (__Vdfg_Regularize_201982 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[29U])));
    __Vdfg_Regularize_195541 = (0x0001ffffU & (__Vdfg_Regularize_201998 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[28U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201983 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195525)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195525)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195525));
        __Vdfg_Regularize_201999 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195541)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195541)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195541));
    } else {
        __Vdfg_Regularize_201983 = __Vdfg_Regularize_201982;
        __Vdfg_Regularize_201999 = __Vdfg_Regularize_201998;
    }
    __Vdfg_Regularize_195526 = (0x0001ffffU & (__Vdfg_Regularize_201983 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[31U])));
    __Vdfg_Regularize_195542 = (0x0001ffffU & (__Vdfg_Regularize_201999 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__w3[30U])));
    if (vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195526)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195526)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195526)));
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195542)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195542)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195542)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201983);
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201999);
    }
}

void Vensemble___024root___nba_comb__TOP__0(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___nba_comb__TOP__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195488)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195488)));
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195490)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195490)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201945);
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201947);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__2__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195492)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195492)));
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195494)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195494)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201949);
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201951);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195496)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195496)));
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195498)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195498)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201953);
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201955);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195500)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195500)));
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195502)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195502)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201957);
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201959);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195488)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195488)));
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195490)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195490)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201945);
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201947);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__2__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195492)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195492)));
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195494)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195494)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201949);
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201951);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195496)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195496)));
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195498)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195498)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201953);
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201955);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195500)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195500)));
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195502)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195502)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201957);
        vlSelfRef.ensemble__DOT__scnn_lif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201959);
    }
}

void Vensemble___024root___nba_sequent__TOP__3(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___nba_sequent__TOP__3\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195231;
    __Vdfg_Regularize_195231 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195232;
    __Vdfg_Regularize_195232 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195233;
    __Vdfg_Regularize_195233 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195234;
    __Vdfg_Regularize_195234 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195236;
    __Vdfg_Regularize_195236 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195237;
    __Vdfg_Regularize_195237 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195238;
    __Vdfg_Regularize_195238 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195239;
    __Vdfg_Regularize_195239 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195240;
    __Vdfg_Regularize_195240 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195242;
    __Vdfg_Regularize_195242 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195243;
    __Vdfg_Regularize_195243 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195244;
    __Vdfg_Regularize_195244 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195245;
    __Vdfg_Regularize_195245 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195246;
    __Vdfg_Regularize_195246 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195248;
    __Vdfg_Regularize_195248 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195249;
    __Vdfg_Regularize_195249 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195250;
    __Vdfg_Regularize_195250 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195251;
    __Vdfg_Regularize_195251 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195252;
    __Vdfg_Regularize_195252 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195253;
    __Vdfg_Regularize_195253 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195254;
    __Vdfg_Regularize_195254 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195255;
    __Vdfg_Regularize_195255 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195256;
    __Vdfg_Regularize_195256 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195257;
    __Vdfg_Regularize_195257 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195258;
    __Vdfg_Regularize_195258 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195259;
    __Vdfg_Regularize_195259 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195260;
    __Vdfg_Regularize_195260 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195261;
    __Vdfg_Regularize_195261 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195262;
    __Vdfg_Regularize_195262 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195263;
    __Vdfg_Regularize_195263 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195265;
    __Vdfg_Regularize_195265 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195266;
    __Vdfg_Regularize_195266 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195267;
    __Vdfg_Regularize_195267 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195268;
    __Vdfg_Regularize_195268 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195269;
    __Vdfg_Regularize_195269 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195271;
    __Vdfg_Regularize_195271 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195272;
    __Vdfg_Regularize_195272 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195273;
    __Vdfg_Regularize_195273 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195274;
    __Vdfg_Regularize_195274 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195275;
    __Vdfg_Regularize_195275 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195277;
    __Vdfg_Regularize_195277 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195278;
    __Vdfg_Regularize_195278 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195279;
    __Vdfg_Regularize_195279 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195280;
    __Vdfg_Regularize_195280 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195281;
    __Vdfg_Regularize_195281 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195282;
    __Vdfg_Regularize_195282 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195283;
    __Vdfg_Regularize_195283 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195284;
    __Vdfg_Regularize_195284 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195285;
    __Vdfg_Regularize_195285 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195286;
    __Vdfg_Regularize_195286 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195287;
    __Vdfg_Regularize_195287 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195288;
    __Vdfg_Regularize_195288 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195289;
    __Vdfg_Regularize_195289 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195290;
    __Vdfg_Regularize_195290 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195291;
    __Vdfg_Regularize_195291 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195292;
    __Vdfg_Regularize_195292 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195293;
    __Vdfg_Regularize_195293 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195294;
    __Vdfg_Regularize_195294 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195295;
    __Vdfg_Regularize_195295 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195296;
    __Vdfg_Regularize_195296 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195297;
    __Vdfg_Regularize_195297 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195298;
    __Vdfg_Regularize_195298 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195300;
    __Vdfg_Regularize_195300 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195301;
    __Vdfg_Regularize_195301 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195302;
    __Vdfg_Regularize_195302 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195303;
    __Vdfg_Regularize_195303 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195304;
    __Vdfg_Regularize_195304 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195306;
    __Vdfg_Regularize_195306 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195307;
    __Vdfg_Regularize_195307 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195308;
    __Vdfg_Regularize_195308 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195309;
    __Vdfg_Regularize_195309 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195310;
    __Vdfg_Regularize_195310 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195312;
    __Vdfg_Regularize_195312 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195313;
    __Vdfg_Regularize_195313 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195314;
    __Vdfg_Regularize_195314 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195315;
    __Vdfg_Regularize_195315 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195316;
    __Vdfg_Regularize_195316 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195317;
    __Vdfg_Regularize_195317 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195318;
    __Vdfg_Regularize_195318 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195319;
    __Vdfg_Regularize_195319 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195320;
    __Vdfg_Regularize_195320 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195321;
    __Vdfg_Regularize_195321 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195322;
    __Vdfg_Regularize_195322 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195323;
    __Vdfg_Regularize_195323 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195324;
    __Vdfg_Regularize_195324 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195325;
    __Vdfg_Regularize_195325 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195326;
    __Vdfg_Regularize_195326 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195327;
    __Vdfg_Regularize_195327 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195329;
    __Vdfg_Regularize_195329 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195330;
    __Vdfg_Regularize_195330 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195331;
    __Vdfg_Regularize_195331 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195332;
    __Vdfg_Regularize_195332 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195333;
    __Vdfg_Regularize_195333 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195335;
    __Vdfg_Regularize_195335 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195336;
    __Vdfg_Regularize_195336 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195337;
    __Vdfg_Regularize_195337 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195338;
    __Vdfg_Regularize_195338 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195339;
    __Vdfg_Regularize_195339 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195341;
    __Vdfg_Regularize_195341 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195342;
    __Vdfg_Regularize_195342 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195343;
    __Vdfg_Regularize_195343 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195344;
    __Vdfg_Regularize_195344 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195345;
    __Vdfg_Regularize_195345 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195346;
    __Vdfg_Regularize_195346 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195347;
    __Vdfg_Regularize_195347 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195348;
    __Vdfg_Regularize_195348 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195349;
    __Vdfg_Regularize_195349 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195350;
    __Vdfg_Regularize_195350 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195351;
    __Vdfg_Regularize_195351 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195352;
    __Vdfg_Regularize_195352 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195353;
    __Vdfg_Regularize_195353 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195354;
    __Vdfg_Regularize_195354 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195355;
    __Vdfg_Regularize_195355 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195356;
    __Vdfg_Regularize_195356 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195357;
    __Vdfg_Regularize_195357 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195358;
    __Vdfg_Regularize_195358 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201688;
    __Vdfg_Regularize_201688 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201689;
    __Vdfg_Regularize_201689 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201690;
    __Vdfg_Regularize_201690 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201691;
    __Vdfg_Regularize_201691 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201693;
    __Vdfg_Regularize_201693 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201694;
    __Vdfg_Regularize_201694 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201695;
    __Vdfg_Regularize_201695 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201696;
    __Vdfg_Regularize_201696 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201697;
    __Vdfg_Regularize_201697 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201699;
    __Vdfg_Regularize_201699 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201700;
    __Vdfg_Regularize_201700 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201701;
    __Vdfg_Regularize_201701 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201702;
    __Vdfg_Regularize_201702 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201703;
    __Vdfg_Regularize_201703 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201705;
    __Vdfg_Regularize_201705 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201706;
    __Vdfg_Regularize_201706 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201707;
    __Vdfg_Regularize_201707 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201708;
    __Vdfg_Regularize_201708 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201709;
    __Vdfg_Regularize_201709 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201711;
    __Vdfg_Regularize_201711 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201712;
    __Vdfg_Regularize_201712 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201713;
    __Vdfg_Regularize_201713 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201714;
    __Vdfg_Regularize_201714 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201715;
    __Vdfg_Regularize_201715 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201717;
    __Vdfg_Regularize_201717 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201718;
    __Vdfg_Regularize_201718 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201719;
    __Vdfg_Regularize_201719 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201720;
    __Vdfg_Regularize_201720 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201722;
    __Vdfg_Regularize_201722 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201723;
    __Vdfg_Regularize_201723 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201724;
    __Vdfg_Regularize_201724 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201725;
    __Vdfg_Regularize_201725 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201726;
    __Vdfg_Regularize_201726 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201728;
    __Vdfg_Regularize_201728 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201729;
    __Vdfg_Regularize_201729 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201730;
    __Vdfg_Regularize_201730 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201731;
    __Vdfg_Regularize_201731 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201732;
    __Vdfg_Regularize_201732 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201734;
    __Vdfg_Regularize_201734 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201735;
    __Vdfg_Regularize_201735 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201736;
    __Vdfg_Regularize_201736 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201737;
    __Vdfg_Regularize_201737 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201738;
    __Vdfg_Regularize_201738 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201739;
    __Vdfg_Regularize_201739 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201740;
    __Vdfg_Regularize_201740 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201741;
    __Vdfg_Regularize_201741 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201742;
    __Vdfg_Regularize_201742 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201743;
    __Vdfg_Regularize_201743 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201744;
    __Vdfg_Regularize_201744 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201745;
    __Vdfg_Regularize_201745 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201746;
    __Vdfg_Regularize_201746 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201747;
    __Vdfg_Regularize_201747 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201748;
    __Vdfg_Regularize_201748 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201749;
    __Vdfg_Regularize_201749 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201750;
    __Vdfg_Regularize_201750 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201751;
    __Vdfg_Regularize_201751 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201752;
    __Vdfg_Regularize_201752 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201753;
    __Vdfg_Regularize_201753 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201754;
    __Vdfg_Regularize_201754 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201755;
    __Vdfg_Regularize_201755 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201757;
    __Vdfg_Regularize_201757 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201758;
    __Vdfg_Regularize_201758 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201759;
    __Vdfg_Regularize_201759 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201760;
    __Vdfg_Regularize_201760 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201761;
    __Vdfg_Regularize_201761 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201763;
    __Vdfg_Regularize_201763 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201764;
    __Vdfg_Regularize_201764 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201765;
    __Vdfg_Regularize_201765 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201766;
    __Vdfg_Regularize_201766 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201767;
    __Vdfg_Regularize_201767 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201769;
    __Vdfg_Regularize_201769 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201770;
    __Vdfg_Regularize_201770 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201771;
    __Vdfg_Regularize_201771 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201772;
    __Vdfg_Regularize_201772 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201773;
    __Vdfg_Regularize_201773 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201775;
    __Vdfg_Regularize_201775 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201776;
    __Vdfg_Regularize_201776 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201777;
    __Vdfg_Regularize_201777 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201778;
    __Vdfg_Regularize_201778 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201779;
    __Vdfg_Regularize_201779 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201781;
    __Vdfg_Regularize_201781 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201782;
    __Vdfg_Regularize_201782 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201783;
    __Vdfg_Regularize_201783 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201784;
    __Vdfg_Regularize_201784 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201786;
    __Vdfg_Regularize_201786 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201787;
    __Vdfg_Regularize_201787 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201788;
    __Vdfg_Regularize_201788 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201789;
    __Vdfg_Regularize_201789 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201790;
    __Vdfg_Regularize_201790 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201792;
    __Vdfg_Regularize_201792 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201793;
    __Vdfg_Regularize_201793 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201794;
    __Vdfg_Regularize_201794 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201795;
    __Vdfg_Regularize_201795 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201796;
    __Vdfg_Regularize_201796 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201798;
    __Vdfg_Regularize_201798 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201799;
    __Vdfg_Regularize_201799 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201800;
    __Vdfg_Regularize_201800 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201801;
    __Vdfg_Regularize_201801 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201802;
    __Vdfg_Regularize_201802 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201803;
    __Vdfg_Regularize_201803 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201804;
    __Vdfg_Regularize_201804 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201805;
    __Vdfg_Regularize_201805 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201806;
    __Vdfg_Regularize_201806 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201807;
    __Vdfg_Regularize_201807 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201808;
    __Vdfg_Regularize_201808 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201809;
    __Vdfg_Regularize_201809 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201810;
    __Vdfg_Regularize_201810 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201811;
    __Vdfg_Regularize_201811 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201812;
    __Vdfg_Regularize_201812 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201813;
    __Vdfg_Regularize_201813 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201814;
    __Vdfg_Regularize_201814 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201815;
    __Vdfg_Regularize_201815 = 0;
    // Body
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) {
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__valid_pipe 
            = ((2U & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__valid_pipe) 
                      << 1U)) | (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__accept));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
    } else {
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__valid_pipe = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
    }
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    vlSelfRef.__Vdfg_Regularize_198615 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198661 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198707 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198753 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198799 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198845 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198891 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198937 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198983 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199029 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199075 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199121 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199167 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199213 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199259 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199305 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199351 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199397 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199443 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199489 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199535 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199581 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199627 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199673 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199719 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199765 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199811 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199857 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199903 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199949 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199995 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200041 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200087 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200133 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200179 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200225 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200271 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200317 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200363 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200409 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200455 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200501 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200547 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200593 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200639 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200685 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200731 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200777 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200823 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200869 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200915 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200961 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201007 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201053 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201099 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201145 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201191 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201237 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201283 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201329 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201375 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201421 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201467 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201513 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201688 = ((0x00010000U & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201752 = ((0x00010000U & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_192158 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198615 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[63U])));
    vlSelfRef.__Vdfg_Regularize_192204 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198661 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[62U])));
    vlSelfRef.__Vdfg_Regularize_192250 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198707 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[61U])));
    vlSelfRef.__Vdfg_Regularize_192296 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198753 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[60U])));
    vlSelfRef.__Vdfg_Regularize_192342 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198799 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[59U])));
    vlSelfRef.__Vdfg_Regularize_192388 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198845 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[58U])));
    vlSelfRef.__Vdfg_Regularize_192434 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198891 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[57U])));
    vlSelfRef.__Vdfg_Regularize_192480 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198937 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[56U])));
    vlSelfRef.__Vdfg_Regularize_192526 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198983 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[55U])));
    vlSelfRef.__Vdfg_Regularize_192572 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199029 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[54U])));
    vlSelfRef.__Vdfg_Regularize_192618 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199075 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[53U])));
    vlSelfRef.__Vdfg_Regularize_192664 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199121 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[52U])));
    vlSelfRef.__Vdfg_Regularize_192710 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199167 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[51U])));
    vlSelfRef.__Vdfg_Regularize_192756 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199213 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[50U])));
    vlSelfRef.__Vdfg_Regularize_192802 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199259 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[49U])));
    vlSelfRef.__Vdfg_Regularize_192848 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199305 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[48U])));
    vlSelfRef.__Vdfg_Regularize_192894 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199351 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[47U])));
    vlSelfRef.__Vdfg_Regularize_192940 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199397 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[46U])));
    vlSelfRef.__Vdfg_Regularize_192986 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199443 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[45U])));
    vlSelfRef.__Vdfg_Regularize_193032 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199489 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[44U])));
    vlSelfRef.__Vdfg_Regularize_193078 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199535 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[43U])));
    vlSelfRef.__Vdfg_Regularize_193124 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199581 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[42U])));
    vlSelfRef.__Vdfg_Regularize_193170 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199627 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[41U])));
    vlSelfRef.__Vdfg_Regularize_193216 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199673 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[40U])));
    vlSelfRef.__Vdfg_Regularize_193262 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199719 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[39U])));
    vlSelfRef.__Vdfg_Regularize_193308 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199765 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[38U])));
    vlSelfRef.__Vdfg_Regularize_193354 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199811 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[37U])));
    vlSelfRef.__Vdfg_Regularize_193400 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199857 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[36U])));
    vlSelfRef.__Vdfg_Regularize_193446 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199903 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[35U])));
    vlSelfRef.__Vdfg_Regularize_193492 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199949 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[34U])));
    vlSelfRef.__Vdfg_Regularize_193538 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199995 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[33U])));
    vlSelfRef.__Vdfg_Regularize_193584 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200041 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[32U])));
    vlSelfRef.__Vdfg_Regularize_193630 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200087 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[31U])));
    vlSelfRef.__Vdfg_Regularize_193676 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200133 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[30U])));
    vlSelfRef.__Vdfg_Regularize_193722 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200179 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[29U])));
    vlSelfRef.__Vdfg_Regularize_193768 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200225 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[28U])));
    vlSelfRef.__Vdfg_Regularize_193814 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200271 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[27U])));
    vlSelfRef.__Vdfg_Regularize_193860 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200317 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[26U])));
    vlSelfRef.__Vdfg_Regularize_193906 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200363 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[25U])));
    vlSelfRef.__Vdfg_Regularize_193952 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200409 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[24U])));
    vlSelfRef.__Vdfg_Regularize_193998 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200455 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[23U])));
    vlSelfRef.__Vdfg_Regularize_194044 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200501 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[22U])));
    vlSelfRef.__Vdfg_Regularize_194090 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200547 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[21U])));
    vlSelfRef.__Vdfg_Regularize_194136 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200593 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[20U])));
    vlSelfRef.__Vdfg_Regularize_194182 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200639 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[19U])));
    vlSelfRef.__Vdfg_Regularize_194228 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200685 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[18U])));
    vlSelfRef.__Vdfg_Regularize_194274 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200731 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[17U])));
    vlSelfRef.__Vdfg_Regularize_194320 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200777 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[16U])));
    vlSelfRef.__Vdfg_Regularize_194366 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200823 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[15U])));
    vlSelfRef.__Vdfg_Regularize_194412 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200869 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[14U])));
    vlSelfRef.__Vdfg_Regularize_194458 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200915 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[13U])));
    vlSelfRef.__Vdfg_Regularize_194504 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200961 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[12U])));
    vlSelfRef.__Vdfg_Regularize_194550 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201007 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[11U])));
    vlSelfRef.__Vdfg_Regularize_194596 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201053 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[10U])));
    vlSelfRef.__Vdfg_Regularize_194642 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201099 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[9U])));
    vlSelfRef.__Vdfg_Regularize_194688 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201145 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[8U])));
    vlSelfRef.__Vdfg_Regularize_194734 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201191 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[7U])));
    vlSelfRef.__Vdfg_Regularize_194780 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201237 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[6U])));
    vlSelfRef.__Vdfg_Regularize_194826 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201283 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[5U])));
    vlSelfRef.__Vdfg_Regularize_194872 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201329 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[4U])));
    vlSelfRef.__Vdfg_Regularize_194918 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201375 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[3U])));
    vlSelfRef.__Vdfg_Regularize_194964 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201421 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[2U])));
    vlSelfRef.__Vdfg_Regularize_195010 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201467 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[1U])));
    vlSelfRef.__Vdfg_Regularize_195056 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201513 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[0U])));
    __Vdfg_Regularize_195231 = (0x0001ffffU & (__Vdfg_Regularize_201688 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[1U])));
    __Vdfg_Regularize_195295 = (0x0001ffffU & (__Vdfg_Regularize_201752 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[0U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201689 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195231)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195231)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195231));
        __Vdfg_Regularize_201753 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195295)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195295)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195295));
    } else {
        __Vdfg_Regularize_201689 = __Vdfg_Regularize_201688;
        __Vdfg_Regularize_201753 = __Vdfg_Regularize_201752;
    }
    __Vdfg_Regularize_195232 = (0x0001ffffU & (__Vdfg_Regularize_201689 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[3U])));
    __Vdfg_Regularize_195296 = (0x0001ffffU & (__Vdfg_Regularize_201753 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[2U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201690 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195232)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195232)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195232));
        __Vdfg_Regularize_201754 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195296)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195296)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195296));
    } else {
        __Vdfg_Regularize_201690 = __Vdfg_Regularize_201689;
        __Vdfg_Regularize_201754 = __Vdfg_Regularize_201753;
    }
    __Vdfg_Regularize_195233 = (0x0001ffffU & (__Vdfg_Regularize_201690 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[5U])));
    __Vdfg_Regularize_195297 = (0x0001ffffU & (__Vdfg_Regularize_201754 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[4U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201691 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195233)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195233)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195233));
        __Vdfg_Regularize_201755 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195297)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195297)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195297));
    } else {
        __Vdfg_Regularize_201691 = __Vdfg_Regularize_201690;
        __Vdfg_Regularize_201755 = __Vdfg_Regularize_201754;
    }
    __Vdfg_Regularize_195234 = (0x0001ffffU & (__Vdfg_Regularize_201691 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[7U])));
    __Vdfg_Regularize_195298 = (0x0001ffffU & (__Vdfg_Regularize_201755 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[6U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201692 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195234)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195234)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195234));
        vlSelfRef.__Vdfg_Regularize_201756 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195298)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195298)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195298));
    } else {
        vlSelfRef.__Vdfg_Regularize_201692 = __Vdfg_Regularize_201691;
        vlSelfRef.__Vdfg_Regularize_201756 = __Vdfg_Regularize_201755;
    }
    vlSelfRef.__Vdfg_Regularize_195235 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201692 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[9U])));
    vlSelfRef.__Vdfg_Regularize_195299 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201756 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[8U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201693 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195235)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195235)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195235));
        __Vdfg_Regularize_201757 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195299)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195299)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195299));
    } else {
        __Vdfg_Regularize_201693 = vlSelfRef.__Vdfg_Regularize_201692;
        __Vdfg_Regularize_201757 = vlSelfRef.__Vdfg_Regularize_201756;
    }
    __Vdfg_Regularize_195236 = (0x0001ffffU & (__Vdfg_Regularize_201693 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[11U])));
    __Vdfg_Regularize_195300 = (0x0001ffffU & (__Vdfg_Regularize_201757 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[10U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201694 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195236)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195236)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195236));
        __Vdfg_Regularize_201758 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195300)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195300)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195300));
    } else {
        __Vdfg_Regularize_201694 = __Vdfg_Regularize_201693;
        __Vdfg_Regularize_201758 = __Vdfg_Regularize_201757;
    }
    __Vdfg_Regularize_195237 = (0x0001ffffU & (__Vdfg_Regularize_201694 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[13U])));
    __Vdfg_Regularize_195301 = (0x0001ffffU & (__Vdfg_Regularize_201758 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[12U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201695 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195237)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195237)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195237));
        __Vdfg_Regularize_201759 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195301)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195301)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195301));
    } else {
        __Vdfg_Regularize_201695 = __Vdfg_Regularize_201694;
        __Vdfg_Regularize_201759 = __Vdfg_Regularize_201758;
    }
    __Vdfg_Regularize_195238 = (0x0001ffffU & (__Vdfg_Regularize_201695 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[15U])));
    __Vdfg_Regularize_195302 = (0x0001ffffU & (__Vdfg_Regularize_201759 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[14U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201696 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195238)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195238)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195238));
        __Vdfg_Regularize_201760 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195302)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195302)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195302));
    } else {
        __Vdfg_Regularize_201696 = __Vdfg_Regularize_201695;
        __Vdfg_Regularize_201760 = __Vdfg_Regularize_201759;
    }
    __Vdfg_Regularize_195239 = (0x0001ffffU & (__Vdfg_Regularize_201696 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[17U])));
    __Vdfg_Regularize_195303 = (0x0001ffffU & (__Vdfg_Regularize_201760 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[16U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201697 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195239)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195239)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195239));
        __Vdfg_Regularize_201761 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195303)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195303)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195303));
    } else {
        __Vdfg_Regularize_201697 = __Vdfg_Regularize_201696;
        __Vdfg_Regularize_201761 = __Vdfg_Regularize_201760;
    }
    __Vdfg_Regularize_195240 = (0x0001ffffU & (__Vdfg_Regularize_201697 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[19U])));
    __Vdfg_Regularize_195304 = (0x0001ffffU & (__Vdfg_Regularize_201761 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[18U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201698 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195240)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195240)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195240));
        vlSelfRef.__Vdfg_Regularize_201762 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195304)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195304)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195304));
    } else {
        vlSelfRef.__Vdfg_Regularize_201698 = __Vdfg_Regularize_201697;
        vlSelfRef.__Vdfg_Regularize_201762 = __Vdfg_Regularize_201761;
    }
    vlSelfRef.__Vdfg_Regularize_195241 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201698 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[21U])));
    vlSelfRef.__Vdfg_Regularize_195305 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201762 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[20U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201699 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195241)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195241)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195241));
        __Vdfg_Regularize_201763 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195305)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195305)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195305));
    } else {
        __Vdfg_Regularize_201699 = vlSelfRef.__Vdfg_Regularize_201698;
        __Vdfg_Regularize_201763 = vlSelfRef.__Vdfg_Regularize_201762;
    }
    __Vdfg_Regularize_195242 = (0x0001ffffU & (__Vdfg_Regularize_201699 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[23U])));
    __Vdfg_Regularize_195306 = (0x0001ffffU & (__Vdfg_Regularize_201763 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[22U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201700 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195242)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195242)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195242));
        __Vdfg_Regularize_201764 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195306)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195306)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195306));
    } else {
        __Vdfg_Regularize_201700 = __Vdfg_Regularize_201699;
        __Vdfg_Regularize_201764 = __Vdfg_Regularize_201763;
    }
    __Vdfg_Regularize_195243 = (0x0001ffffU & (__Vdfg_Regularize_201700 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[25U])));
    __Vdfg_Regularize_195307 = (0x0001ffffU & (__Vdfg_Regularize_201764 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[24U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201701 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195243)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195243)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195243));
        __Vdfg_Regularize_201765 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195307)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195307)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195307));
    } else {
        __Vdfg_Regularize_201701 = __Vdfg_Regularize_201700;
        __Vdfg_Regularize_201765 = __Vdfg_Regularize_201764;
    }
    __Vdfg_Regularize_195244 = (0x0001ffffU & (__Vdfg_Regularize_201701 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[27U])));
    __Vdfg_Regularize_195308 = (0x0001ffffU & (__Vdfg_Regularize_201765 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[26U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201702 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195244)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195244)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195244));
        __Vdfg_Regularize_201766 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195308)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195308)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195308));
    } else {
        __Vdfg_Regularize_201702 = __Vdfg_Regularize_201701;
        __Vdfg_Regularize_201766 = __Vdfg_Regularize_201765;
    }
    __Vdfg_Regularize_195245 = (0x0001ffffU & (__Vdfg_Regularize_201702 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[29U])));
    __Vdfg_Regularize_195309 = (0x0001ffffU & (__Vdfg_Regularize_201766 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[28U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201703 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195245)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195245)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195245));
        __Vdfg_Regularize_201767 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195309)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195309)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195309));
    } else {
        __Vdfg_Regularize_201703 = __Vdfg_Regularize_201702;
        __Vdfg_Regularize_201767 = __Vdfg_Regularize_201766;
    }
    __Vdfg_Regularize_195246 = (0x0001ffffU & (__Vdfg_Regularize_201703 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[31U])));
    __Vdfg_Regularize_195310 = (0x0001ffffU & (__Vdfg_Regularize_201767 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[30U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201704 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195246)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195246)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195246));
        vlSelfRef.__Vdfg_Regularize_201768 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195310)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195310)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195310));
    } else {
        vlSelfRef.__Vdfg_Regularize_201704 = __Vdfg_Regularize_201703;
        vlSelfRef.__Vdfg_Regularize_201768 = __Vdfg_Regularize_201767;
    }
    vlSelfRef.__Vdfg_Regularize_195247 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201704 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[33U])));
    vlSelfRef.__Vdfg_Regularize_195311 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201768 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[32U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201705 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195247)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195247)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195247));
        __Vdfg_Regularize_201769 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195311)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195311)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195311));
    } else {
        __Vdfg_Regularize_201705 = vlSelfRef.__Vdfg_Regularize_201704;
        __Vdfg_Regularize_201769 = vlSelfRef.__Vdfg_Regularize_201768;
    }
    __Vdfg_Regularize_195248 = (0x0001ffffU & (__Vdfg_Regularize_201705 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[35U])));
    __Vdfg_Regularize_195312 = (0x0001ffffU & (__Vdfg_Regularize_201769 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[34U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201706 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195248)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195248)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195248));
        __Vdfg_Regularize_201770 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195312)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195312)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195312));
    } else {
        __Vdfg_Regularize_201706 = __Vdfg_Regularize_201705;
        __Vdfg_Regularize_201770 = __Vdfg_Regularize_201769;
    }
    __Vdfg_Regularize_195249 = (0x0001ffffU & (__Vdfg_Regularize_201706 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[37U])));
    __Vdfg_Regularize_195313 = (0x0001ffffU & (__Vdfg_Regularize_201770 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[36U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201707 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195249)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195249)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195249));
        __Vdfg_Regularize_201771 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195313)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195313)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195313));
    } else {
        __Vdfg_Regularize_201707 = __Vdfg_Regularize_201706;
        __Vdfg_Regularize_201771 = __Vdfg_Regularize_201770;
    }
    __Vdfg_Regularize_195250 = (0x0001ffffU & (__Vdfg_Regularize_201707 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[39U])));
    __Vdfg_Regularize_195314 = (0x0001ffffU & (__Vdfg_Regularize_201771 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[38U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201708 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195250)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195250)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195250));
        __Vdfg_Regularize_201772 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195314)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195314)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195314));
    } else {
        __Vdfg_Regularize_201708 = __Vdfg_Regularize_201707;
        __Vdfg_Regularize_201772 = __Vdfg_Regularize_201771;
    }
    __Vdfg_Regularize_195251 = (0x0001ffffU & (__Vdfg_Regularize_201708 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[41U])));
    __Vdfg_Regularize_195315 = (0x0001ffffU & (__Vdfg_Regularize_201772 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[40U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201709 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195251)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195251)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195251));
        __Vdfg_Regularize_201773 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195315)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195315)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195315));
    } else {
        __Vdfg_Regularize_201709 = __Vdfg_Regularize_201708;
        __Vdfg_Regularize_201773 = __Vdfg_Regularize_201772;
    }
    __Vdfg_Regularize_195252 = (0x0001ffffU & (__Vdfg_Regularize_201709 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[43U])));
    __Vdfg_Regularize_195316 = (0x0001ffffU & (__Vdfg_Regularize_201773 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[42U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201710 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195252)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195252)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195252));
        vlSelfRef.__Vdfg_Regularize_201774 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195316)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195316)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195316));
    } else {
        vlSelfRef.__Vdfg_Regularize_201710 = __Vdfg_Regularize_201709;
        vlSelfRef.__Vdfg_Regularize_201774 = __Vdfg_Regularize_201773;
    }
    __Vdfg_Regularize_195253 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201710 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[45U])));
    __Vdfg_Regularize_195317 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201774 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[44U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201711 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195253)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195253)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195253));
        __Vdfg_Regularize_201775 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195317)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195317)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195317));
    } else {
        __Vdfg_Regularize_201711 = vlSelfRef.__Vdfg_Regularize_201710;
        __Vdfg_Regularize_201775 = vlSelfRef.__Vdfg_Regularize_201774;
    }
    __Vdfg_Regularize_195254 = (0x0001ffffU & (__Vdfg_Regularize_201711 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[47U])));
    __Vdfg_Regularize_195318 = (0x0001ffffU & (__Vdfg_Regularize_201775 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[46U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201712 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195254)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195254)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195254));
        __Vdfg_Regularize_201776 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195318)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195318)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195318));
    } else {
        __Vdfg_Regularize_201712 = __Vdfg_Regularize_201711;
        __Vdfg_Regularize_201776 = __Vdfg_Regularize_201775;
    }
    __Vdfg_Regularize_195255 = (0x0001ffffU & (__Vdfg_Regularize_201712 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[49U])));
    __Vdfg_Regularize_195319 = (0x0001ffffU & (__Vdfg_Regularize_201776 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[48U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201713 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195255)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195255)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195255));
        __Vdfg_Regularize_201777 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195319)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195319)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195319));
    } else {
        __Vdfg_Regularize_201713 = __Vdfg_Regularize_201712;
        __Vdfg_Regularize_201777 = __Vdfg_Regularize_201776;
    }
    __Vdfg_Regularize_195256 = (0x0001ffffU & (__Vdfg_Regularize_201713 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[51U])));
    __Vdfg_Regularize_195320 = (0x0001ffffU & (__Vdfg_Regularize_201777 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[50U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201714 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195256)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195256)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195256));
        __Vdfg_Regularize_201778 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195320)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195320)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195320));
    } else {
        __Vdfg_Regularize_201714 = __Vdfg_Regularize_201713;
        __Vdfg_Regularize_201778 = __Vdfg_Regularize_201777;
    }
    __Vdfg_Regularize_195257 = (0x0001ffffU & (__Vdfg_Regularize_201714 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[53U])));
    __Vdfg_Regularize_195321 = (0x0001ffffU & (__Vdfg_Regularize_201778 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[52U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201715 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195257)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195257)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195257));
        __Vdfg_Regularize_201779 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195321)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195321)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195321));
    } else {
        __Vdfg_Regularize_201715 = __Vdfg_Regularize_201714;
        __Vdfg_Regularize_201779 = __Vdfg_Regularize_201778;
    }
    __Vdfg_Regularize_195258 = (0x0001ffffU & (__Vdfg_Regularize_201715 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[55U])));
    __Vdfg_Regularize_195322 = (0x0001ffffU & (__Vdfg_Regularize_201779 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[54U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201716 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195258)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195258)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195258));
        vlSelfRef.__Vdfg_Regularize_201780 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195322)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195322)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195322));
    } else {
        vlSelfRef.__Vdfg_Regularize_201716 = __Vdfg_Regularize_201715;
        vlSelfRef.__Vdfg_Regularize_201780 = __Vdfg_Regularize_201779;
    }
    __Vdfg_Regularize_195259 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201716 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[57U])));
    __Vdfg_Regularize_195323 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201780 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[56U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201717 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195259)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195259)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195259));
        __Vdfg_Regularize_201781 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195323)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195323)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195323));
    } else {
        __Vdfg_Regularize_201717 = vlSelfRef.__Vdfg_Regularize_201716;
        __Vdfg_Regularize_201781 = vlSelfRef.__Vdfg_Regularize_201780;
    }
    __Vdfg_Regularize_195260 = (0x0001ffffU & (__Vdfg_Regularize_201717 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[59U])));
    __Vdfg_Regularize_195324 = (0x0001ffffU & (__Vdfg_Regularize_201781 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[58U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201718 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195260)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195260)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195260));
        __Vdfg_Regularize_201782 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195324)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195324)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195324));
    } else {
        __Vdfg_Regularize_201718 = __Vdfg_Regularize_201717;
        __Vdfg_Regularize_201782 = __Vdfg_Regularize_201781;
    }
    __Vdfg_Regularize_195261 = (0x0001ffffU & (__Vdfg_Regularize_201718 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[61U])));
    __Vdfg_Regularize_195325 = (0x0001ffffU & (__Vdfg_Regularize_201782 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[60U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201719 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195261)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195261)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195261));
        __Vdfg_Regularize_201783 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195325)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195325)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195325));
    } else {
        __Vdfg_Regularize_201719 = __Vdfg_Regularize_201718;
        __Vdfg_Regularize_201783 = __Vdfg_Regularize_201782;
    }
    __Vdfg_Regularize_195262 = (0x0001ffffU & (__Vdfg_Regularize_201719 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[63U])));
    __Vdfg_Regularize_195326 = (0x0001ffffU & (__Vdfg_Regularize_201783 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[62U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201720 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195262)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195262)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195262));
        __Vdfg_Regularize_201784 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195326)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195326)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195326));
    } else {
        __Vdfg_Regularize_201720 = __Vdfg_Regularize_201719;
        __Vdfg_Regularize_201784 = __Vdfg_Regularize_201783;
    }
    __Vdfg_Regularize_195263 = (0x0001ffffU & (__Vdfg_Regularize_201720 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[65U])));
    __Vdfg_Regularize_195327 = (0x0001ffffU & (__Vdfg_Regularize_201784 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[64U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201721 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195263)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195263)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195263));
        vlSelfRef.__Vdfg_Regularize_201785 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195327)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195327)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195327));
    } else {
        vlSelfRef.__Vdfg_Regularize_201721 = __Vdfg_Regularize_201720;
        vlSelfRef.__Vdfg_Regularize_201785 = __Vdfg_Regularize_201784;
    }
    vlSelfRef.__Vdfg_Regularize_195264 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201721 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[67U])));
    vlSelfRef.__Vdfg_Regularize_195328 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201785 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[66U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201722 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195264)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195264)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195264));
        __Vdfg_Regularize_201786 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195328)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195328)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195328));
    } else {
        __Vdfg_Regularize_201722 = vlSelfRef.__Vdfg_Regularize_201721;
        __Vdfg_Regularize_201786 = vlSelfRef.__Vdfg_Regularize_201785;
    }
    __Vdfg_Regularize_195265 = (0x0001ffffU & (__Vdfg_Regularize_201722 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[69U])));
    __Vdfg_Regularize_195329 = (0x0001ffffU & (__Vdfg_Regularize_201786 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[68U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201723 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195265)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195265)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195265));
        __Vdfg_Regularize_201787 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195329)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195329)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195329));
    } else {
        __Vdfg_Regularize_201723 = __Vdfg_Regularize_201722;
        __Vdfg_Regularize_201787 = __Vdfg_Regularize_201786;
    }
    __Vdfg_Regularize_195266 = (0x0001ffffU & (__Vdfg_Regularize_201723 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[71U])));
    __Vdfg_Regularize_195330 = (0x0001ffffU & (__Vdfg_Regularize_201787 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[70U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201724 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195266)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195266)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195266));
        __Vdfg_Regularize_201788 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195330)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195330)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195330));
    } else {
        __Vdfg_Regularize_201724 = __Vdfg_Regularize_201723;
        __Vdfg_Regularize_201788 = __Vdfg_Regularize_201787;
    }
    __Vdfg_Regularize_195267 = (0x0001ffffU & (__Vdfg_Regularize_201724 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[73U])));
    __Vdfg_Regularize_195331 = (0x0001ffffU & (__Vdfg_Regularize_201788 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[72U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201725 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195267)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195267)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195267));
        __Vdfg_Regularize_201789 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195331)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195331)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195331));
    } else {
        __Vdfg_Regularize_201725 = __Vdfg_Regularize_201724;
        __Vdfg_Regularize_201789 = __Vdfg_Regularize_201788;
    }
    __Vdfg_Regularize_195268 = (0x0001ffffU & (__Vdfg_Regularize_201725 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[75U])));
    __Vdfg_Regularize_195332 = (0x0001ffffU & (__Vdfg_Regularize_201789 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[74U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201726 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195268)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195268)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195268));
        __Vdfg_Regularize_201790 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195332)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195332)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195332));
    } else {
        __Vdfg_Regularize_201726 = __Vdfg_Regularize_201725;
        __Vdfg_Regularize_201790 = __Vdfg_Regularize_201789;
    }
    __Vdfg_Regularize_195269 = (0x0001ffffU & (__Vdfg_Regularize_201726 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[77U])));
    __Vdfg_Regularize_195333 = (0x0001ffffU & (__Vdfg_Regularize_201790 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[76U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201727 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195269)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195269)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195269));
        vlSelfRef.__Vdfg_Regularize_201791 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195333)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195333)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195333));
    } else {
        vlSelfRef.__Vdfg_Regularize_201727 = __Vdfg_Regularize_201726;
        vlSelfRef.__Vdfg_Regularize_201791 = __Vdfg_Regularize_201790;
    }
    vlSelfRef.__Vdfg_Regularize_195270 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201727 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[79U])));
    vlSelfRef.__Vdfg_Regularize_195334 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201791 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[78U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201728 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195270)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195270)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195270));
        __Vdfg_Regularize_201792 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195334)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195334)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195334));
    } else {
        __Vdfg_Regularize_201728 = vlSelfRef.__Vdfg_Regularize_201727;
        __Vdfg_Regularize_201792 = vlSelfRef.__Vdfg_Regularize_201791;
    }
    __Vdfg_Regularize_195271 = (0x0001ffffU & (__Vdfg_Regularize_201728 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[81U])));
    __Vdfg_Regularize_195335 = (0x0001ffffU & (__Vdfg_Regularize_201792 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[80U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201729 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195271)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195271)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195271));
        __Vdfg_Regularize_201793 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195335)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195335)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195335));
    } else {
        __Vdfg_Regularize_201729 = __Vdfg_Regularize_201728;
        __Vdfg_Regularize_201793 = __Vdfg_Regularize_201792;
    }
    __Vdfg_Regularize_195272 = (0x0001ffffU & (__Vdfg_Regularize_201729 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[83U])));
    __Vdfg_Regularize_195336 = (0x0001ffffU & (__Vdfg_Regularize_201793 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[82U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201730 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195272)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195272)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195272));
        __Vdfg_Regularize_201794 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195336)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195336)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195336));
    } else {
        __Vdfg_Regularize_201730 = __Vdfg_Regularize_201729;
        __Vdfg_Regularize_201794 = __Vdfg_Regularize_201793;
    }
    __Vdfg_Regularize_195273 = (0x0001ffffU & (__Vdfg_Regularize_201730 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[85U])));
    __Vdfg_Regularize_195337 = (0x0001ffffU & (__Vdfg_Regularize_201794 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[84U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201731 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195273)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195273)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195273));
        __Vdfg_Regularize_201795 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195337)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195337)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195337));
    } else {
        __Vdfg_Regularize_201731 = __Vdfg_Regularize_201730;
        __Vdfg_Regularize_201795 = __Vdfg_Regularize_201794;
    }
    __Vdfg_Regularize_195274 = (0x0001ffffU & (__Vdfg_Regularize_201731 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[87U])));
    __Vdfg_Regularize_195338 = (0x0001ffffU & (__Vdfg_Regularize_201795 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[86U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201732 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195274)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195274)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195274));
        __Vdfg_Regularize_201796 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195338)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195338)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195338));
    } else {
        __Vdfg_Regularize_201732 = __Vdfg_Regularize_201731;
        __Vdfg_Regularize_201796 = __Vdfg_Regularize_201795;
    }
    __Vdfg_Regularize_195275 = (0x0001ffffU & (__Vdfg_Regularize_201732 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[89U])));
    __Vdfg_Regularize_195339 = (0x0001ffffU & (__Vdfg_Regularize_201796 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[88U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201733 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195275)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195275)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195275));
        vlSelfRef.__Vdfg_Regularize_201797 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195339)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195339)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195339));
    } else {
        vlSelfRef.__Vdfg_Regularize_201733 = __Vdfg_Regularize_201732;
        vlSelfRef.__Vdfg_Regularize_201797 = __Vdfg_Regularize_201796;
    }
    vlSelfRef.__Vdfg_Regularize_195276 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201733 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[91U])));
    vlSelfRef.__Vdfg_Regularize_195340 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201797 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[90U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201734 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195276)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195276)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195276));
        __Vdfg_Regularize_201798 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195340)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195340)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195340));
    } else {
        __Vdfg_Regularize_201734 = vlSelfRef.__Vdfg_Regularize_201733;
        __Vdfg_Regularize_201798 = vlSelfRef.__Vdfg_Regularize_201797;
    }
    __Vdfg_Regularize_195277 = (0x0001ffffU & (__Vdfg_Regularize_201734 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[93U])));
    __Vdfg_Regularize_195341 = (0x0001ffffU & (__Vdfg_Regularize_201798 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[92U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201735 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195277)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195277)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195277));
        __Vdfg_Regularize_201799 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195341)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195341)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195341));
    } else {
        __Vdfg_Regularize_201735 = __Vdfg_Regularize_201734;
        __Vdfg_Regularize_201799 = __Vdfg_Regularize_201798;
    }
    __Vdfg_Regularize_195278 = (0x0001ffffU & (__Vdfg_Regularize_201735 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[95U])));
    __Vdfg_Regularize_195342 = (0x0001ffffU & (__Vdfg_Regularize_201799 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[94U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201736 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195278)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195278)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195278));
        __Vdfg_Regularize_201800 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195342)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195342)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195342));
    } else {
        __Vdfg_Regularize_201736 = __Vdfg_Regularize_201735;
        __Vdfg_Regularize_201800 = __Vdfg_Regularize_201799;
    }
    __Vdfg_Regularize_195279 = (0x0001ffffU & (__Vdfg_Regularize_201736 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[97U])));
    __Vdfg_Regularize_195343 = (0x0001ffffU & (__Vdfg_Regularize_201800 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[96U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201737 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195279)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195279)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195279));
        __Vdfg_Regularize_201801 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195343)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195343)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195343));
    } else {
        __Vdfg_Regularize_201737 = __Vdfg_Regularize_201736;
        __Vdfg_Regularize_201801 = __Vdfg_Regularize_201800;
    }
    __Vdfg_Regularize_195280 = (0x0001ffffU & (__Vdfg_Regularize_201737 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[99U])));
    __Vdfg_Regularize_195344 = (0x0001ffffU & (__Vdfg_Regularize_201801 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[98U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201738 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195280)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195280)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195280));
        __Vdfg_Regularize_201802 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195344)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195344)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195344));
    } else {
        __Vdfg_Regularize_201738 = __Vdfg_Regularize_201737;
        __Vdfg_Regularize_201802 = __Vdfg_Regularize_201801;
    }
    __Vdfg_Regularize_195281 = (0x0001ffffU & (__Vdfg_Regularize_201738 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[101U])));
    __Vdfg_Regularize_195345 = (0x0001ffffU & (__Vdfg_Regularize_201802 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[100U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201739 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195281)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195281)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195281));
        __Vdfg_Regularize_201803 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195345)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195345)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195345));
    } else {
        __Vdfg_Regularize_201739 = __Vdfg_Regularize_201738;
        __Vdfg_Regularize_201803 = __Vdfg_Regularize_201802;
    }
    __Vdfg_Regularize_195282 = (0x0001ffffU & (__Vdfg_Regularize_201739 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[103U])));
    __Vdfg_Regularize_195346 = (0x0001ffffU & (__Vdfg_Regularize_201803 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[102U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201740 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195282)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195282)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195282));
        __Vdfg_Regularize_201804 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195346)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195346)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195346));
    } else {
        __Vdfg_Regularize_201740 = __Vdfg_Regularize_201739;
        __Vdfg_Regularize_201804 = __Vdfg_Regularize_201803;
    }
    __Vdfg_Regularize_195283 = (0x0001ffffU & (__Vdfg_Regularize_201740 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[105U])));
    __Vdfg_Regularize_195347 = (0x0001ffffU & (__Vdfg_Regularize_201804 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[104U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201741 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195283)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195283)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195283));
        __Vdfg_Regularize_201805 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195347)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195347)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195347));
    } else {
        __Vdfg_Regularize_201741 = __Vdfg_Regularize_201740;
        __Vdfg_Regularize_201805 = __Vdfg_Regularize_201804;
    }
    __Vdfg_Regularize_195284 = (0x0001ffffU & (__Vdfg_Regularize_201741 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[107U])));
    __Vdfg_Regularize_195348 = (0x0001ffffU & (__Vdfg_Regularize_201805 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[106U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201742 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195284)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195284)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195284));
        __Vdfg_Regularize_201806 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195348)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195348)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195348));
    } else {
        __Vdfg_Regularize_201742 = __Vdfg_Regularize_201741;
        __Vdfg_Regularize_201806 = __Vdfg_Regularize_201805;
    }
    __Vdfg_Regularize_195285 = (0x0001ffffU & (__Vdfg_Regularize_201742 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[109U])));
    __Vdfg_Regularize_195349 = (0x0001ffffU & (__Vdfg_Regularize_201806 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[108U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201743 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195285)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195285)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195285));
        __Vdfg_Regularize_201807 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195349)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195349)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195349));
    } else {
        __Vdfg_Regularize_201743 = __Vdfg_Regularize_201742;
        __Vdfg_Regularize_201807 = __Vdfg_Regularize_201806;
    }
    __Vdfg_Regularize_195286 = (0x0001ffffU & (__Vdfg_Regularize_201743 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[111U])));
    __Vdfg_Regularize_195350 = (0x0001ffffU & (__Vdfg_Regularize_201807 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[110U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201744 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195286)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195286)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195286));
        __Vdfg_Regularize_201808 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195350)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195350)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195350));
    } else {
        __Vdfg_Regularize_201744 = __Vdfg_Regularize_201743;
        __Vdfg_Regularize_201808 = __Vdfg_Regularize_201807;
    }
    __Vdfg_Regularize_195287 = (0x0001ffffU & (__Vdfg_Regularize_201744 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[113U])));
    __Vdfg_Regularize_195351 = (0x0001ffffU & (__Vdfg_Regularize_201808 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[112U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201745 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195287)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195287)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195287));
        __Vdfg_Regularize_201809 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195351)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195351)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195351));
    } else {
        __Vdfg_Regularize_201745 = __Vdfg_Regularize_201744;
        __Vdfg_Regularize_201809 = __Vdfg_Regularize_201808;
    }
    __Vdfg_Regularize_195288 = (0x0001ffffU & (__Vdfg_Regularize_201745 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[115U])));
    __Vdfg_Regularize_195352 = (0x0001ffffU & (__Vdfg_Regularize_201809 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[114U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201746 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195288)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195288)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195288));
        __Vdfg_Regularize_201810 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195352)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195352)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195352));
    } else {
        __Vdfg_Regularize_201746 = __Vdfg_Regularize_201745;
        __Vdfg_Regularize_201810 = __Vdfg_Regularize_201809;
    }
    __Vdfg_Regularize_195289 = (0x0001ffffU & (__Vdfg_Regularize_201746 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[117U])));
    __Vdfg_Regularize_195353 = (0x0001ffffU & (__Vdfg_Regularize_201810 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[116U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201747 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195289)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195289)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195289));
        __Vdfg_Regularize_201811 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195353)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195353)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195353));
    } else {
        __Vdfg_Regularize_201747 = __Vdfg_Regularize_201746;
        __Vdfg_Regularize_201811 = __Vdfg_Regularize_201810;
    }
    __Vdfg_Regularize_195290 = (0x0001ffffU & (__Vdfg_Regularize_201747 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[119U])));
    __Vdfg_Regularize_195354 = (0x0001ffffU & (__Vdfg_Regularize_201811 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[118U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201748 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195290)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195290)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195290));
        __Vdfg_Regularize_201812 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195354)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195354)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195354));
    } else {
        __Vdfg_Regularize_201748 = __Vdfg_Regularize_201747;
        __Vdfg_Regularize_201812 = __Vdfg_Regularize_201811;
    }
    __Vdfg_Regularize_195291 = (0x0001ffffU & (__Vdfg_Regularize_201748 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[121U])));
    __Vdfg_Regularize_195355 = (0x0001ffffU & (__Vdfg_Regularize_201812 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[120U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201749 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195291)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195291)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195291));
        __Vdfg_Regularize_201813 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195355)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195355)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195355));
    } else {
        __Vdfg_Regularize_201749 = __Vdfg_Regularize_201748;
        __Vdfg_Regularize_201813 = __Vdfg_Regularize_201812;
    }
    __Vdfg_Regularize_195292 = (0x0001ffffU & (__Vdfg_Regularize_201749 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[123U])));
    __Vdfg_Regularize_195356 = (0x0001ffffU & (__Vdfg_Regularize_201813 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[122U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201750 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195292)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195292)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195292));
        __Vdfg_Regularize_201814 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195356)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195356)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195356));
    } else {
        __Vdfg_Regularize_201750 = __Vdfg_Regularize_201749;
        __Vdfg_Regularize_201814 = __Vdfg_Regularize_201813;
    }
    __Vdfg_Regularize_195293 = (0x0001ffffU & (__Vdfg_Regularize_201750 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[125U])));
    __Vdfg_Regularize_195357 = (0x0001ffffU & (__Vdfg_Regularize_201814 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[124U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201751 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195293)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195293)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195293));
        __Vdfg_Regularize_201815 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195357)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195357)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195357));
    } else {
        __Vdfg_Regularize_201751 = __Vdfg_Regularize_201750;
        __Vdfg_Regularize_201815 = __Vdfg_Regularize_201814;
    }
    __Vdfg_Regularize_195294 = (0x0001ffffU & (__Vdfg_Regularize_201751 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[127U])));
    __Vdfg_Regularize_195358 = (0x0001ffffU & (__Vdfg_Regularize_201815 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[126U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195294)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195294)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195294)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195358)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195358)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195358)));
    } else {
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201751);
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201815);
    }
}

void Vensemble___024root___nba_sequent__TOP__4(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___nba_sequent__TOP__4\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195103;
    __Vdfg_Regularize_195103 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195104;
    __Vdfg_Regularize_195104 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195105;
    __Vdfg_Regularize_195105 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195106;
    __Vdfg_Regularize_195106 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195108;
    __Vdfg_Regularize_195108 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195109;
    __Vdfg_Regularize_195109 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195110;
    __Vdfg_Regularize_195110 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195111;
    __Vdfg_Regularize_195111 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195112;
    __Vdfg_Regularize_195112 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195114;
    __Vdfg_Regularize_195114 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195115;
    __Vdfg_Regularize_195115 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195116;
    __Vdfg_Regularize_195116 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195117;
    __Vdfg_Regularize_195117 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195118;
    __Vdfg_Regularize_195118 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195120;
    __Vdfg_Regularize_195120 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195121;
    __Vdfg_Regularize_195121 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195122;
    __Vdfg_Regularize_195122 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195123;
    __Vdfg_Regularize_195123 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195124;
    __Vdfg_Regularize_195124 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195125;
    __Vdfg_Regularize_195125 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195126;
    __Vdfg_Regularize_195126 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195127;
    __Vdfg_Regularize_195127 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195128;
    __Vdfg_Regularize_195128 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195129;
    __Vdfg_Regularize_195129 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195130;
    __Vdfg_Regularize_195130 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195131;
    __Vdfg_Regularize_195131 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195132;
    __Vdfg_Regularize_195132 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195133;
    __Vdfg_Regularize_195133 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195134;
    __Vdfg_Regularize_195134 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195135;
    __Vdfg_Regularize_195135 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195137;
    __Vdfg_Regularize_195137 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195138;
    __Vdfg_Regularize_195138 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195139;
    __Vdfg_Regularize_195139 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195140;
    __Vdfg_Regularize_195140 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195141;
    __Vdfg_Regularize_195141 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195143;
    __Vdfg_Regularize_195143 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195144;
    __Vdfg_Regularize_195144 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195145;
    __Vdfg_Regularize_195145 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195146;
    __Vdfg_Regularize_195146 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195147;
    __Vdfg_Regularize_195147 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195149;
    __Vdfg_Regularize_195149 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195150;
    __Vdfg_Regularize_195150 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195151;
    __Vdfg_Regularize_195151 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195152;
    __Vdfg_Regularize_195152 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195153;
    __Vdfg_Regularize_195153 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195154;
    __Vdfg_Regularize_195154 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195155;
    __Vdfg_Regularize_195155 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195156;
    __Vdfg_Regularize_195156 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195157;
    __Vdfg_Regularize_195157 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195158;
    __Vdfg_Regularize_195158 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195159;
    __Vdfg_Regularize_195159 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195160;
    __Vdfg_Regularize_195160 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195161;
    __Vdfg_Regularize_195161 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195162;
    __Vdfg_Regularize_195162 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195163;
    __Vdfg_Regularize_195163 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195164;
    __Vdfg_Regularize_195164 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195165;
    __Vdfg_Regularize_195165 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195166;
    __Vdfg_Regularize_195166 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195167;
    __Vdfg_Regularize_195167 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195168;
    __Vdfg_Regularize_195168 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195169;
    __Vdfg_Regularize_195169 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195170;
    __Vdfg_Regularize_195170 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195172;
    __Vdfg_Regularize_195172 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195173;
    __Vdfg_Regularize_195173 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195174;
    __Vdfg_Regularize_195174 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195175;
    __Vdfg_Regularize_195175 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195176;
    __Vdfg_Regularize_195176 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195178;
    __Vdfg_Regularize_195178 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195179;
    __Vdfg_Regularize_195179 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195180;
    __Vdfg_Regularize_195180 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195181;
    __Vdfg_Regularize_195181 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195182;
    __Vdfg_Regularize_195182 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195184;
    __Vdfg_Regularize_195184 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195185;
    __Vdfg_Regularize_195185 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195186;
    __Vdfg_Regularize_195186 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195187;
    __Vdfg_Regularize_195187 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195188;
    __Vdfg_Regularize_195188 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195189;
    __Vdfg_Regularize_195189 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195190;
    __Vdfg_Regularize_195190 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195191;
    __Vdfg_Regularize_195191 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195192;
    __Vdfg_Regularize_195192 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195193;
    __Vdfg_Regularize_195193 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195194;
    __Vdfg_Regularize_195194 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195195;
    __Vdfg_Regularize_195195 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195196;
    __Vdfg_Regularize_195196 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195197;
    __Vdfg_Regularize_195197 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195198;
    __Vdfg_Regularize_195198 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195199;
    __Vdfg_Regularize_195199 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195201;
    __Vdfg_Regularize_195201 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195202;
    __Vdfg_Regularize_195202 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195203;
    __Vdfg_Regularize_195203 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195204;
    __Vdfg_Regularize_195204 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195205;
    __Vdfg_Regularize_195205 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195207;
    __Vdfg_Regularize_195207 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195208;
    __Vdfg_Regularize_195208 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195209;
    __Vdfg_Regularize_195209 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195210;
    __Vdfg_Regularize_195210 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195211;
    __Vdfg_Regularize_195211 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195213;
    __Vdfg_Regularize_195213 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195214;
    __Vdfg_Regularize_195214 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195215;
    __Vdfg_Regularize_195215 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195216;
    __Vdfg_Regularize_195216 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195217;
    __Vdfg_Regularize_195217 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195218;
    __Vdfg_Regularize_195218 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195219;
    __Vdfg_Regularize_195219 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195220;
    __Vdfg_Regularize_195220 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195221;
    __Vdfg_Regularize_195221 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195222;
    __Vdfg_Regularize_195222 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195223;
    __Vdfg_Regularize_195223 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195224;
    __Vdfg_Regularize_195224 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195225;
    __Vdfg_Regularize_195225 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195226;
    __Vdfg_Regularize_195226 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195227;
    __Vdfg_Regularize_195227 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195228;
    __Vdfg_Regularize_195228 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195229;
    __Vdfg_Regularize_195229 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195230;
    __Vdfg_Regularize_195230 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201560;
    __Vdfg_Regularize_201560 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201561;
    __Vdfg_Regularize_201561 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201562;
    __Vdfg_Regularize_201562 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201563;
    __Vdfg_Regularize_201563 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201565;
    __Vdfg_Regularize_201565 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201566;
    __Vdfg_Regularize_201566 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201567;
    __Vdfg_Regularize_201567 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201568;
    __Vdfg_Regularize_201568 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201569;
    __Vdfg_Regularize_201569 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201571;
    __Vdfg_Regularize_201571 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201572;
    __Vdfg_Regularize_201572 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201573;
    __Vdfg_Regularize_201573 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201574;
    __Vdfg_Regularize_201574 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201575;
    __Vdfg_Regularize_201575 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201577;
    __Vdfg_Regularize_201577 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201578;
    __Vdfg_Regularize_201578 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201579;
    __Vdfg_Regularize_201579 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201580;
    __Vdfg_Regularize_201580 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201581;
    __Vdfg_Regularize_201581 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201583;
    __Vdfg_Regularize_201583 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201584;
    __Vdfg_Regularize_201584 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201585;
    __Vdfg_Regularize_201585 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201586;
    __Vdfg_Regularize_201586 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201587;
    __Vdfg_Regularize_201587 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201589;
    __Vdfg_Regularize_201589 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201590;
    __Vdfg_Regularize_201590 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201591;
    __Vdfg_Regularize_201591 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201592;
    __Vdfg_Regularize_201592 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201594;
    __Vdfg_Regularize_201594 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201595;
    __Vdfg_Regularize_201595 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201596;
    __Vdfg_Regularize_201596 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201597;
    __Vdfg_Regularize_201597 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201598;
    __Vdfg_Regularize_201598 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201600;
    __Vdfg_Regularize_201600 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201601;
    __Vdfg_Regularize_201601 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201602;
    __Vdfg_Regularize_201602 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201603;
    __Vdfg_Regularize_201603 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201604;
    __Vdfg_Regularize_201604 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201606;
    __Vdfg_Regularize_201606 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201607;
    __Vdfg_Regularize_201607 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201608;
    __Vdfg_Regularize_201608 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201609;
    __Vdfg_Regularize_201609 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201610;
    __Vdfg_Regularize_201610 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201611;
    __Vdfg_Regularize_201611 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201612;
    __Vdfg_Regularize_201612 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201613;
    __Vdfg_Regularize_201613 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201614;
    __Vdfg_Regularize_201614 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201615;
    __Vdfg_Regularize_201615 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201616;
    __Vdfg_Regularize_201616 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201617;
    __Vdfg_Regularize_201617 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201618;
    __Vdfg_Regularize_201618 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201619;
    __Vdfg_Regularize_201619 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201620;
    __Vdfg_Regularize_201620 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201621;
    __Vdfg_Regularize_201621 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201622;
    __Vdfg_Regularize_201622 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201623;
    __Vdfg_Regularize_201623 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201624;
    __Vdfg_Regularize_201624 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201625;
    __Vdfg_Regularize_201625 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201626;
    __Vdfg_Regularize_201626 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201627;
    __Vdfg_Regularize_201627 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201629;
    __Vdfg_Regularize_201629 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201630;
    __Vdfg_Regularize_201630 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201631;
    __Vdfg_Regularize_201631 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201632;
    __Vdfg_Regularize_201632 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201633;
    __Vdfg_Regularize_201633 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201635;
    __Vdfg_Regularize_201635 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201636;
    __Vdfg_Regularize_201636 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201637;
    __Vdfg_Regularize_201637 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201638;
    __Vdfg_Regularize_201638 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201639;
    __Vdfg_Regularize_201639 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201641;
    __Vdfg_Regularize_201641 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201642;
    __Vdfg_Regularize_201642 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201643;
    __Vdfg_Regularize_201643 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201644;
    __Vdfg_Regularize_201644 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201645;
    __Vdfg_Regularize_201645 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201647;
    __Vdfg_Regularize_201647 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201648;
    __Vdfg_Regularize_201648 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201649;
    __Vdfg_Regularize_201649 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201650;
    __Vdfg_Regularize_201650 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201651;
    __Vdfg_Regularize_201651 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201653;
    __Vdfg_Regularize_201653 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201654;
    __Vdfg_Regularize_201654 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201655;
    __Vdfg_Regularize_201655 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201656;
    __Vdfg_Regularize_201656 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201658;
    __Vdfg_Regularize_201658 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201659;
    __Vdfg_Regularize_201659 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201660;
    __Vdfg_Regularize_201660 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201661;
    __Vdfg_Regularize_201661 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201662;
    __Vdfg_Regularize_201662 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201664;
    __Vdfg_Regularize_201664 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201665;
    __Vdfg_Regularize_201665 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201666;
    __Vdfg_Regularize_201666 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201667;
    __Vdfg_Regularize_201667 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201668;
    __Vdfg_Regularize_201668 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201670;
    __Vdfg_Regularize_201670 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201671;
    __Vdfg_Regularize_201671 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201672;
    __Vdfg_Regularize_201672 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201673;
    __Vdfg_Regularize_201673 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201674;
    __Vdfg_Regularize_201674 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201675;
    __Vdfg_Regularize_201675 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201676;
    __Vdfg_Regularize_201676 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201677;
    __Vdfg_Regularize_201677 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201678;
    __Vdfg_Regularize_201678 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201679;
    __Vdfg_Regularize_201679 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201680;
    __Vdfg_Regularize_201680 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201681;
    __Vdfg_Regularize_201681 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201682;
    __Vdfg_Regularize_201682 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201683;
    __Vdfg_Regularize_201683 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201684;
    __Vdfg_Regularize_201684 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201685;
    __Vdfg_Regularize_201685 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201686;
    __Vdfg_Regularize_201686 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201687;
    __Vdfg_Regularize_201687 = 0;
    // Body
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) {
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__valid_pipe 
            = ((2U & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__valid_pipe) 
                      << 1U)) | (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__accept));
        if (vlSelfRef.__Vdfg_Regularize_195589) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_195637) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_195685) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_195733) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_195781) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_195829) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_195877) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_195925) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_195973) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196021) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196069) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196117) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196165) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196213) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196261) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196309) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196357) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196405) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196453) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196501) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196549) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196597) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196645) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196693) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196741) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196789) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196837) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196885) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196933) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_196981) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197029) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197077) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197125) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197173) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197221) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197269) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197317) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197365) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197413) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197461) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197509) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197557) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197605) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197653) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197701) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197749) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197797) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197845) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197893) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197941) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_197989) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198037) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198085) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198133) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198181) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198229) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198277) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198325) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198373) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198421) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198469) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198517) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198565) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
        }
        if (vlSelfRef.__Vdfg_Regularize_198613) {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & ((::IData)(0x0010U) 
                                  + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U)));
        } else {
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)));
            vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
        }
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
            = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                               ? ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                  - (::IData)(0x0040U))
                               : (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
    } else {
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__valid_pipe = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
    }
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
        = ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) 
           && VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                          (0x0000ffffU & ((::IData)(0x0040U) 
                                          + (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)))));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 4U)));
    ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 4U)));
    vlSelfRef.__Vdfg_Regularize_195543 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195591 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195639 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195687 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195735 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195783 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195831 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195879 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195927 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195975 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196023 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196071 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196119 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196167 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196215 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196263 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196311 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196359 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196407 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196455 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196503 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196551 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196599 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196647 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196695 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196743 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196791 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196839 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196887 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196935 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196983 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197031 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197079 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197127 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197175 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197223 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197271 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197319 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197367 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197415 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197463 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197511 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197559 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197607 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197655 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197703 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197751 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197799 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197847 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197895 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197943 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197991 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198039 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198087 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198135 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198183 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198231 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198279 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198327 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198375 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198423 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198471 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198519 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198567 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201560 = ((0x00010000U & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201624 = ((0x00010000U & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_189214 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195543 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[63U])));
    vlSelfRef.__Vdfg_Regularize_189260 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195591 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[62U])));
    vlSelfRef.__Vdfg_Regularize_189306 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195639 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[61U])));
    vlSelfRef.__Vdfg_Regularize_189352 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195687 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[60U])));
    vlSelfRef.__Vdfg_Regularize_189398 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195735 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[59U])));
    vlSelfRef.__Vdfg_Regularize_189444 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195783 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[58U])));
    vlSelfRef.__Vdfg_Regularize_189490 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195831 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[57U])));
    vlSelfRef.__Vdfg_Regularize_189536 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195879 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[56U])));
    vlSelfRef.__Vdfg_Regularize_189582 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195927 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[55U])));
    vlSelfRef.__Vdfg_Regularize_189628 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195975 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[54U])));
    vlSelfRef.__Vdfg_Regularize_189674 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196023 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[53U])));
    vlSelfRef.__Vdfg_Regularize_189720 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196071 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[52U])));
    vlSelfRef.__Vdfg_Regularize_189766 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196119 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[51U])));
    vlSelfRef.__Vdfg_Regularize_189812 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196167 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[50U])));
    vlSelfRef.__Vdfg_Regularize_189858 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196215 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[49U])));
    vlSelfRef.__Vdfg_Regularize_189904 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196263 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[48U])));
    vlSelfRef.__Vdfg_Regularize_189950 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196311 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[47U])));
    vlSelfRef.__Vdfg_Regularize_189996 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196359 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[46U])));
    vlSelfRef.__Vdfg_Regularize_190042 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196407 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[45U])));
    vlSelfRef.__Vdfg_Regularize_190088 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196455 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[44U])));
    vlSelfRef.__Vdfg_Regularize_190134 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196503 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[43U])));
    vlSelfRef.__Vdfg_Regularize_190180 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196551 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[42U])));
    vlSelfRef.__Vdfg_Regularize_190226 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196599 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[41U])));
    vlSelfRef.__Vdfg_Regularize_190272 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196647 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[40U])));
    vlSelfRef.__Vdfg_Regularize_190318 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196695 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[39U])));
    vlSelfRef.__Vdfg_Regularize_190364 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196743 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[38U])));
    vlSelfRef.__Vdfg_Regularize_190410 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196791 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[37U])));
    vlSelfRef.__Vdfg_Regularize_190456 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196839 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[36U])));
    vlSelfRef.__Vdfg_Regularize_190502 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196887 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[35U])));
    vlSelfRef.__Vdfg_Regularize_190548 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196935 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[34U])));
    vlSelfRef.__Vdfg_Regularize_190594 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196983 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[33U])));
    vlSelfRef.__Vdfg_Regularize_190640 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197031 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[32U])));
    vlSelfRef.__Vdfg_Regularize_190686 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197079 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[31U])));
    vlSelfRef.__Vdfg_Regularize_190732 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197127 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[30U])));
    vlSelfRef.__Vdfg_Regularize_190778 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197175 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[29U])));
    vlSelfRef.__Vdfg_Regularize_190824 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197223 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[28U])));
    vlSelfRef.__Vdfg_Regularize_190870 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197271 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[27U])));
    vlSelfRef.__Vdfg_Regularize_190916 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197319 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[26U])));
    vlSelfRef.__Vdfg_Regularize_190962 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197367 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[25U])));
    vlSelfRef.__Vdfg_Regularize_191008 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197415 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[24U])));
    vlSelfRef.__Vdfg_Regularize_191054 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197463 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[23U])));
    vlSelfRef.__Vdfg_Regularize_191100 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197511 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[22U])));
    vlSelfRef.__Vdfg_Regularize_191146 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197559 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[21U])));
    vlSelfRef.__Vdfg_Regularize_191192 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197607 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[20U])));
    vlSelfRef.__Vdfg_Regularize_191238 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197655 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[19U])));
    vlSelfRef.__Vdfg_Regularize_191284 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197703 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[18U])));
    vlSelfRef.__Vdfg_Regularize_191330 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197751 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[17U])));
    vlSelfRef.__Vdfg_Regularize_191376 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197799 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[16U])));
    vlSelfRef.__Vdfg_Regularize_191422 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197847 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[15U])));
    vlSelfRef.__Vdfg_Regularize_191468 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197895 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[14U])));
    vlSelfRef.__Vdfg_Regularize_191514 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197943 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[13U])));
    vlSelfRef.__Vdfg_Regularize_191560 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197991 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[12U])));
    vlSelfRef.__Vdfg_Regularize_191606 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198039 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[11U])));
    vlSelfRef.__Vdfg_Regularize_191652 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198087 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[10U])));
    vlSelfRef.__Vdfg_Regularize_191698 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198135 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[9U])));
    vlSelfRef.__Vdfg_Regularize_191744 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198183 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[8U])));
    vlSelfRef.__Vdfg_Regularize_191790 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198231 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[7U])));
    vlSelfRef.__Vdfg_Regularize_191836 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198279 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[6U])));
    vlSelfRef.__Vdfg_Regularize_191882 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198327 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[5U])));
    vlSelfRef.__Vdfg_Regularize_191928 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198375 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[4U])));
    vlSelfRef.__Vdfg_Regularize_191974 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198423 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[3U])));
    vlSelfRef.__Vdfg_Regularize_192020 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198471 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[2U])));
    vlSelfRef.__Vdfg_Regularize_192066 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198519 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[1U])));
    vlSelfRef.__Vdfg_Regularize_192112 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198567 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[0U])));
    __Vdfg_Regularize_195103 = (0x0001ffffU & (__Vdfg_Regularize_201560 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[1U])));
    __Vdfg_Regularize_195167 = (0x0001ffffU & (__Vdfg_Regularize_201624 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[0U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201561 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195103)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195103)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195103));
        __Vdfg_Regularize_201625 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195167)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195167)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195167));
    } else {
        __Vdfg_Regularize_201561 = __Vdfg_Regularize_201560;
        __Vdfg_Regularize_201625 = __Vdfg_Regularize_201624;
    }
    __Vdfg_Regularize_195104 = (0x0001ffffU & (__Vdfg_Regularize_201561 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[3U])));
    __Vdfg_Regularize_195168 = (0x0001ffffU & (__Vdfg_Regularize_201625 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[2U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201562 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195104)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195104)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195104));
        __Vdfg_Regularize_201626 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195168)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195168)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195168));
    } else {
        __Vdfg_Regularize_201562 = __Vdfg_Regularize_201561;
        __Vdfg_Regularize_201626 = __Vdfg_Regularize_201625;
    }
    __Vdfg_Regularize_195105 = (0x0001ffffU & (__Vdfg_Regularize_201562 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[5U])));
    __Vdfg_Regularize_195169 = (0x0001ffffU & (__Vdfg_Regularize_201626 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[4U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201563 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195105)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195105)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195105));
        __Vdfg_Regularize_201627 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195169)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195169)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195169));
    } else {
        __Vdfg_Regularize_201563 = __Vdfg_Regularize_201562;
        __Vdfg_Regularize_201627 = __Vdfg_Regularize_201626;
    }
    __Vdfg_Regularize_195106 = (0x0001ffffU & (__Vdfg_Regularize_201563 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[7U])));
    __Vdfg_Regularize_195170 = (0x0001ffffU & (__Vdfg_Regularize_201627 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[6U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201564 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195106)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195106)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195106));
        vlSelfRef.__Vdfg_Regularize_201628 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195170)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195170)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195170));
    } else {
        vlSelfRef.__Vdfg_Regularize_201564 = __Vdfg_Regularize_201563;
        vlSelfRef.__Vdfg_Regularize_201628 = __Vdfg_Regularize_201627;
    }
    vlSelfRef.__Vdfg_Regularize_195107 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201564 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[9U])));
    vlSelfRef.__Vdfg_Regularize_195171 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201628 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[8U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201565 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195107)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195107)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195107));
        __Vdfg_Regularize_201629 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195171)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195171)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195171));
    } else {
        __Vdfg_Regularize_201565 = vlSelfRef.__Vdfg_Regularize_201564;
        __Vdfg_Regularize_201629 = vlSelfRef.__Vdfg_Regularize_201628;
    }
    __Vdfg_Regularize_195108 = (0x0001ffffU & (__Vdfg_Regularize_201565 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[11U])));
    __Vdfg_Regularize_195172 = (0x0001ffffU & (__Vdfg_Regularize_201629 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[10U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201566 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195108)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195108)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195108));
        __Vdfg_Regularize_201630 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195172)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195172)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195172));
    } else {
        __Vdfg_Regularize_201566 = __Vdfg_Regularize_201565;
        __Vdfg_Regularize_201630 = __Vdfg_Regularize_201629;
    }
    __Vdfg_Regularize_195109 = (0x0001ffffU & (__Vdfg_Regularize_201566 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[13U])));
    __Vdfg_Regularize_195173 = (0x0001ffffU & (__Vdfg_Regularize_201630 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[12U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201567 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195109)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195109)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195109));
        __Vdfg_Regularize_201631 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195173)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195173)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195173));
    } else {
        __Vdfg_Regularize_201567 = __Vdfg_Regularize_201566;
        __Vdfg_Regularize_201631 = __Vdfg_Regularize_201630;
    }
    __Vdfg_Regularize_195110 = (0x0001ffffU & (__Vdfg_Regularize_201567 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[15U])));
    __Vdfg_Regularize_195174 = (0x0001ffffU & (__Vdfg_Regularize_201631 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[14U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201568 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195110)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195110)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195110));
        __Vdfg_Regularize_201632 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195174)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195174)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195174));
    } else {
        __Vdfg_Regularize_201568 = __Vdfg_Regularize_201567;
        __Vdfg_Regularize_201632 = __Vdfg_Regularize_201631;
    }
    __Vdfg_Regularize_195111 = (0x0001ffffU & (__Vdfg_Regularize_201568 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[17U])));
    __Vdfg_Regularize_195175 = (0x0001ffffU & (__Vdfg_Regularize_201632 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[16U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201569 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195111)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195111)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195111));
        __Vdfg_Regularize_201633 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195175)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195175)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195175));
    } else {
        __Vdfg_Regularize_201569 = __Vdfg_Regularize_201568;
        __Vdfg_Regularize_201633 = __Vdfg_Regularize_201632;
    }
    __Vdfg_Regularize_195112 = (0x0001ffffU & (__Vdfg_Regularize_201569 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[19U])));
    __Vdfg_Regularize_195176 = (0x0001ffffU & (__Vdfg_Regularize_201633 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[18U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201570 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195112)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195112)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195112));
        vlSelfRef.__Vdfg_Regularize_201634 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195176)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195176)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195176));
    } else {
        vlSelfRef.__Vdfg_Regularize_201570 = __Vdfg_Regularize_201569;
        vlSelfRef.__Vdfg_Regularize_201634 = __Vdfg_Regularize_201633;
    }
    vlSelfRef.__Vdfg_Regularize_195113 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201570 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[21U])));
    vlSelfRef.__Vdfg_Regularize_195177 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201634 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[20U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201571 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195113)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195113)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195113));
        __Vdfg_Regularize_201635 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195177)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195177)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195177));
    } else {
        __Vdfg_Regularize_201571 = vlSelfRef.__Vdfg_Regularize_201570;
        __Vdfg_Regularize_201635 = vlSelfRef.__Vdfg_Regularize_201634;
    }
    __Vdfg_Regularize_195114 = (0x0001ffffU & (__Vdfg_Regularize_201571 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[23U])));
    __Vdfg_Regularize_195178 = (0x0001ffffU & (__Vdfg_Regularize_201635 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[22U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201572 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195114)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195114)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195114));
        __Vdfg_Regularize_201636 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195178)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195178)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195178));
    } else {
        __Vdfg_Regularize_201572 = __Vdfg_Regularize_201571;
        __Vdfg_Regularize_201636 = __Vdfg_Regularize_201635;
    }
    __Vdfg_Regularize_195115 = (0x0001ffffU & (__Vdfg_Regularize_201572 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[25U])));
    __Vdfg_Regularize_195179 = (0x0001ffffU & (__Vdfg_Regularize_201636 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[24U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201573 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195115)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195115)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195115));
        __Vdfg_Regularize_201637 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195179)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195179)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195179));
    } else {
        __Vdfg_Regularize_201573 = __Vdfg_Regularize_201572;
        __Vdfg_Regularize_201637 = __Vdfg_Regularize_201636;
    }
    __Vdfg_Regularize_195116 = (0x0001ffffU & (__Vdfg_Regularize_201573 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[27U])));
    __Vdfg_Regularize_195180 = (0x0001ffffU & (__Vdfg_Regularize_201637 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[26U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201574 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195116)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195116)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195116));
        __Vdfg_Regularize_201638 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195180)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195180)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195180));
    } else {
        __Vdfg_Regularize_201574 = __Vdfg_Regularize_201573;
        __Vdfg_Regularize_201638 = __Vdfg_Regularize_201637;
    }
    __Vdfg_Regularize_195117 = (0x0001ffffU & (__Vdfg_Regularize_201574 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[29U])));
    __Vdfg_Regularize_195181 = (0x0001ffffU & (__Vdfg_Regularize_201638 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[28U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201575 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195117)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195117)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195117));
        __Vdfg_Regularize_201639 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195181)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195181)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195181));
    } else {
        __Vdfg_Regularize_201575 = __Vdfg_Regularize_201574;
        __Vdfg_Regularize_201639 = __Vdfg_Regularize_201638;
    }
    __Vdfg_Regularize_195118 = (0x0001ffffU & (__Vdfg_Regularize_201575 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[31U])));
    __Vdfg_Regularize_195182 = (0x0001ffffU & (__Vdfg_Regularize_201639 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[30U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201576 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195118)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195118)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195118));
        vlSelfRef.__Vdfg_Regularize_201640 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195182)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195182)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195182));
    } else {
        vlSelfRef.__Vdfg_Regularize_201576 = __Vdfg_Regularize_201575;
        vlSelfRef.__Vdfg_Regularize_201640 = __Vdfg_Regularize_201639;
    }
    vlSelfRef.__Vdfg_Regularize_195119 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201576 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[33U])));
    vlSelfRef.__Vdfg_Regularize_195183 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201640 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[32U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201577 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195119)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195119)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195119));
        __Vdfg_Regularize_201641 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195183)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195183)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195183));
    } else {
        __Vdfg_Regularize_201577 = vlSelfRef.__Vdfg_Regularize_201576;
        __Vdfg_Regularize_201641 = vlSelfRef.__Vdfg_Regularize_201640;
    }
    __Vdfg_Regularize_195120 = (0x0001ffffU & (__Vdfg_Regularize_201577 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[35U])));
    __Vdfg_Regularize_195184 = (0x0001ffffU & (__Vdfg_Regularize_201641 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[34U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201578 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195120)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195120)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195120));
        __Vdfg_Regularize_201642 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195184)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195184)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195184));
    } else {
        __Vdfg_Regularize_201578 = __Vdfg_Regularize_201577;
        __Vdfg_Regularize_201642 = __Vdfg_Regularize_201641;
    }
    __Vdfg_Regularize_195121 = (0x0001ffffU & (__Vdfg_Regularize_201578 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[37U])));
    __Vdfg_Regularize_195185 = (0x0001ffffU & (__Vdfg_Regularize_201642 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[36U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201579 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195121)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195121)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195121));
        __Vdfg_Regularize_201643 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195185)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195185)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195185));
    } else {
        __Vdfg_Regularize_201579 = __Vdfg_Regularize_201578;
        __Vdfg_Regularize_201643 = __Vdfg_Regularize_201642;
    }
    __Vdfg_Regularize_195122 = (0x0001ffffU & (__Vdfg_Regularize_201579 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[39U])));
    __Vdfg_Regularize_195186 = (0x0001ffffU & (__Vdfg_Regularize_201643 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[38U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201580 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195122)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195122)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195122));
        __Vdfg_Regularize_201644 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195186)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195186)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195186));
    } else {
        __Vdfg_Regularize_201580 = __Vdfg_Regularize_201579;
        __Vdfg_Regularize_201644 = __Vdfg_Regularize_201643;
    }
    __Vdfg_Regularize_195123 = (0x0001ffffU & (__Vdfg_Regularize_201580 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[41U])));
    __Vdfg_Regularize_195187 = (0x0001ffffU & (__Vdfg_Regularize_201644 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[40U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201581 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195123)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195123)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195123));
        __Vdfg_Regularize_201645 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195187)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195187)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195187));
    } else {
        __Vdfg_Regularize_201581 = __Vdfg_Regularize_201580;
        __Vdfg_Regularize_201645 = __Vdfg_Regularize_201644;
    }
    __Vdfg_Regularize_195124 = (0x0001ffffU & (__Vdfg_Regularize_201581 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[43U])));
    __Vdfg_Regularize_195188 = (0x0001ffffU & (__Vdfg_Regularize_201645 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[42U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201582 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195124)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195124)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195124));
        vlSelfRef.__Vdfg_Regularize_201646 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195188)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195188)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195188));
    } else {
        vlSelfRef.__Vdfg_Regularize_201582 = __Vdfg_Regularize_201581;
        vlSelfRef.__Vdfg_Regularize_201646 = __Vdfg_Regularize_201645;
    }
    __Vdfg_Regularize_195125 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201582 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[45U])));
    __Vdfg_Regularize_195189 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201646 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[44U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201583 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195125)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195125)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195125));
        __Vdfg_Regularize_201647 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195189)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195189)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195189));
    } else {
        __Vdfg_Regularize_201583 = vlSelfRef.__Vdfg_Regularize_201582;
        __Vdfg_Regularize_201647 = vlSelfRef.__Vdfg_Regularize_201646;
    }
    __Vdfg_Regularize_195126 = (0x0001ffffU & (__Vdfg_Regularize_201583 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[47U])));
    __Vdfg_Regularize_195190 = (0x0001ffffU & (__Vdfg_Regularize_201647 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[46U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201584 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195126)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195126)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195126));
        __Vdfg_Regularize_201648 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195190)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195190)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195190));
    } else {
        __Vdfg_Regularize_201584 = __Vdfg_Regularize_201583;
        __Vdfg_Regularize_201648 = __Vdfg_Regularize_201647;
    }
    __Vdfg_Regularize_195127 = (0x0001ffffU & (__Vdfg_Regularize_201584 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[49U])));
    __Vdfg_Regularize_195191 = (0x0001ffffU & (__Vdfg_Regularize_201648 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[48U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201585 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195127)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195127)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195127));
        __Vdfg_Regularize_201649 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195191)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195191)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195191));
    } else {
        __Vdfg_Regularize_201585 = __Vdfg_Regularize_201584;
        __Vdfg_Regularize_201649 = __Vdfg_Regularize_201648;
    }
    __Vdfg_Regularize_195128 = (0x0001ffffU & (__Vdfg_Regularize_201585 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[51U])));
    __Vdfg_Regularize_195192 = (0x0001ffffU & (__Vdfg_Regularize_201649 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[50U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201586 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195128)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195128)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195128));
        __Vdfg_Regularize_201650 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195192)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195192)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195192));
    } else {
        __Vdfg_Regularize_201586 = __Vdfg_Regularize_201585;
        __Vdfg_Regularize_201650 = __Vdfg_Regularize_201649;
    }
    __Vdfg_Regularize_195129 = (0x0001ffffU & (__Vdfg_Regularize_201586 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[53U])));
    __Vdfg_Regularize_195193 = (0x0001ffffU & (__Vdfg_Regularize_201650 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[52U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201587 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195129)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195129)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195129));
        __Vdfg_Regularize_201651 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195193)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195193)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195193));
    } else {
        __Vdfg_Regularize_201587 = __Vdfg_Regularize_201586;
        __Vdfg_Regularize_201651 = __Vdfg_Regularize_201650;
    }
    __Vdfg_Regularize_195130 = (0x0001ffffU & (__Vdfg_Regularize_201587 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[55U])));
    __Vdfg_Regularize_195194 = (0x0001ffffU & (__Vdfg_Regularize_201651 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[54U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201588 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195130)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195130)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195130));
        vlSelfRef.__Vdfg_Regularize_201652 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195194)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195194)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195194));
    } else {
        vlSelfRef.__Vdfg_Regularize_201588 = __Vdfg_Regularize_201587;
        vlSelfRef.__Vdfg_Regularize_201652 = __Vdfg_Regularize_201651;
    }
    __Vdfg_Regularize_195131 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201588 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[57U])));
    __Vdfg_Regularize_195195 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201652 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[56U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201589 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195131)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195131)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195131));
        __Vdfg_Regularize_201653 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195195)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195195)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195195));
    } else {
        __Vdfg_Regularize_201589 = vlSelfRef.__Vdfg_Regularize_201588;
        __Vdfg_Regularize_201653 = vlSelfRef.__Vdfg_Regularize_201652;
    }
    __Vdfg_Regularize_195132 = (0x0001ffffU & (__Vdfg_Regularize_201589 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[59U])));
    __Vdfg_Regularize_195196 = (0x0001ffffU & (__Vdfg_Regularize_201653 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[58U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201590 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195132)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195132)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195132));
        __Vdfg_Regularize_201654 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195196)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195196)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195196));
    } else {
        __Vdfg_Regularize_201590 = __Vdfg_Regularize_201589;
        __Vdfg_Regularize_201654 = __Vdfg_Regularize_201653;
    }
    __Vdfg_Regularize_195133 = (0x0001ffffU & (__Vdfg_Regularize_201590 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[61U])));
    __Vdfg_Regularize_195197 = (0x0001ffffU & (__Vdfg_Regularize_201654 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[60U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201591 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195133)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195133)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195133));
        __Vdfg_Regularize_201655 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195197)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195197)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195197));
    } else {
        __Vdfg_Regularize_201591 = __Vdfg_Regularize_201590;
        __Vdfg_Regularize_201655 = __Vdfg_Regularize_201654;
    }
    __Vdfg_Regularize_195134 = (0x0001ffffU & (__Vdfg_Regularize_201591 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[63U])));
    __Vdfg_Regularize_195198 = (0x0001ffffU & (__Vdfg_Regularize_201655 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[62U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201592 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195134)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195134)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195134));
        __Vdfg_Regularize_201656 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195198)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195198)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195198));
    } else {
        __Vdfg_Regularize_201592 = __Vdfg_Regularize_201591;
        __Vdfg_Regularize_201656 = __Vdfg_Regularize_201655;
    }
    __Vdfg_Regularize_195135 = (0x0001ffffU & (__Vdfg_Regularize_201592 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[65U])));
    __Vdfg_Regularize_195199 = (0x0001ffffU & (__Vdfg_Regularize_201656 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[64U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201593 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195135)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195135)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195135));
        vlSelfRef.__Vdfg_Regularize_201657 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195199)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195199)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195199));
    } else {
        vlSelfRef.__Vdfg_Regularize_201593 = __Vdfg_Regularize_201592;
        vlSelfRef.__Vdfg_Regularize_201657 = __Vdfg_Regularize_201656;
    }
    vlSelfRef.__Vdfg_Regularize_195136 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201593 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[67U])));
    vlSelfRef.__Vdfg_Regularize_195200 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201657 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[66U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201594 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195136)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195136)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195136));
        __Vdfg_Regularize_201658 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195200)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195200)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195200));
    } else {
        __Vdfg_Regularize_201594 = vlSelfRef.__Vdfg_Regularize_201593;
        __Vdfg_Regularize_201658 = vlSelfRef.__Vdfg_Regularize_201657;
    }
    __Vdfg_Regularize_195137 = (0x0001ffffU & (__Vdfg_Regularize_201594 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[69U])));
    __Vdfg_Regularize_195201 = (0x0001ffffU & (__Vdfg_Regularize_201658 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[68U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201595 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195137)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195137)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195137));
        __Vdfg_Regularize_201659 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195201)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195201)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195201));
    } else {
        __Vdfg_Regularize_201595 = __Vdfg_Regularize_201594;
        __Vdfg_Regularize_201659 = __Vdfg_Regularize_201658;
    }
    __Vdfg_Regularize_195138 = (0x0001ffffU & (__Vdfg_Regularize_201595 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[71U])));
    __Vdfg_Regularize_195202 = (0x0001ffffU & (__Vdfg_Regularize_201659 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[70U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201596 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195138)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195138)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195138));
        __Vdfg_Regularize_201660 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195202)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195202)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195202));
    } else {
        __Vdfg_Regularize_201596 = __Vdfg_Regularize_201595;
        __Vdfg_Regularize_201660 = __Vdfg_Regularize_201659;
    }
    __Vdfg_Regularize_195139 = (0x0001ffffU & (__Vdfg_Regularize_201596 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[73U])));
    __Vdfg_Regularize_195203 = (0x0001ffffU & (__Vdfg_Regularize_201660 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[72U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201597 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195139)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195139)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195139));
        __Vdfg_Regularize_201661 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195203)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195203)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195203));
    } else {
        __Vdfg_Regularize_201597 = __Vdfg_Regularize_201596;
        __Vdfg_Regularize_201661 = __Vdfg_Regularize_201660;
    }
    __Vdfg_Regularize_195140 = (0x0001ffffU & (__Vdfg_Regularize_201597 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[75U])));
    __Vdfg_Regularize_195204 = (0x0001ffffU & (__Vdfg_Regularize_201661 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[74U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201598 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195140)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195140)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195140));
        __Vdfg_Regularize_201662 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195204)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195204)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195204));
    } else {
        __Vdfg_Regularize_201598 = __Vdfg_Regularize_201597;
        __Vdfg_Regularize_201662 = __Vdfg_Regularize_201661;
    }
    __Vdfg_Regularize_195141 = (0x0001ffffU & (__Vdfg_Regularize_201598 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[77U])));
    __Vdfg_Regularize_195205 = (0x0001ffffU & (__Vdfg_Regularize_201662 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[76U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201599 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195141)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195141)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195141));
        vlSelfRef.__Vdfg_Regularize_201663 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195205)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195205)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195205));
    } else {
        vlSelfRef.__Vdfg_Regularize_201599 = __Vdfg_Regularize_201598;
        vlSelfRef.__Vdfg_Regularize_201663 = __Vdfg_Regularize_201662;
    }
    vlSelfRef.__Vdfg_Regularize_195142 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201599 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[79U])));
    vlSelfRef.__Vdfg_Regularize_195206 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201663 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[78U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201600 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195142)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195142)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195142));
        __Vdfg_Regularize_201664 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195206)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195206)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195206));
    } else {
        __Vdfg_Regularize_201600 = vlSelfRef.__Vdfg_Regularize_201599;
        __Vdfg_Regularize_201664 = vlSelfRef.__Vdfg_Regularize_201663;
    }
    __Vdfg_Regularize_195143 = (0x0001ffffU & (__Vdfg_Regularize_201600 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[81U])));
    __Vdfg_Regularize_195207 = (0x0001ffffU & (__Vdfg_Regularize_201664 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[80U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201601 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195143)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195143)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195143));
        __Vdfg_Regularize_201665 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195207)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195207)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195207));
    } else {
        __Vdfg_Regularize_201601 = __Vdfg_Regularize_201600;
        __Vdfg_Regularize_201665 = __Vdfg_Regularize_201664;
    }
    __Vdfg_Regularize_195144 = (0x0001ffffU & (__Vdfg_Regularize_201601 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[83U])));
    __Vdfg_Regularize_195208 = (0x0001ffffU & (__Vdfg_Regularize_201665 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[82U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201602 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195144)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195144)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195144));
        __Vdfg_Regularize_201666 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195208)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195208)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195208));
    } else {
        __Vdfg_Regularize_201602 = __Vdfg_Regularize_201601;
        __Vdfg_Regularize_201666 = __Vdfg_Regularize_201665;
    }
    __Vdfg_Regularize_195145 = (0x0001ffffU & (__Vdfg_Regularize_201602 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[85U])));
    __Vdfg_Regularize_195209 = (0x0001ffffU & (__Vdfg_Regularize_201666 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[84U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201603 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195145)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195145)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195145));
        __Vdfg_Regularize_201667 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195209)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195209)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195209));
    } else {
        __Vdfg_Regularize_201603 = __Vdfg_Regularize_201602;
        __Vdfg_Regularize_201667 = __Vdfg_Regularize_201666;
    }
    __Vdfg_Regularize_195146 = (0x0001ffffU & (__Vdfg_Regularize_201603 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[87U])));
    __Vdfg_Regularize_195210 = (0x0001ffffU & (__Vdfg_Regularize_201667 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[86U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201604 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195146)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195146)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195146));
        __Vdfg_Regularize_201668 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195210)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195210)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195210));
    } else {
        __Vdfg_Regularize_201604 = __Vdfg_Regularize_201603;
        __Vdfg_Regularize_201668 = __Vdfg_Regularize_201667;
    }
    __Vdfg_Regularize_195147 = (0x0001ffffU & (__Vdfg_Regularize_201604 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[89U])));
    __Vdfg_Regularize_195211 = (0x0001ffffU & (__Vdfg_Regularize_201668 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[88U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201605 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195147)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195147)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195147));
        vlSelfRef.__Vdfg_Regularize_201669 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195211)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195211)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195211));
    } else {
        vlSelfRef.__Vdfg_Regularize_201605 = __Vdfg_Regularize_201604;
        vlSelfRef.__Vdfg_Regularize_201669 = __Vdfg_Regularize_201668;
    }
    vlSelfRef.__Vdfg_Regularize_195148 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201605 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[91U])));
    vlSelfRef.__Vdfg_Regularize_195212 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201669 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[90U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201606 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195148)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195148)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195148));
        __Vdfg_Regularize_201670 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195212)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195212)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195212));
    } else {
        __Vdfg_Regularize_201606 = vlSelfRef.__Vdfg_Regularize_201605;
        __Vdfg_Regularize_201670 = vlSelfRef.__Vdfg_Regularize_201669;
    }
    __Vdfg_Regularize_195149 = (0x0001ffffU & (__Vdfg_Regularize_201606 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[93U])));
    __Vdfg_Regularize_195213 = (0x0001ffffU & (__Vdfg_Regularize_201670 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[92U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201607 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195149)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195149)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195149));
        __Vdfg_Regularize_201671 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195213)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195213)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195213));
    } else {
        __Vdfg_Regularize_201607 = __Vdfg_Regularize_201606;
        __Vdfg_Regularize_201671 = __Vdfg_Regularize_201670;
    }
    __Vdfg_Regularize_195150 = (0x0001ffffU & (__Vdfg_Regularize_201607 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[95U])));
    __Vdfg_Regularize_195214 = (0x0001ffffU & (__Vdfg_Regularize_201671 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[94U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201608 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195150)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195150)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195150));
        __Vdfg_Regularize_201672 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195214)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195214)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195214));
    } else {
        __Vdfg_Regularize_201608 = __Vdfg_Regularize_201607;
        __Vdfg_Regularize_201672 = __Vdfg_Regularize_201671;
    }
    __Vdfg_Regularize_195151 = (0x0001ffffU & (__Vdfg_Regularize_201608 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[97U])));
    __Vdfg_Regularize_195215 = (0x0001ffffU & (__Vdfg_Regularize_201672 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[96U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201609 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195151)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195151)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195151));
        __Vdfg_Regularize_201673 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195215)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195215)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195215));
    } else {
        __Vdfg_Regularize_201609 = __Vdfg_Regularize_201608;
        __Vdfg_Regularize_201673 = __Vdfg_Regularize_201672;
    }
    __Vdfg_Regularize_195152 = (0x0001ffffU & (__Vdfg_Regularize_201609 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[99U])));
    __Vdfg_Regularize_195216 = (0x0001ffffU & (__Vdfg_Regularize_201673 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[98U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201610 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195152)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195152)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195152));
        __Vdfg_Regularize_201674 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195216)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195216)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195216));
    } else {
        __Vdfg_Regularize_201610 = __Vdfg_Regularize_201609;
        __Vdfg_Regularize_201674 = __Vdfg_Regularize_201673;
    }
    __Vdfg_Regularize_195153 = (0x0001ffffU & (__Vdfg_Regularize_201610 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[101U])));
    __Vdfg_Regularize_195217 = (0x0001ffffU & (__Vdfg_Regularize_201674 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[100U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201611 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195153)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195153)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195153));
        __Vdfg_Regularize_201675 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195217)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195217)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195217));
    } else {
        __Vdfg_Regularize_201611 = __Vdfg_Regularize_201610;
        __Vdfg_Regularize_201675 = __Vdfg_Regularize_201674;
    }
    __Vdfg_Regularize_195154 = (0x0001ffffU & (__Vdfg_Regularize_201611 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[103U])));
    __Vdfg_Regularize_195218 = (0x0001ffffU & (__Vdfg_Regularize_201675 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[102U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201612 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195154)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195154)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195154));
        __Vdfg_Regularize_201676 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195218)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195218)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195218));
    } else {
        __Vdfg_Regularize_201612 = __Vdfg_Regularize_201611;
        __Vdfg_Regularize_201676 = __Vdfg_Regularize_201675;
    }
    __Vdfg_Regularize_195155 = (0x0001ffffU & (__Vdfg_Regularize_201612 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[105U])));
    __Vdfg_Regularize_195219 = (0x0001ffffU & (__Vdfg_Regularize_201676 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[104U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201613 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195155)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195155)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195155));
        __Vdfg_Regularize_201677 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195219)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195219)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195219));
    } else {
        __Vdfg_Regularize_201613 = __Vdfg_Regularize_201612;
        __Vdfg_Regularize_201677 = __Vdfg_Regularize_201676;
    }
    __Vdfg_Regularize_195156 = (0x0001ffffU & (__Vdfg_Regularize_201613 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[107U])));
    __Vdfg_Regularize_195220 = (0x0001ffffU & (__Vdfg_Regularize_201677 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[106U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201614 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195156)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195156)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195156));
        __Vdfg_Regularize_201678 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195220)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195220)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195220));
    } else {
        __Vdfg_Regularize_201614 = __Vdfg_Regularize_201613;
        __Vdfg_Regularize_201678 = __Vdfg_Regularize_201677;
    }
    __Vdfg_Regularize_195157 = (0x0001ffffU & (__Vdfg_Regularize_201614 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[109U])));
    __Vdfg_Regularize_195221 = (0x0001ffffU & (__Vdfg_Regularize_201678 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[108U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201615 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195157)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195157)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195157));
        __Vdfg_Regularize_201679 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195221)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195221)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195221));
    } else {
        __Vdfg_Regularize_201615 = __Vdfg_Regularize_201614;
        __Vdfg_Regularize_201679 = __Vdfg_Regularize_201678;
    }
    __Vdfg_Regularize_195158 = (0x0001ffffU & (__Vdfg_Regularize_201615 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[111U])));
    __Vdfg_Regularize_195222 = (0x0001ffffU & (__Vdfg_Regularize_201679 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[110U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201616 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195158)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195158)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195158));
        __Vdfg_Regularize_201680 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195222)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195222)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195222));
    } else {
        __Vdfg_Regularize_201616 = __Vdfg_Regularize_201615;
        __Vdfg_Regularize_201680 = __Vdfg_Regularize_201679;
    }
    __Vdfg_Regularize_195159 = (0x0001ffffU & (__Vdfg_Regularize_201616 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[113U])));
    __Vdfg_Regularize_195223 = (0x0001ffffU & (__Vdfg_Regularize_201680 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[112U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201617 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195159)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195159)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195159));
        __Vdfg_Regularize_201681 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195223)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195223)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195223));
    } else {
        __Vdfg_Regularize_201617 = __Vdfg_Regularize_201616;
        __Vdfg_Regularize_201681 = __Vdfg_Regularize_201680;
    }
    __Vdfg_Regularize_195160 = (0x0001ffffU & (__Vdfg_Regularize_201617 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[115U])));
    __Vdfg_Regularize_195224 = (0x0001ffffU & (__Vdfg_Regularize_201681 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[114U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201618 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195160)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195160)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195160));
        __Vdfg_Regularize_201682 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195224)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195224)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195224));
    } else {
        __Vdfg_Regularize_201618 = __Vdfg_Regularize_201617;
        __Vdfg_Regularize_201682 = __Vdfg_Regularize_201681;
    }
    __Vdfg_Regularize_195161 = (0x0001ffffU & (__Vdfg_Regularize_201618 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[117U])));
    __Vdfg_Regularize_195225 = (0x0001ffffU & (__Vdfg_Regularize_201682 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[116U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201619 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195161)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195161)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195161));
        __Vdfg_Regularize_201683 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195225)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195225)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195225));
    } else {
        __Vdfg_Regularize_201619 = __Vdfg_Regularize_201618;
        __Vdfg_Regularize_201683 = __Vdfg_Regularize_201682;
    }
    __Vdfg_Regularize_195162 = (0x0001ffffU & (__Vdfg_Regularize_201619 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[119U])));
    __Vdfg_Regularize_195226 = (0x0001ffffU & (__Vdfg_Regularize_201683 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[118U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201620 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195162)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195162)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195162));
        __Vdfg_Regularize_201684 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195226)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195226)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195226));
    } else {
        __Vdfg_Regularize_201620 = __Vdfg_Regularize_201619;
        __Vdfg_Regularize_201684 = __Vdfg_Regularize_201683;
    }
    __Vdfg_Regularize_195163 = (0x0001ffffU & (__Vdfg_Regularize_201620 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[121U])));
    __Vdfg_Regularize_195227 = (0x0001ffffU & (__Vdfg_Regularize_201684 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[120U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201621 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195163)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195163)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195163));
        __Vdfg_Regularize_201685 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195227)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195227)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195227));
    } else {
        __Vdfg_Regularize_201621 = __Vdfg_Regularize_201620;
        __Vdfg_Regularize_201685 = __Vdfg_Regularize_201684;
    }
    __Vdfg_Regularize_195164 = (0x0001ffffU & (__Vdfg_Regularize_201621 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[123U])));
    __Vdfg_Regularize_195228 = (0x0001ffffU & (__Vdfg_Regularize_201685 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[122U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201622 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195164)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195164)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195164));
        __Vdfg_Regularize_201686 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195228)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195228)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195228));
    } else {
        __Vdfg_Regularize_201622 = __Vdfg_Regularize_201621;
        __Vdfg_Regularize_201686 = __Vdfg_Regularize_201685;
    }
    __Vdfg_Regularize_195165 = (0x0001ffffU & (__Vdfg_Regularize_201622 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[125U])));
    __Vdfg_Regularize_195229 = (0x0001ffffU & (__Vdfg_Regularize_201686 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[124U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201623 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195165)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195165)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195165));
        __Vdfg_Regularize_201687 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195229)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195229)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195229));
    } else {
        __Vdfg_Regularize_201623 = __Vdfg_Regularize_201622;
        __Vdfg_Regularize_201687 = __Vdfg_Regularize_201686;
    }
    __Vdfg_Regularize_195166 = (0x0001ffffU & (__Vdfg_Regularize_201623 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[127U])));
    __Vdfg_Regularize_195230 = (0x0001ffffU & (__Vdfg_Regularize_201687 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[126U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195166)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195166)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195166)));
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195230)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195230)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195230)));
    } else {
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201623);
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201687);
    }
}
