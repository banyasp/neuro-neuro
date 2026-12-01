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
            ::CData/*2:0*/ __Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195142;
            __Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195142 = 0;
            vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n 
                = ((~ (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__clear)) 
                   & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
            vlSelfRef.ensemble__DOT__lif_slot__DOT__model_rst_n 
                = ((~ (::IData)(vlSelfRef.ensemble__DOT__lif_slot__DOT__clear)) 
                   & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_ready 
                = ((::IData)(vlSelfRef.__VprimaryPorts.rst_n) 
                   & (0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state)));
            vlSelfRef.__Vdfg_Regularize_201599 = ((~ (::IData)(vlSelfRef.__VprimaryPorts.overflow)) 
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
                   & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_ready));
            vlSelfRef.ensemble__DOT__accumulator__DOT__member_ready 
                = (7U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_201599))) 
                         & ((- (::IData)((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__all_present))) 
                            | (((0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill)) 
                                << 2U) | (((0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill)) 
                                           << 1U) | 
                                          (0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill)))))));
            __Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195142 
                = ((::IData)(vlSelfRef.__VprimaryPorts.member_valid) 
                   & (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__member_ready));
            vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now 
                = (0U != ((~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__member_ready)) 
                          & (::IData)(vlSelfRef.__VprimaryPorts.member_valid)));
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__push 
                = (1U & ((~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now)) 
                         & (::IData)(__Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195142)));
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__push 
                = (1U & ((~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now)) 
                         & ((::IData)(__Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195142) 
                            >> 1U)));
            vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__push 
                = ((~ (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__overrun_now)) 
                   & ((::IData)(__Vinline_0__ico_comb__TOP__0___Vdfg_Regularize_195142) 
                      >> 2U));
            vlSelfRef.ensemble__DOT__accumulator__DOT__take 
                = ((::IData)(vlSelfRef.__Vdfg_Regularize_201599) 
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
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__accept 
                = ((::IData)(vlSelfRef.ensemble__DOT__scnn_accept) 
                   & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_ready));
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__first_frame 
                = ((0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_index)) 
                   & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__accept));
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
    ::CData/*1:0*/ __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_477;
    __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_477 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_478;
    __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_478 = 0;
    ::CData/*0:0*/ __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_479;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_479 = 0;
    ::CData/*1:0*/ __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_480;
    __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_480 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_481;
    __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_481 = 0;
    ::CData/*0:0*/ __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_482;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_482 = 0;
    ::CData/*1:0*/ __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_483;
    __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_483 = 0;
    ::CData/*6:0*/ __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_484;
    __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_484 = 0;
    ::CData/*0:0*/ __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_485;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_485 = 0;
    // Body
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_479 = 0U;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_482 = 0U;
    __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_485 = 0U;
    if (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__push) {
        __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_477 
            = (3U & (::IData)(vlSelfRef.__VprimaryPorts.member_spikes));
        __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_478 
            = vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__wr;
        __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_479 = 1U;
    }
    if (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__push) {
        __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_480 
            = (3U & ((::IData)(vlSelfRef.__VprimaryPorts.member_spikes) 
                     >> 2U));
        __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_481 
            = vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__wr;
        __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_482 = 1U;
    }
    if (vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__push) {
        __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_483 
            = (3U & ((::IData)(vlSelfRef.__VprimaryPorts.member_spikes) 
                     >> 4U));
        __Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_484 
            = vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__wr;
        __Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_485 = 1U;
    }
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__accept) {
        if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__first_frame) {
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__45__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__44__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__43__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__42__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__41__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__40__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__39__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__38__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__37__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__36__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__35__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__34__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__33__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__32__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__31__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__30__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__29__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__28__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__27__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__26__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__25__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__24__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__23__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__22__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__21__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__20__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__19__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__18__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__17__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__16__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__15__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__14__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__13__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__12__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__11__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__10__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__9__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__8__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__7__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__6__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__5__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__4__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__3__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__2__KET__ = 0ULL;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__1__KET__ = 0ULL;
        } else {
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__45__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__44__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__44__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__43__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__43__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__42__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__42__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__41__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__41__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__40__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__40__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__39__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__39__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__38__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__38__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__37__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__37__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__36__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__36__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__35__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__35__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__34__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__34__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__33__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__33__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__32__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__32__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__31__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__31__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__30__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__30__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__29__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__29__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__28__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__28__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__27__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__27__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__26__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__26__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__25__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__25__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__24__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__24__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__23__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__23__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__22__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__22__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__21__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__21__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__20__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__20__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__19__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__19__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__18__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__18__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__17__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__17__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__16__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__16__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__15__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__15__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__14__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__14__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__13__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__13__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__12__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__12__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__11__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__11__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__10__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__10__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__9__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__9__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__8__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__8__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__7__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__7__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__6__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__6__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__5__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__5__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__4__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__4__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__3__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__3__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__2__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__2__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__1__KET__;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__1__KET__ 
                = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__0__KET__;
        }
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__history__BRA__0__KET__ 
            = vlSelfRef.__VprimaryPorts.scnn_in_spikes;
    }
    if (__Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_479) {
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data[__Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_478] 
            = __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__data_477;
    }
    if (__Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_482) {
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data[__Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_481] 
            = __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__data_480;
    }
    if (__Vdly_Set__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_485) {
        vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data[__Vdly_Dim0__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_484] 
            = __Vdly_Val__ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__data_483;
    }
}

void Vensemble___024root___nba_sequent__TOP__1(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___nba_sequent__TOP__1\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
    ::CData/*0:0*/ ensemble__DOT__accumulator__DOT__voter__DOT__vote;
    ensemble__DOT__accumulator__DOT__voter__DOT__vote = 0;
    ::CData/*5:0*/ ensemble__DOT__accumulator__DOT__voter__DOT__shifts;
    ensemble__DOT__accumulator__DOT__voter__DOT__shifts = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195551;
    __Vdfg_Regularize_195551 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195552;
    __Vdfg_Regularize_195552 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195553;
    __Vdfg_Regularize_195553 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195554;
    __Vdfg_Regularize_195554 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195555;
    __Vdfg_Regularize_195555 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195556;
    __Vdfg_Regularize_195556 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195557;
    __Vdfg_Regularize_195557 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195558;
    __Vdfg_Regularize_195558 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195559;
    __Vdfg_Regularize_195559 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195560;
    __Vdfg_Regularize_195560 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195561;
    __Vdfg_Regularize_195561 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195562;
    __Vdfg_Regularize_195562 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195563;
    __Vdfg_Regularize_195563 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195564;
    __Vdfg_Regularize_195564 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195565;
    __Vdfg_Regularize_195565 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195566;
    __Vdfg_Regularize_195566 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195567;
    __Vdfg_Regularize_195567 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195568;
    __Vdfg_Regularize_195568 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195569;
    __Vdfg_Regularize_195569 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195570;
    __Vdfg_Regularize_195570 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195571;
    __Vdfg_Regularize_195571 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195572;
    __Vdfg_Regularize_195572 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195573;
    __Vdfg_Regularize_195573 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195574;
    __Vdfg_Regularize_195574 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195575;
    __Vdfg_Regularize_195575 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195576;
    __Vdfg_Regularize_195576 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195577;
    __Vdfg_Regularize_195577 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195578;
    __Vdfg_Regularize_195578 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195579;
    __Vdfg_Regularize_195579 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195580;
    __Vdfg_Regularize_195580 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195581;
    __Vdfg_Regularize_195581 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195582;
    __Vdfg_Regularize_195582 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202048;
    __Vdfg_Regularize_202048 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202049;
    __Vdfg_Regularize_202049 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202050;
    __Vdfg_Regularize_202050 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202051;
    __Vdfg_Regularize_202051 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202052;
    __Vdfg_Regularize_202052 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202054;
    __Vdfg_Regularize_202054 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202055;
    __Vdfg_Regularize_202055 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202056;
    __Vdfg_Regularize_202056 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202057;
    __Vdfg_Regularize_202057 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202058;
    __Vdfg_Regularize_202058 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202060;
    __Vdfg_Regularize_202060 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202061;
    __Vdfg_Regularize_202061 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202062;
    __Vdfg_Regularize_202062 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202063;
    __Vdfg_Regularize_202063 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202064;
    __Vdfg_Regularize_202064 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202065;
    __Vdfg_Regularize_202065 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202066;
    __Vdfg_Regularize_202066 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202067;
    __Vdfg_Regularize_202067 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202068;
    __Vdfg_Regularize_202068 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202070;
    __Vdfg_Regularize_202070 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202071;
    __Vdfg_Regularize_202071 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202072;
    __Vdfg_Regularize_202072 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202073;
    __Vdfg_Regularize_202073 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202074;
    __Vdfg_Regularize_202074 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202076;
    __Vdfg_Regularize_202076 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202077;
    __Vdfg_Regularize_202077 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202078;
    __Vdfg_Regularize_202078 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_202079;
    __Vdfg_Regularize_202079 = 0;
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
    ::CData/*6:0*/ __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_87;
    __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_87 = 0;
    // Body
    __Vdly__ensemble__DOT__alif_slot__DOT__out_index_5 
        = vlSelfRef.ensemble__DOT__alif_slot__DOT__out_index;
    __Vdly__ensemble__DOT__lif_slot__DOT__out_index_10 
        = vlSelfRef.ensemble__DOT__lif_slot__DOT__out_index;
    __Vdly__ensemble__DOT__scnn_index_0 = vlSelfRef.ensemble__DOT__scnn_index;
    __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_87 
        = vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index;
    vlSelfRef.__Vdly__ensemble__DOT__scnn_alif__DOT__model__DOT__state_13 
        = vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state;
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
        if ((0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
            if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__accept) {
                vlSelfRef.__Vdly__ensemble__DOT__scnn_alif__DOT__model__DOT__state_13 = 1U;
            }
        } else if ((1U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
            vlSelfRef.__Vdly__ensemble__DOT__scnn_alif__DOT__model__DOT__state_13 = 2U;
        } else if ((2U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
            vlSelfRef.__Vdly__ensemble__DOT__scnn_alif__DOT__model__DOT__state_13 = 3U;
        } else if ((3U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
            vlSelfRef.__Vdly__ensemble__DOT__scnn_alif__DOT__model__DOT__state_13 = 4U;
        } else if ((4U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
            vlSelfRef.__Vdly__ensemble__DOT__scnn_alif__DOT__model__DOT__state_13 = 0U;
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
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__step_valid = 0U;
        if ((0U != (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
            if ((1U != (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
                if ((2U != (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
                    if ((3U != (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
                        if ((4U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
                            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_index 
                                = ((0x7fU == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_index))
                                    ? 0U : (0x0000007fU 
                                            & ((::IData)(1U) 
                                               + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_index))));
                            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__step_valid = 1U;
                            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__out_spikes 
                                = (((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) 
                                    << 1U) | (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike));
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
        if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__first_frame) {
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        } else {
            if ((2U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
                if (vlSelfRef.__Vdfg_Regularize_201994) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_201998) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202002) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202006) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202010) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202014) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202018) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202022) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202025) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202028) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202031) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202034) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202037) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202040) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202043) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                }
                if (vlSelfRef.__Vdfg_Regularize_202046) {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & ((::IData)(0x0010U) 
                                          + VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U)));
                } else {
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV 
                        = (0x0000ffffU & VL_EXTENDS_II(16,16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev)));
                    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                        = (0x0000ffffU & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
                }
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                  (0x0000ffffU & ((::IData)(0x0040U) 
                                                  + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
            }
            if ((3U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state))) {
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j 
                    = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                       ? ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                          - (::IData)(0x0040U))
                                       : (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
                vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike 
                    = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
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
                __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_87 = 0U;
                vlSelfRef.__VprimaryPorts.window_decision 
                    = vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__seizure;
                vlSelfRef.__VprimaryPorts.window_valid = 1U;
            } else {
                __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_87 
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
        __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_87 = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_index = 0U;
        vlSelfRef.__Vdly__ensemble__DOT__scnn_alif__DOT__model__DOT__state_13 = 0U;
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
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__step_valid = 0U;
        vlSelfRef.ensemble__DOT__scnn_in_flight = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__out_spikes = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__in_flight = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__in_flight = 0U;
        vlSelfRef.ensemble__DOT__lif_slot__DOT__draining = 0U;
        vlSelfRef.ensemble__DOT__alif_slot__DOT__draining = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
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
    vlSelfRef.__Vdfg_Regularize_201599 = ((~ (::IData)(vlSelfRef.__VprimaryPorts.overflow)) 
                                          & (::IData)(vlSelfRef.__VprimaryPorts.rst_n));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV), 7U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    vlSelfRef.ensemble__DOT__accumulator__DOT__member_ready 
        = (7U & ((- (::IData)((::IData)(vlSelfRef.__Vdfg_Regularize_201599))) 
                 & ((- (::IData)((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__all_present))) 
                    | (((0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__2__KET____DOT__fill)) 
                        << 2U) | (((0x80U > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__1__KET____DOT__fill)) 
                                   << 1U) | (0x80U 
                                             > (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__queue__BRA__0__KET____DOT__fill)))))));
    __Vdfg_Regularize_202048 = ((0x00010000U & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_202064 = ((0x00010000U & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201992 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201996 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202000 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202004 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202008 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202012 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202016 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202020 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202024 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202027 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202030 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202033 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202036 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202039 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202042 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_202045 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index 
        = __Vdly__ensemble__DOT__accumulator__DOT__voter__DOT__step_index_87;
    vlSelfRef.ensemble__DOT__lif_slot__DOT__out_index 
        = __Vdly__ensemble__DOT__lif_slot__DOT__out_index_10;
    vlSelfRef.ensemble__DOT__alif_slot__DOT__out_index 
        = __Vdly__ensemble__DOT__alif_slot__DOT__out_index_5;
    __Vdfg_Regularize_195551 = (0x0001ffffU & (__Vdfg_Regularize_202048 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[1U])));
    __Vdfg_Regularize_195567 = (0x0001ffffU & (__Vdfg_Regularize_202064 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[0U])));
    vlSelfRef.__Vdfg_Regularize_195527 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201992 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[15U])));
    vlSelfRef.__Vdfg_Regularize_195529 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201996 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[14U])));
    vlSelfRef.__Vdfg_Regularize_195531 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202000 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[13U])));
    vlSelfRef.__Vdfg_Regularize_195533 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202004 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[12U])));
    vlSelfRef.__Vdfg_Regularize_195535 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202008 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[11U])));
    vlSelfRef.__Vdfg_Regularize_195537 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202012 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[10U])));
    vlSelfRef.__Vdfg_Regularize_195539 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202016 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[9U])));
    vlSelfRef.__Vdfg_Regularize_195541 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202020 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[8U])));
    vlSelfRef.__Vdfg_Regularize_195543 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202024 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[7U])));
    vlSelfRef.__Vdfg_Regularize_195544 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202027 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[6U])));
    vlSelfRef.__Vdfg_Regularize_195545 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202030 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[5U])));
    vlSelfRef.__Vdfg_Regularize_195546 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202033 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[4U])));
    vlSelfRef.__Vdfg_Regularize_195547 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202036 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[3U])));
    vlSelfRef.__Vdfg_Regularize_195548 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202039 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[2U])));
    vlSelfRef.__Vdfg_Regularize_195549 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202042 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[1U])));
    vlSelfRef.__Vdfg_Regularize_195550 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_202045 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w2[0U])));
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
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202049 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195551)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195551)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195551));
        __Vdfg_Regularize_202065 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195567)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195567)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195567));
    } else {
        __Vdfg_Regularize_202049 = __Vdfg_Regularize_202048;
        __Vdfg_Regularize_202065 = __Vdfg_Regularize_202064;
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
    __Vdfg_Regularize_195552 = (0x0001ffffU & (__Vdfg_Regularize_202049 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[3U])));
    __Vdfg_Regularize_195568 = (0x0001ffffU & (__Vdfg_Regularize_202065 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[2U])));
    vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__seizure 
        = VL_GTS_III(17, (0x0001ffffU & ((::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__sum1) 
                                         - (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__sum0))), 
                     (0x0001ffffU & VL_EXTENDS_II(17,8, 
                                                  ((0U 
                                                    == (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__step_index))
                                                    ? vlSelfRef.ensemble__DOT__accumulator__DOT__margin_mem[0U]
                                                    : (::IData)(vlSelfRef.ensemble__DOT__accumulator__DOT__voter__DOT__saved_margin)))));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202050 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195552)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195552)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195552));
        __Vdfg_Regularize_202066 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195568)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195568)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195568));
    } else {
        __Vdfg_Regularize_202050 = __Vdfg_Regularize_202049;
        __Vdfg_Regularize_202066 = __Vdfg_Regularize_202065;
    }
    __Vdfg_Regularize_195553 = (0x0001ffffU & (__Vdfg_Regularize_202050 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[5U])));
    __Vdfg_Regularize_195569 = (0x0001ffffU & (__Vdfg_Regularize_202066 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[4U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202051 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195553)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195553)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195553));
        __Vdfg_Regularize_202067 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195569)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195569)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195569));
    } else {
        __Vdfg_Regularize_202051 = __Vdfg_Regularize_202050;
        __Vdfg_Regularize_202067 = __Vdfg_Regularize_202066;
    }
    __Vdfg_Regularize_195554 = (0x0001ffffU & (__Vdfg_Regularize_202051 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[7U])));
    __Vdfg_Regularize_195570 = (0x0001ffffU & (__Vdfg_Regularize_202067 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[6U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202052 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195554)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195554)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195554));
        __Vdfg_Regularize_202068 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195570)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195570)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195570));
    } else {
        __Vdfg_Regularize_202052 = __Vdfg_Regularize_202051;
        __Vdfg_Regularize_202068 = __Vdfg_Regularize_202067;
    }
    __Vdfg_Regularize_195555 = (0x0001ffffU & (__Vdfg_Regularize_202052 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[9U])));
    __Vdfg_Regularize_195571 = (0x0001ffffU & (__Vdfg_Regularize_202068 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[8U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_202053 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195555)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195555)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195555));
        vlSelfRef.__Vdfg_Regularize_202069 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195571)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195571)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195571));
    } else {
        vlSelfRef.__Vdfg_Regularize_202053 = __Vdfg_Regularize_202052;
        vlSelfRef.__Vdfg_Regularize_202069 = __Vdfg_Regularize_202068;
    }
    __Vdfg_Regularize_195556 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_202053 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[11U])));
    __Vdfg_Regularize_195572 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_202069 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[10U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202054 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195556)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195556)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195556));
        __Vdfg_Regularize_202070 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195572)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195572)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195572));
    } else {
        __Vdfg_Regularize_202054 = vlSelfRef.__Vdfg_Regularize_202053;
        __Vdfg_Regularize_202070 = vlSelfRef.__Vdfg_Regularize_202069;
    }
    __Vdfg_Regularize_195557 = (0x0001ffffU & (__Vdfg_Regularize_202054 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[13U])));
    __Vdfg_Regularize_195573 = (0x0001ffffU & (__Vdfg_Regularize_202070 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[12U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202055 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195557)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195557)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195557));
        __Vdfg_Regularize_202071 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195573)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195573)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195573));
    } else {
        __Vdfg_Regularize_202055 = __Vdfg_Regularize_202054;
        __Vdfg_Regularize_202071 = __Vdfg_Regularize_202070;
    }
    __Vdfg_Regularize_195558 = (0x0001ffffU & (__Vdfg_Regularize_202055 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[15U])));
    __Vdfg_Regularize_195574 = (0x0001ffffU & (__Vdfg_Regularize_202071 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[14U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202056 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195558)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195558)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195558));
        __Vdfg_Regularize_202072 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195574)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195574)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195574));
    } else {
        __Vdfg_Regularize_202056 = __Vdfg_Regularize_202055;
        __Vdfg_Regularize_202072 = __Vdfg_Regularize_202071;
    }
    __Vdfg_Regularize_195559 = (0x0001ffffU & (__Vdfg_Regularize_202056 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[17U])));
    __Vdfg_Regularize_195575 = (0x0001ffffU & (__Vdfg_Regularize_202072 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[16U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202057 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195559)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195559)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195559));
        __Vdfg_Regularize_202073 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195575)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195575)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195575));
    } else {
        __Vdfg_Regularize_202057 = __Vdfg_Regularize_202056;
        __Vdfg_Regularize_202073 = __Vdfg_Regularize_202072;
    }
    __Vdfg_Regularize_195560 = (0x0001ffffU & (__Vdfg_Regularize_202057 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[19U])));
    __Vdfg_Regularize_195576 = (0x0001ffffU & (__Vdfg_Regularize_202073 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[18U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202058 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195560)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195560)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195560));
        __Vdfg_Regularize_202074 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195576)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195576)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195576));
    } else {
        __Vdfg_Regularize_202058 = __Vdfg_Regularize_202057;
        __Vdfg_Regularize_202074 = __Vdfg_Regularize_202073;
    }
    __Vdfg_Regularize_195561 = (0x0001ffffU & (__Vdfg_Regularize_202058 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[21U])));
    __Vdfg_Regularize_195577 = (0x0001ffffU & (__Vdfg_Regularize_202074 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[20U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_202059 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195561)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195561)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195561));
        vlSelfRef.__Vdfg_Regularize_202075 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195577)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195577)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195577));
    } else {
        vlSelfRef.__Vdfg_Regularize_202059 = __Vdfg_Regularize_202058;
        vlSelfRef.__Vdfg_Regularize_202075 = __Vdfg_Regularize_202074;
    }
    __Vdfg_Regularize_195562 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_202059 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[23U])));
    __Vdfg_Regularize_195578 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_202075 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[22U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202060 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195562)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195562)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195562));
        __Vdfg_Regularize_202076 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195578)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195578)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195578));
    } else {
        __Vdfg_Regularize_202060 = vlSelfRef.__Vdfg_Regularize_202059;
        __Vdfg_Regularize_202076 = vlSelfRef.__Vdfg_Regularize_202075;
    }
    __Vdfg_Regularize_195563 = (0x0001ffffU & (__Vdfg_Regularize_202060 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[25U])));
    __Vdfg_Regularize_195579 = (0x0001ffffU & (__Vdfg_Regularize_202076 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[24U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202061 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195563)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195563)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195563));
        __Vdfg_Regularize_202077 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195579)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195579)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195579));
    } else {
        __Vdfg_Regularize_202061 = __Vdfg_Regularize_202060;
        __Vdfg_Regularize_202077 = __Vdfg_Regularize_202076;
    }
    __Vdfg_Regularize_195564 = (0x0001ffffU & (__Vdfg_Regularize_202061 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[27U])));
    __Vdfg_Regularize_195580 = (0x0001ffffU & (__Vdfg_Regularize_202077 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[26U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202062 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195564)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195564)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195564));
        __Vdfg_Regularize_202078 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195580)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195580)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195580));
    } else {
        __Vdfg_Regularize_202062 = __Vdfg_Regularize_202061;
        __Vdfg_Regularize_202078 = __Vdfg_Regularize_202077;
    }
    __Vdfg_Regularize_195565 = (0x0001ffffU & (__Vdfg_Regularize_202062 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[29U])));
    __Vdfg_Regularize_195581 = (0x0001ffffU & (__Vdfg_Regularize_202078 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[28U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_202063 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195565)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195565)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195565));
        __Vdfg_Regularize_202079 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195581)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195581)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195581));
    } else {
        __Vdfg_Regularize_202063 = __Vdfg_Regularize_202062;
        __Vdfg_Regularize_202079 = __Vdfg_Regularize_202078;
    }
    __Vdfg_Regularize_195566 = (0x0001ffffU & (__Vdfg_Regularize_202063 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[31U])));
    __Vdfg_Regularize_195582 = (0x0001ffffU & (__Vdfg_Regularize_202079 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__w3[30U])));
    if (vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195566)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195566)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195566)));
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195582)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195582)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195582)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_202063);
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__output_neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_202079);
    }
}

void Vensemble___024root___nba_comb__TOP__0(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___nba_comb__TOP__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195528)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195528)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195528)));
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195530)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195530)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195530)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201993);
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201997);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__2__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195532)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195532)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195532)));
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195534)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195534)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195534)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202001);
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202005);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195536)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195536)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195536)));
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195538)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195538)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195538)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202009);
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202013);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195540)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195540)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195540)));
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195542)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195542)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195542)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202017);
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202021);
    }
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state 
        = vlSelfRef.__Vdly__ensemble__DOT__scnn_alif__DOT__model__DOT__state_13;
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195528)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195528)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195528)));
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195530)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195530)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195530)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201993);
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_201997);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__2__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195532)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195532)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195532)));
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195534)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195534)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195534)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202001);
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202005);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195536)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195536)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195536)));
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195538)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195538)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195538)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202009);
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202013);
    }
    if (vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons.__PVT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195540)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195540)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195540)));
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195542)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195542)
                                             ? 0x8000U
                                             : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_195542)));
    } else {
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202017);
        vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & vlSymsp->vlInst.TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons.__Vdfg_Regularize_202021);
    }
    vlSelfRef.__Vdfg_Regularize_202025 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202028 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__3__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202031 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202034 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__2__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202037 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202040 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__1__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202043 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202046 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__0__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_ready 
        = ((::IData)(vlSelfRef.__VprimaryPorts.rst_n) 
           & (0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__state)));
    vlSelfRef.__Vdfg_Regularize_201994 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_201998 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__7__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202002 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202006 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__6__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202010 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202014 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__5__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202018 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__1__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__Vdfg_Regularize_202022 = VL_GTES_III(16, (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat), 
                                                     (0x0000ffffU 
                                                      & ((::IData)(0x0040U) 
                                                         + (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__spatial_filter__BRA__4__KET____DOT__neurons__DOT__N__BRA__0__KET____DOT__u__DOT__bonus_thresholdV_prev))));
    vlSelfRef.__VprimaryPorts.scnn_in_ready = ((~ ((::IData)(vlSelfRef.ensemble__DOT__scnn_in_flight) 
                                                   & (0U 
                                                      == (::IData)(vlSelfRef.ensemble__DOT__scnn_index)))) 
                                               & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_ready));
    vlSelfRef.ensemble__DOT__scnn_accept = ((::IData)(vlSelfRef.__VprimaryPorts.scnn_in_valid) 
                                            & (::IData)(vlSelfRef.__VprimaryPorts.scnn_in_ready));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__accept 
        = ((::IData)(vlSelfRef.ensemble__DOT__scnn_accept) 
           & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_ready));
    vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__first_frame 
        = ((0U == (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__sample_index)) 
           & (::IData)(vlSelfRef.ensemble__DOT__scnn_alif__DOT__model__DOT__accept));
}

void Vensemble___024root___nba_sequent__TOP__2(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___nba_sequent__TOP__2\n"); );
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
    ::IData/*16:0*/ __Vdfg_Regularize_195271;
    __Vdfg_Regularize_195271 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195272;
    __Vdfg_Regularize_195272 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195273;
    __Vdfg_Regularize_195273 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195274;
    __Vdfg_Regularize_195274 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195276;
    __Vdfg_Regularize_195276 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195277;
    __Vdfg_Regularize_195277 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195278;
    __Vdfg_Regularize_195278 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195279;
    __Vdfg_Regularize_195279 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195280;
    __Vdfg_Regularize_195280 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195299;
    __Vdfg_Regularize_195299 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195300;
    __Vdfg_Regularize_195300 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195301;
    __Vdfg_Regularize_195301 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195302;
    __Vdfg_Regularize_195302 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195303;
    __Vdfg_Regularize_195303 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195305;
    __Vdfg_Regularize_195305 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195306;
    __Vdfg_Regularize_195306 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195307;
    __Vdfg_Regularize_195307 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195308;
    __Vdfg_Regularize_195308 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195309;
    __Vdfg_Regularize_195309 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195311;
    __Vdfg_Regularize_195311 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195312;
    __Vdfg_Regularize_195312 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195313;
    __Vdfg_Regularize_195313 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195314;
    __Vdfg_Regularize_195314 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195315;
    __Vdfg_Regularize_195315 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195328;
    __Vdfg_Regularize_195328 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195334;
    __Vdfg_Regularize_195334 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195335;
    __Vdfg_Regularize_195335 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195336;
    __Vdfg_Regularize_195336 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195337;
    __Vdfg_Regularize_195337 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195338;
    __Vdfg_Regularize_195338 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195340;
    __Vdfg_Regularize_195340 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195341;
    __Vdfg_Regularize_195341 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195342;
    __Vdfg_Regularize_195342 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195343;
    __Vdfg_Regularize_195343 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195344;
    __Vdfg_Regularize_195344 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195359;
    __Vdfg_Regularize_195359 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195360;
    __Vdfg_Regularize_195360 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195361;
    __Vdfg_Regularize_195361 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195362;
    __Vdfg_Regularize_195362 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195363;
    __Vdfg_Regularize_195363 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195364;
    __Vdfg_Regularize_195364 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195365;
    __Vdfg_Regularize_195365 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195366;
    __Vdfg_Regularize_195366 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195367;
    __Vdfg_Regularize_195367 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195369;
    __Vdfg_Regularize_195369 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195370;
    __Vdfg_Regularize_195370 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195371;
    __Vdfg_Regularize_195371 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195372;
    __Vdfg_Regularize_195372 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195373;
    __Vdfg_Regularize_195373 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195375;
    __Vdfg_Regularize_195375 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195376;
    __Vdfg_Regularize_195376 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195377;
    __Vdfg_Regularize_195377 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195378;
    __Vdfg_Regularize_195378 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195379;
    __Vdfg_Regularize_195379 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195381;
    __Vdfg_Regularize_195381 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195382;
    __Vdfg_Regularize_195382 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195383;
    __Vdfg_Regularize_195383 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195384;
    __Vdfg_Regularize_195384 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195385;
    __Vdfg_Regularize_195385 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195386;
    __Vdfg_Regularize_195386 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195387;
    __Vdfg_Regularize_195387 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195388;
    __Vdfg_Regularize_195388 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195389;
    __Vdfg_Regularize_195389 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195390;
    __Vdfg_Regularize_195390 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195391;
    __Vdfg_Regularize_195391 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195392;
    __Vdfg_Regularize_195392 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195393;
    __Vdfg_Regularize_195393 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195394;
    __Vdfg_Regularize_195394 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195395;
    __Vdfg_Regularize_195395 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195396;
    __Vdfg_Regularize_195396 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195397;
    __Vdfg_Regularize_195397 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195398;
    __Vdfg_Regularize_195398 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201728;
    __Vdfg_Regularize_201728 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201729;
    __Vdfg_Regularize_201729 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201730;
    __Vdfg_Regularize_201730 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201731;
    __Vdfg_Regularize_201731 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201733;
    __Vdfg_Regularize_201733 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201734;
    __Vdfg_Regularize_201734 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201735;
    __Vdfg_Regularize_201735 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201736;
    __Vdfg_Regularize_201736 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201737;
    __Vdfg_Regularize_201737 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201762;
    __Vdfg_Regularize_201762 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201763;
    __Vdfg_Regularize_201763 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201764;
    __Vdfg_Regularize_201764 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201765;
    __Vdfg_Regularize_201765 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201766;
    __Vdfg_Regularize_201766 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201768;
    __Vdfg_Regularize_201768 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201769;
    __Vdfg_Regularize_201769 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201770;
    __Vdfg_Regularize_201770 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201771;
    __Vdfg_Regularize_201771 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201772;
    __Vdfg_Regularize_201772 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201774;
    __Vdfg_Regularize_201774 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201780;
    __Vdfg_Regularize_201780 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201781;
    __Vdfg_Regularize_201781 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201782;
    __Vdfg_Regularize_201782 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201783;
    __Vdfg_Regularize_201783 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201784;
    __Vdfg_Regularize_201784 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201785;
    __Vdfg_Regularize_201785 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201791;
    __Vdfg_Regularize_201791 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201792;
    __Vdfg_Regularize_201792 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201793;
    __Vdfg_Regularize_201793 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201794;
    __Vdfg_Regularize_201794 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201795;
    __Vdfg_Regularize_201795 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201797;
    __Vdfg_Regularize_201797 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201798;
    __Vdfg_Regularize_201798 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201799;
    __Vdfg_Regularize_201799 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201800;
    __Vdfg_Regularize_201800 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201801;
    __Vdfg_Regularize_201801 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201815;
    __Vdfg_Regularize_201815 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201816;
    __Vdfg_Regularize_201816 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201817;
    __Vdfg_Regularize_201817 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201818;
    __Vdfg_Regularize_201818 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201819;
    __Vdfg_Regularize_201819 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201821;
    __Vdfg_Regularize_201821 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201822;
    __Vdfg_Regularize_201822 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201823;
    __Vdfg_Regularize_201823 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201824;
    __Vdfg_Regularize_201824 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201826;
    __Vdfg_Regularize_201826 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201827;
    __Vdfg_Regularize_201827 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201828;
    __Vdfg_Regularize_201828 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201829;
    __Vdfg_Regularize_201829 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201830;
    __Vdfg_Regularize_201830 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201832;
    __Vdfg_Regularize_201832 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201833;
    __Vdfg_Regularize_201833 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201834;
    __Vdfg_Regularize_201834 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201835;
    __Vdfg_Regularize_201835 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201836;
    __Vdfg_Regularize_201836 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201838;
    __Vdfg_Regularize_201838 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201839;
    __Vdfg_Regularize_201839 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201840;
    __Vdfg_Regularize_201840 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201841;
    __Vdfg_Regularize_201841 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201842;
    __Vdfg_Regularize_201842 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201843;
    __Vdfg_Regularize_201843 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201844;
    __Vdfg_Regularize_201844 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201845;
    __Vdfg_Regularize_201845 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201846;
    __Vdfg_Regularize_201846 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201847;
    __Vdfg_Regularize_201847 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201848;
    __Vdfg_Regularize_201848 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201849;
    __Vdfg_Regularize_201849 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201850;
    __Vdfg_Regularize_201850 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201851;
    __Vdfg_Regularize_201851 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201852;
    __Vdfg_Regularize_201852 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201853;
    __Vdfg_Regularize_201853 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201854;
    __Vdfg_Regularize_201854 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201855;
    __Vdfg_Regularize_201855 = 0;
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
    vlSelfRef.__Vdfg_Regularize_198655 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198701 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198747 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198793 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198839 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198885 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198931 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198977 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199023 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199069 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199115 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199161 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199207 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199253 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199299 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199345 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199391 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199437 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199483 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199529 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199575 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199621 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199667 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199713 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199759 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199805 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199851 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199897 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199943 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_199989 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200035 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200081 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200127 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200173 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200219 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200265 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200311 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200357 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200403 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200449 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200495 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200541 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200587 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200633 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200679 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200725 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200771 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200817 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200863 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200909 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_200955 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201001 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201047 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201093 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201139 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201185 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201231 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201277 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201323 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201369 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201415 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201461 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201507 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_201553 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201728 = ((0x00010000U & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201792 = ((0x00010000U & ((::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_192198 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198655 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[63U])));
    vlSelfRef.__Vdfg_Regularize_192244 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198701 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[62U])));
    vlSelfRef.__Vdfg_Regularize_192290 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198747 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[61U])));
    vlSelfRef.__Vdfg_Regularize_192336 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198793 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[60U])));
    vlSelfRef.__Vdfg_Regularize_192382 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198839 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[59U])));
    vlSelfRef.__Vdfg_Regularize_192428 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198885 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[58U])));
    vlSelfRef.__Vdfg_Regularize_192474 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198931 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[57U])));
    vlSelfRef.__Vdfg_Regularize_192520 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198977 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[56U])));
    vlSelfRef.__Vdfg_Regularize_192566 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199023 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[55U])));
    vlSelfRef.__Vdfg_Regularize_192612 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199069 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[54U])));
    vlSelfRef.__Vdfg_Regularize_192658 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199115 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[53U])));
    vlSelfRef.__Vdfg_Regularize_192704 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199161 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[52U])));
    vlSelfRef.__Vdfg_Regularize_192750 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199207 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[51U])));
    vlSelfRef.__Vdfg_Regularize_192796 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199253 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[50U])));
    vlSelfRef.__Vdfg_Regularize_192842 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199299 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[49U])));
    vlSelfRef.__Vdfg_Regularize_192888 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199345 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[48U])));
    vlSelfRef.__Vdfg_Regularize_192934 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199391 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[47U])));
    vlSelfRef.__Vdfg_Regularize_192980 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199437 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[46U])));
    vlSelfRef.__Vdfg_Regularize_193026 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199483 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[45U])));
    vlSelfRef.__Vdfg_Regularize_193072 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199529 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[44U])));
    vlSelfRef.__Vdfg_Regularize_193118 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199575 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[43U])));
    vlSelfRef.__Vdfg_Regularize_193164 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199621 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[42U])));
    vlSelfRef.__Vdfg_Regularize_193210 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199667 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[41U])));
    vlSelfRef.__Vdfg_Regularize_193256 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199713 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[40U])));
    vlSelfRef.__Vdfg_Regularize_193302 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199759 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[39U])));
    vlSelfRef.__Vdfg_Regularize_193348 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199805 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[38U])));
    vlSelfRef.__Vdfg_Regularize_193394 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199851 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[37U])));
    vlSelfRef.__Vdfg_Regularize_193440 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199897 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[36U])));
    vlSelfRef.__Vdfg_Regularize_193486 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199943 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[35U])));
    vlSelfRef.__Vdfg_Regularize_193532 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_199989 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[34U])));
    vlSelfRef.__Vdfg_Regularize_193578 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200035 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[33U])));
    vlSelfRef.__Vdfg_Regularize_193624 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200081 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[32U])));
    vlSelfRef.__Vdfg_Regularize_193670 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200127 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[31U])));
    vlSelfRef.__Vdfg_Regularize_193716 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200173 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[30U])));
    vlSelfRef.__Vdfg_Regularize_193762 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200219 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[29U])));
    vlSelfRef.__Vdfg_Regularize_193808 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200265 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[28U])));
    vlSelfRef.__Vdfg_Regularize_193854 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200311 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[27U])));
    vlSelfRef.__Vdfg_Regularize_193900 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200357 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[26U])));
    vlSelfRef.__Vdfg_Regularize_193946 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200403 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[25U])));
    vlSelfRef.__Vdfg_Regularize_193992 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200449 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[24U])));
    vlSelfRef.__Vdfg_Regularize_194038 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200495 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[23U])));
    vlSelfRef.__Vdfg_Regularize_194084 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200541 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[22U])));
    vlSelfRef.__Vdfg_Regularize_194130 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200587 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[21U])));
    vlSelfRef.__Vdfg_Regularize_194176 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200633 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[20U])));
    vlSelfRef.__Vdfg_Regularize_194222 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200679 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[19U])));
    vlSelfRef.__Vdfg_Regularize_194268 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200725 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[18U])));
    vlSelfRef.__Vdfg_Regularize_194314 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200771 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[17U])));
    vlSelfRef.__Vdfg_Regularize_194360 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200817 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[16U])));
    vlSelfRef.__Vdfg_Regularize_194406 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200863 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[15U])));
    vlSelfRef.__Vdfg_Regularize_194452 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200909 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[14U])));
    vlSelfRef.__Vdfg_Regularize_194498 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_200955 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[13U])));
    vlSelfRef.__Vdfg_Regularize_194544 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201001 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[12U])));
    vlSelfRef.__Vdfg_Regularize_194590 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201047 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[11U])));
    vlSelfRef.__Vdfg_Regularize_194636 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201093 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[10U])));
    vlSelfRef.__Vdfg_Regularize_194682 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201139 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[9U])));
    vlSelfRef.__Vdfg_Regularize_194728 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201185 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[8U])));
    vlSelfRef.__Vdfg_Regularize_194774 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201231 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[7U])));
    vlSelfRef.__Vdfg_Regularize_194820 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201277 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[6U])));
    vlSelfRef.__Vdfg_Regularize_194866 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201323 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[5U])));
    vlSelfRef.__Vdfg_Regularize_194912 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201369 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[4U])));
    vlSelfRef.__Vdfg_Regularize_194958 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201415 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[3U])));
    vlSelfRef.__Vdfg_Regularize_195004 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201461 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[2U])));
    vlSelfRef.__Vdfg_Regularize_195050 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201507 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[1U])));
    vlSelfRef.__Vdfg_Regularize_195096 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201553 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w1_mem[0U])));
    __Vdfg_Regularize_195271 = (0x0001ffffU & (__Vdfg_Regularize_201728 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[1U])));
    __Vdfg_Regularize_195335 = (0x0001ffffU & (__Vdfg_Regularize_201792 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[0U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[3U])));
    __Vdfg_Regularize_195336 = (0x0001ffffU & (__Vdfg_Regularize_201793 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[2U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[5U])));
    __Vdfg_Regularize_195337 = (0x0001ffffU & (__Vdfg_Regularize_201794 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[4U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[7U])));
    __Vdfg_Regularize_195338 = (0x0001ffffU & (__Vdfg_Regularize_201795 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[6U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201732 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195274)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195274)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195274));
        vlSelfRef.__Vdfg_Regularize_201796 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195338)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195338)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195338));
    } else {
        vlSelfRef.__Vdfg_Regularize_201732 = __Vdfg_Regularize_201731;
        vlSelfRef.__Vdfg_Regularize_201796 = __Vdfg_Regularize_201795;
    }
    vlSelfRef.__Vdfg_Regularize_195275 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201732 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[9U])));
    vlSelfRef.__Vdfg_Regularize_195339 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201796 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[8U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201733 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195275)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195275)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195275));
        __Vdfg_Regularize_201797 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195339)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195339)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195339));
    } else {
        __Vdfg_Regularize_201733 = vlSelfRef.__Vdfg_Regularize_201732;
        __Vdfg_Regularize_201797 = vlSelfRef.__Vdfg_Regularize_201796;
    }
    __Vdfg_Regularize_195276 = (0x0001ffffU & (__Vdfg_Regularize_201733 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[11U])));
    __Vdfg_Regularize_195340 = (0x0001ffffU & (__Vdfg_Regularize_201797 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[10U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201734 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195276)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195276)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195276));
        __Vdfg_Regularize_201798 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195340)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195340)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195340));
    } else {
        __Vdfg_Regularize_201734 = __Vdfg_Regularize_201733;
        __Vdfg_Regularize_201798 = __Vdfg_Regularize_201797;
    }
    __Vdfg_Regularize_195277 = (0x0001ffffU & (__Vdfg_Regularize_201734 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[13U])));
    __Vdfg_Regularize_195341 = (0x0001ffffU & (__Vdfg_Regularize_201798 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[12U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[15U])));
    __Vdfg_Regularize_195342 = (0x0001ffffU & (__Vdfg_Regularize_201799 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[14U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[17U])));
    __Vdfg_Regularize_195343 = (0x0001ffffU & (__Vdfg_Regularize_201800 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[16U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[19U])));
    __Vdfg_Regularize_195344 = (0x0001ffffU & (__Vdfg_Regularize_201801 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[18U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201738 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195280)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195280)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195280));
        vlSelfRef.__Vdfg_Regularize_201802 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195344)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195344)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195344));
    } else {
        vlSelfRef.__Vdfg_Regularize_201738 = __Vdfg_Regularize_201737;
        vlSelfRef.__Vdfg_Regularize_201802 = __Vdfg_Regularize_201801;
    }
    vlSelfRef.__Vdfg_Regularize_195281 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201738 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[21U])));
    vlSelfRef.__Vdfg_Regularize_195345 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201802 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[20U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201739 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195281)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195281)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195281));
        __Vdfg_Regularize_201803 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195345)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195345)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195345));
    } else {
        __Vdfg_Regularize_201739 = vlSelfRef.__Vdfg_Regularize_201738;
        __Vdfg_Regularize_201803 = vlSelfRef.__Vdfg_Regularize_201802;
    }
    __Vdfg_Regularize_195282 = (0x0001ffffU & (__Vdfg_Regularize_201739 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[23U])));
    __Vdfg_Regularize_195346 = (0x0001ffffU & (__Vdfg_Regularize_201803 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[22U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[25U])));
    __Vdfg_Regularize_195347 = (0x0001ffffU & (__Vdfg_Regularize_201804 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[24U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[27U])));
    __Vdfg_Regularize_195348 = (0x0001ffffU & (__Vdfg_Regularize_201805 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[26U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[29U])));
    __Vdfg_Regularize_195349 = (0x0001ffffU & (__Vdfg_Regularize_201806 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[28U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[31U])));
    __Vdfg_Regularize_195350 = (0x0001ffffU & (__Vdfg_Regularize_201807 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[30U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201744 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195286)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195286)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195286));
        vlSelfRef.__Vdfg_Regularize_201808 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195350)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195350)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195350));
    } else {
        vlSelfRef.__Vdfg_Regularize_201744 = __Vdfg_Regularize_201743;
        vlSelfRef.__Vdfg_Regularize_201808 = __Vdfg_Regularize_201807;
    }
    vlSelfRef.__Vdfg_Regularize_195287 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201744 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[33U])));
    vlSelfRef.__Vdfg_Regularize_195351 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201808 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[32U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201745 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195287)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195287)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195287));
        __Vdfg_Regularize_201809 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195351)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195351)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195351));
    } else {
        __Vdfg_Regularize_201745 = vlSelfRef.__Vdfg_Regularize_201744;
        __Vdfg_Regularize_201809 = vlSelfRef.__Vdfg_Regularize_201808;
    }
    __Vdfg_Regularize_195288 = (0x0001ffffU & (__Vdfg_Regularize_201745 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[35U])));
    __Vdfg_Regularize_195352 = (0x0001ffffU & (__Vdfg_Regularize_201809 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[34U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[37U])));
    __Vdfg_Regularize_195353 = (0x0001ffffU & (__Vdfg_Regularize_201810 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[36U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[39U])));
    __Vdfg_Regularize_195354 = (0x0001ffffU & (__Vdfg_Regularize_201811 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[38U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[41U])));
    __Vdfg_Regularize_195355 = (0x0001ffffU & (__Vdfg_Regularize_201812 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[40U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[43U])));
    __Vdfg_Regularize_195356 = (0x0001ffffU & (__Vdfg_Regularize_201813 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[42U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201750 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195292)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195292)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195292));
        vlSelfRef.__Vdfg_Regularize_201814 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195356)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195356)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195356));
    } else {
        vlSelfRef.__Vdfg_Regularize_201750 = __Vdfg_Regularize_201749;
        vlSelfRef.__Vdfg_Regularize_201814 = __Vdfg_Regularize_201813;
    }
    __Vdfg_Regularize_195293 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201750 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[45U])));
    __Vdfg_Regularize_195357 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201814 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[44U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__spike) {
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
        __Vdfg_Regularize_201751 = vlSelfRef.__Vdfg_Regularize_201750;
        __Vdfg_Regularize_201815 = vlSelfRef.__Vdfg_Regularize_201814;
    }
    __Vdfg_Regularize_195294 = (0x0001ffffU & (__Vdfg_Regularize_201751 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[47U])));
    __Vdfg_Regularize_195358 = (0x0001ffffU & (__Vdfg_Regularize_201815 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[46U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201752 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195294)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195294)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195294));
        __Vdfg_Regularize_201816 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195358)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195358)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195358));
    } else {
        __Vdfg_Regularize_201752 = __Vdfg_Regularize_201751;
        __Vdfg_Regularize_201816 = __Vdfg_Regularize_201815;
    }
    __Vdfg_Regularize_195295 = (0x0001ffffU & (__Vdfg_Regularize_201752 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[49U])));
    __Vdfg_Regularize_195359 = (0x0001ffffU & (__Vdfg_Regularize_201816 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[48U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201753 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195295)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195295)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195295));
        __Vdfg_Regularize_201817 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195359)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195359)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195359));
    } else {
        __Vdfg_Regularize_201753 = __Vdfg_Regularize_201752;
        __Vdfg_Regularize_201817 = __Vdfg_Regularize_201816;
    }
    __Vdfg_Regularize_195296 = (0x0001ffffU & (__Vdfg_Regularize_201753 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[51U])));
    __Vdfg_Regularize_195360 = (0x0001ffffU & (__Vdfg_Regularize_201817 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[50U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201754 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195296)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195296)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195296));
        __Vdfg_Regularize_201818 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195360)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195360)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195360));
    } else {
        __Vdfg_Regularize_201754 = __Vdfg_Regularize_201753;
        __Vdfg_Regularize_201818 = __Vdfg_Regularize_201817;
    }
    __Vdfg_Regularize_195297 = (0x0001ffffU & (__Vdfg_Regularize_201754 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[53U])));
    __Vdfg_Regularize_195361 = (0x0001ffffU & (__Vdfg_Regularize_201818 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[52U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201755 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195297)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195297)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195297));
        __Vdfg_Regularize_201819 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195361)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195361)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195361));
    } else {
        __Vdfg_Regularize_201755 = __Vdfg_Regularize_201754;
        __Vdfg_Regularize_201819 = __Vdfg_Regularize_201818;
    }
    __Vdfg_Regularize_195298 = (0x0001ffffU & (__Vdfg_Regularize_201755 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[55U])));
    __Vdfg_Regularize_195362 = (0x0001ffffU & (__Vdfg_Regularize_201819 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[54U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201756 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195298)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195298)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195298));
        vlSelfRef.__Vdfg_Regularize_201820 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195362)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195362)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195362));
    } else {
        vlSelfRef.__Vdfg_Regularize_201756 = __Vdfg_Regularize_201755;
        vlSelfRef.__Vdfg_Regularize_201820 = __Vdfg_Regularize_201819;
    }
    __Vdfg_Regularize_195299 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201756 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[57U])));
    __Vdfg_Regularize_195363 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201820 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[56U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201757 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195299)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195299)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195299));
        __Vdfg_Regularize_201821 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195363)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195363)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195363));
    } else {
        __Vdfg_Regularize_201757 = vlSelfRef.__Vdfg_Regularize_201756;
        __Vdfg_Regularize_201821 = vlSelfRef.__Vdfg_Regularize_201820;
    }
    __Vdfg_Regularize_195300 = (0x0001ffffU & (__Vdfg_Regularize_201757 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[59U])));
    __Vdfg_Regularize_195364 = (0x0001ffffU & (__Vdfg_Regularize_201821 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[58U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201758 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195300)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195300)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195300));
        __Vdfg_Regularize_201822 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195364)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195364)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195364));
    } else {
        __Vdfg_Regularize_201758 = __Vdfg_Regularize_201757;
        __Vdfg_Regularize_201822 = __Vdfg_Regularize_201821;
    }
    __Vdfg_Regularize_195301 = (0x0001ffffU & (__Vdfg_Regularize_201758 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[61U])));
    __Vdfg_Regularize_195365 = (0x0001ffffU & (__Vdfg_Regularize_201822 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[60U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201759 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195301)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195301)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195301));
        __Vdfg_Regularize_201823 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195365)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195365)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195365));
    } else {
        __Vdfg_Regularize_201759 = __Vdfg_Regularize_201758;
        __Vdfg_Regularize_201823 = __Vdfg_Regularize_201822;
    }
    __Vdfg_Regularize_195302 = (0x0001ffffU & (__Vdfg_Regularize_201759 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[63U])));
    __Vdfg_Regularize_195366 = (0x0001ffffU & (__Vdfg_Regularize_201823 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[62U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201760 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195302)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195302)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195302));
        __Vdfg_Regularize_201824 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195366)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195366)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195366));
    } else {
        __Vdfg_Regularize_201760 = __Vdfg_Regularize_201759;
        __Vdfg_Regularize_201824 = __Vdfg_Regularize_201823;
    }
    __Vdfg_Regularize_195303 = (0x0001ffffU & (__Vdfg_Regularize_201760 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[65U])));
    __Vdfg_Regularize_195367 = (0x0001ffffU & (__Vdfg_Regularize_201824 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[64U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201761 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195303)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195303)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195303));
        vlSelfRef.__Vdfg_Regularize_201825 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195367)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195367)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195367));
    } else {
        vlSelfRef.__Vdfg_Regularize_201761 = __Vdfg_Regularize_201760;
        vlSelfRef.__Vdfg_Regularize_201825 = __Vdfg_Regularize_201824;
    }
    vlSelfRef.__Vdfg_Regularize_195304 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201761 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[67U])));
    vlSelfRef.__Vdfg_Regularize_195368 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201825 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[66U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201762 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195304)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195304)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195304));
        __Vdfg_Regularize_201826 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195368)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195368)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195368));
    } else {
        __Vdfg_Regularize_201762 = vlSelfRef.__Vdfg_Regularize_201761;
        __Vdfg_Regularize_201826 = vlSelfRef.__Vdfg_Regularize_201825;
    }
    __Vdfg_Regularize_195305 = (0x0001ffffU & (__Vdfg_Regularize_201762 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[69U])));
    __Vdfg_Regularize_195369 = (0x0001ffffU & (__Vdfg_Regularize_201826 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[68U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201763 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195305)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195305)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195305));
        __Vdfg_Regularize_201827 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195369)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195369)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195369));
    } else {
        __Vdfg_Regularize_201763 = __Vdfg_Regularize_201762;
        __Vdfg_Regularize_201827 = __Vdfg_Regularize_201826;
    }
    __Vdfg_Regularize_195306 = (0x0001ffffU & (__Vdfg_Regularize_201763 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[71U])));
    __Vdfg_Regularize_195370 = (0x0001ffffU & (__Vdfg_Regularize_201827 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[70U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201764 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195306)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195306)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195306));
        __Vdfg_Regularize_201828 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195370)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195370)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195370));
    } else {
        __Vdfg_Regularize_201764 = __Vdfg_Regularize_201763;
        __Vdfg_Regularize_201828 = __Vdfg_Regularize_201827;
    }
    __Vdfg_Regularize_195307 = (0x0001ffffU & (__Vdfg_Regularize_201764 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[73U])));
    __Vdfg_Regularize_195371 = (0x0001ffffU & (__Vdfg_Regularize_201828 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[72U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201765 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195307)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195307)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195307));
        __Vdfg_Regularize_201829 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195371)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195371)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195371));
    } else {
        __Vdfg_Regularize_201765 = __Vdfg_Regularize_201764;
        __Vdfg_Regularize_201829 = __Vdfg_Regularize_201828;
    }
    __Vdfg_Regularize_195308 = (0x0001ffffU & (__Vdfg_Regularize_201765 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[75U])));
    __Vdfg_Regularize_195372 = (0x0001ffffU & (__Vdfg_Regularize_201829 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[74U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201766 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195308)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195308)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195308));
        __Vdfg_Regularize_201830 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195372)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195372)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195372));
    } else {
        __Vdfg_Regularize_201766 = __Vdfg_Regularize_201765;
        __Vdfg_Regularize_201830 = __Vdfg_Regularize_201829;
    }
    __Vdfg_Regularize_195309 = (0x0001ffffU & (__Vdfg_Regularize_201766 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[77U])));
    __Vdfg_Regularize_195373 = (0x0001ffffU & (__Vdfg_Regularize_201830 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[76U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201767 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195309)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195309)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195309));
        vlSelfRef.__Vdfg_Regularize_201831 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195373)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195373)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195373));
    } else {
        vlSelfRef.__Vdfg_Regularize_201767 = __Vdfg_Regularize_201766;
        vlSelfRef.__Vdfg_Regularize_201831 = __Vdfg_Regularize_201830;
    }
    vlSelfRef.__Vdfg_Regularize_195310 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201767 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[79U])));
    vlSelfRef.__Vdfg_Regularize_195374 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201831 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[78U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201768 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195310)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195310)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195310));
        __Vdfg_Regularize_201832 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195374)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195374)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195374));
    } else {
        __Vdfg_Regularize_201768 = vlSelfRef.__Vdfg_Regularize_201767;
        __Vdfg_Regularize_201832 = vlSelfRef.__Vdfg_Regularize_201831;
    }
    __Vdfg_Regularize_195311 = (0x0001ffffU & (__Vdfg_Regularize_201768 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[81U])));
    __Vdfg_Regularize_195375 = (0x0001ffffU & (__Vdfg_Regularize_201832 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[80U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201769 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195311)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195311)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195311));
        __Vdfg_Regularize_201833 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195375)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195375)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195375));
    } else {
        __Vdfg_Regularize_201769 = __Vdfg_Regularize_201768;
        __Vdfg_Regularize_201833 = __Vdfg_Regularize_201832;
    }
    __Vdfg_Regularize_195312 = (0x0001ffffU & (__Vdfg_Regularize_201769 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[83U])));
    __Vdfg_Regularize_195376 = (0x0001ffffU & (__Vdfg_Regularize_201833 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[82U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201770 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195312)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195312)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195312));
        __Vdfg_Regularize_201834 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195376)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195376)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195376));
    } else {
        __Vdfg_Regularize_201770 = __Vdfg_Regularize_201769;
        __Vdfg_Regularize_201834 = __Vdfg_Regularize_201833;
    }
    __Vdfg_Regularize_195313 = (0x0001ffffU & (__Vdfg_Regularize_201770 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[85U])));
    __Vdfg_Regularize_195377 = (0x0001ffffU & (__Vdfg_Regularize_201834 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[84U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201771 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195313)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195313)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195313));
        __Vdfg_Regularize_201835 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195377)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195377)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195377));
    } else {
        __Vdfg_Regularize_201771 = __Vdfg_Regularize_201770;
        __Vdfg_Regularize_201835 = __Vdfg_Regularize_201834;
    }
    __Vdfg_Regularize_195314 = (0x0001ffffU & (__Vdfg_Regularize_201771 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[87U])));
    __Vdfg_Regularize_195378 = (0x0001ffffU & (__Vdfg_Regularize_201835 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[86U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201772 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195314)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195314)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195314));
        __Vdfg_Regularize_201836 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195378)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195378)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195378));
    } else {
        __Vdfg_Regularize_201772 = __Vdfg_Regularize_201771;
        __Vdfg_Regularize_201836 = __Vdfg_Regularize_201835;
    }
    __Vdfg_Regularize_195315 = (0x0001ffffU & (__Vdfg_Regularize_201772 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[89U])));
    __Vdfg_Regularize_195379 = (0x0001ffffU & (__Vdfg_Regularize_201836 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[88U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201773 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195315)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195315)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195315));
        vlSelfRef.__Vdfg_Regularize_201837 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195379)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195379)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195379));
    } else {
        vlSelfRef.__Vdfg_Regularize_201773 = __Vdfg_Regularize_201772;
        vlSelfRef.__Vdfg_Regularize_201837 = __Vdfg_Regularize_201836;
    }
    vlSelfRef.__Vdfg_Regularize_195316 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201773 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[91U])));
    vlSelfRef.__Vdfg_Regularize_195380 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201837 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[90U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201774 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195316)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195316)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195316));
        __Vdfg_Regularize_201838 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195380)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195380)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195380));
    } else {
        __Vdfg_Regularize_201774 = vlSelfRef.__Vdfg_Regularize_201773;
        __Vdfg_Regularize_201838 = vlSelfRef.__Vdfg_Regularize_201837;
    }
    __Vdfg_Regularize_195317 = (0x0001ffffU & (__Vdfg_Regularize_201774 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[93U])));
    __Vdfg_Regularize_195381 = (0x0001ffffU & (__Vdfg_Regularize_201838 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[92U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201775 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195317)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195317)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195317));
        __Vdfg_Regularize_201839 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195381)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195381)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195381));
    } else {
        __Vdfg_Regularize_201775 = __Vdfg_Regularize_201774;
        __Vdfg_Regularize_201839 = __Vdfg_Regularize_201838;
    }
    __Vdfg_Regularize_195318 = (0x0001ffffU & (__Vdfg_Regularize_201775 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[95U])));
    __Vdfg_Regularize_195382 = (0x0001ffffU & (__Vdfg_Regularize_201839 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[94U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201776 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195318)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195318)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195318));
        __Vdfg_Regularize_201840 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195382)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195382)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195382));
    } else {
        __Vdfg_Regularize_201776 = __Vdfg_Regularize_201775;
        __Vdfg_Regularize_201840 = __Vdfg_Regularize_201839;
    }
    __Vdfg_Regularize_195319 = (0x0001ffffU & (__Vdfg_Regularize_201776 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[97U])));
    __Vdfg_Regularize_195383 = (0x0001ffffU & (__Vdfg_Regularize_201840 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[96U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201777 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195319)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195319)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195319));
        __Vdfg_Regularize_201841 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195383)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195383)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195383));
    } else {
        __Vdfg_Regularize_201777 = __Vdfg_Regularize_201776;
        __Vdfg_Regularize_201841 = __Vdfg_Regularize_201840;
    }
    __Vdfg_Regularize_195320 = (0x0001ffffU & (__Vdfg_Regularize_201777 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[99U])));
    __Vdfg_Regularize_195384 = (0x0001ffffU & (__Vdfg_Regularize_201841 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[98U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201778 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195320)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195320)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195320));
        __Vdfg_Regularize_201842 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195384)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195384)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195384));
    } else {
        __Vdfg_Regularize_201778 = __Vdfg_Regularize_201777;
        __Vdfg_Regularize_201842 = __Vdfg_Regularize_201841;
    }
    __Vdfg_Regularize_195321 = (0x0001ffffU & (__Vdfg_Regularize_201778 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[101U])));
    __Vdfg_Regularize_195385 = (0x0001ffffU & (__Vdfg_Regularize_201842 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[100U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201779 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195321)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195321)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195321));
        __Vdfg_Regularize_201843 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195385)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195385)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195385));
    } else {
        __Vdfg_Regularize_201779 = __Vdfg_Regularize_201778;
        __Vdfg_Regularize_201843 = __Vdfg_Regularize_201842;
    }
    __Vdfg_Regularize_195322 = (0x0001ffffU & (__Vdfg_Regularize_201779 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[103U])));
    __Vdfg_Regularize_195386 = (0x0001ffffU & (__Vdfg_Regularize_201843 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[102U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201780 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195322)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195322)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195322));
        __Vdfg_Regularize_201844 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195386)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195386)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195386));
    } else {
        __Vdfg_Regularize_201780 = __Vdfg_Regularize_201779;
        __Vdfg_Regularize_201844 = __Vdfg_Regularize_201843;
    }
    __Vdfg_Regularize_195323 = (0x0001ffffU & (__Vdfg_Regularize_201780 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[105U])));
    __Vdfg_Regularize_195387 = (0x0001ffffU & (__Vdfg_Regularize_201844 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[104U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201781 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195323)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195323)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195323));
        __Vdfg_Regularize_201845 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195387)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195387)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195387));
    } else {
        __Vdfg_Regularize_201781 = __Vdfg_Regularize_201780;
        __Vdfg_Regularize_201845 = __Vdfg_Regularize_201844;
    }
    __Vdfg_Regularize_195324 = (0x0001ffffU & (__Vdfg_Regularize_201781 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[107U])));
    __Vdfg_Regularize_195388 = (0x0001ffffU & (__Vdfg_Regularize_201845 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[106U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201782 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195324)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195324)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195324));
        __Vdfg_Regularize_201846 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195388)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195388)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195388));
    } else {
        __Vdfg_Regularize_201782 = __Vdfg_Regularize_201781;
        __Vdfg_Regularize_201846 = __Vdfg_Regularize_201845;
    }
    __Vdfg_Regularize_195325 = (0x0001ffffU & (__Vdfg_Regularize_201782 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[109U])));
    __Vdfg_Regularize_195389 = (0x0001ffffU & (__Vdfg_Regularize_201846 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[108U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201783 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195325)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195325)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195325));
        __Vdfg_Regularize_201847 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195389)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195389)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195389));
    } else {
        __Vdfg_Regularize_201783 = __Vdfg_Regularize_201782;
        __Vdfg_Regularize_201847 = __Vdfg_Regularize_201846;
    }
    __Vdfg_Regularize_195326 = (0x0001ffffU & (__Vdfg_Regularize_201783 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[111U])));
    __Vdfg_Regularize_195390 = (0x0001ffffU & (__Vdfg_Regularize_201847 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[110U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201784 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195326)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195326)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195326));
        __Vdfg_Regularize_201848 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195390)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195390)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195390));
    } else {
        __Vdfg_Regularize_201784 = __Vdfg_Regularize_201783;
        __Vdfg_Regularize_201848 = __Vdfg_Regularize_201847;
    }
    __Vdfg_Regularize_195327 = (0x0001ffffU & (__Vdfg_Regularize_201784 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[113U])));
    __Vdfg_Regularize_195391 = (0x0001ffffU & (__Vdfg_Regularize_201848 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[112U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201785 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195327)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195327)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195327));
        __Vdfg_Regularize_201849 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195391)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195391)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195391));
    } else {
        __Vdfg_Regularize_201785 = __Vdfg_Regularize_201784;
        __Vdfg_Regularize_201849 = __Vdfg_Regularize_201848;
    }
    __Vdfg_Regularize_195328 = (0x0001ffffU & (__Vdfg_Regularize_201785 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[115U])));
    __Vdfg_Regularize_195392 = (0x0001ffffU & (__Vdfg_Regularize_201849 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[114U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201786 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195328)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195328)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195328));
        __Vdfg_Regularize_201850 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195392)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195392)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195392));
    } else {
        __Vdfg_Regularize_201786 = __Vdfg_Regularize_201785;
        __Vdfg_Regularize_201850 = __Vdfg_Regularize_201849;
    }
    __Vdfg_Regularize_195329 = (0x0001ffffU & (__Vdfg_Regularize_201786 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[117U])));
    __Vdfg_Regularize_195393 = (0x0001ffffU & (__Vdfg_Regularize_201850 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[116U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201787 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195329)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195329)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195329));
        __Vdfg_Regularize_201851 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195393)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195393)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195393));
    } else {
        __Vdfg_Regularize_201787 = __Vdfg_Regularize_201786;
        __Vdfg_Regularize_201851 = __Vdfg_Regularize_201850;
    }
    __Vdfg_Regularize_195330 = (0x0001ffffU & (__Vdfg_Regularize_201787 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[119U])));
    __Vdfg_Regularize_195394 = (0x0001ffffU & (__Vdfg_Regularize_201851 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[118U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201788 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195330)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195330)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195330));
        __Vdfg_Regularize_201852 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195394)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195394)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195394));
    } else {
        __Vdfg_Regularize_201788 = __Vdfg_Regularize_201787;
        __Vdfg_Regularize_201852 = __Vdfg_Regularize_201851;
    }
    __Vdfg_Regularize_195331 = (0x0001ffffU & (__Vdfg_Regularize_201788 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[121U])));
    __Vdfg_Regularize_195395 = (0x0001ffffU & (__Vdfg_Regularize_201852 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[120U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201789 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195331)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195331)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195331));
        __Vdfg_Regularize_201853 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195395)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195395)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195395));
    } else {
        __Vdfg_Regularize_201789 = __Vdfg_Regularize_201788;
        __Vdfg_Regularize_201853 = __Vdfg_Regularize_201852;
    }
    __Vdfg_Regularize_195332 = (0x0001ffffU & (__Vdfg_Regularize_201789 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[123U])));
    __Vdfg_Regularize_195396 = (0x0001ffffU & (__Vdfg_Regularize_201853 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[122U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201790 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195332)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195332)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195332));
        __Vdfg_Regularize_201854 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195396)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195396)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195396));
    } else {
        __Vdfg_Regularize_201790 = __Vdfg_Regularize_201789;
        __Vdfg_Regularize_201854 = __Vdfg_Regularize_201853;
    }
    __Vdfg_Regularize_195333 = (0x0001ffffU & (__Vdfg_Regularize_201790 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[125U])));
    __Vdfg_Regularize_195397 = (0x0001ffffU & (__Vdfg_Regularize_201854 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[124U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201791 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195333)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195333)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195333));
        __Vdfg_Regularize_201855 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195397)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195397)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195397));
    } else {
        __Vdfg_Regularize_201791 = __Vdfg_Regularize_201790;
        __Vdfg_Regularize_201855 = __Vdfg_Regularize_201854;
    }
    __Vdfg_Regularize_195334 = (0x0001ffffU & (__Vdfg_Regularize_201791 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[127U])));
    __Vdfg_Regularize_195398 = (0x0001ffffU & (__Vdfg_Regularize_201855 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__w2_mem[126U])));
    if (vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195334)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195334)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195334)));
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195398)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195398)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195398)));
    } else {
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201791);
        vlSelfRef.ensemble__DOT__lif_slot__DOT__lif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201855);
    }
}

void Vensemble___024root___nba_sequent__TOP__3(Vensemble___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vensemble___024root___nba_sequent__TOP__3\n"); );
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
    ::IData/*16:0*/ __Vdfg_Regularize_195143;
    __Vdfg_Regularize_195143 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195144;
    __Vdfg_Regularize_195144 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195145;
    __Vdfg_Regularize_195145 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195146;
    __Vdfg_Regularize_195146 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195148;
    __Vdfg_Regularize_195148 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195149;
    __Vdfg_Regularize_195149 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195150;
    __Vdfg_Regularize_195150 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195151;
    __Vdfg_Regularize_195151 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195152;
    __Vdfg_Regularize_195152 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195171;
    __Vdfg_Regularize_195171 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195172;
    __Vdfg_Regularize_195172 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195173;
    __Vdfg_Regularize_195173 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195174;
    __Vdfg_Regularize_195174 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195175;
    __Vdfg_Regularize_195175 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195177;
    __Vdfg_Regularize_195177 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195178;
    __Vdfg_Regularize_195178 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195179;
    __Vdfg_Regularize_195179 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195180;
    __Vdfg_Regularize_195180 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195181;
    __Vdfg_Regularize_195181 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195183;
    __Vdfg_Regularize_195183 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195184;
    __Vdfg_Regularize_195184 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195185;
    __Vdfg_Regularize_195185 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195186;
    __Vdfg_Regularize_195186 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195187;
    __Vdfg_Regularize_195187 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195200;
    __Vdfg_Regularize_195200 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195206;
    __Vdfg_Regularize_195206 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195207;
    __Vdfg_Regularize_195207 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195208;
    __Vdfg_Regularize_195208 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195209;
    __Vdfg_Regularize_195209 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195210;
    __Vdfg_Regularize_195210 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195212;
    __Vdfg_Regularize_195212 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195213;
    __Vdfg_Regularize_195213 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195214;
    __Vdfg_Regularize_195214 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195215;
    __Vdfg_Regularize_195215 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195216;
    __Vdfg_Regularize_195216 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195231;
    __Vdfg_Regularize_195231 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195232;
    __Vdfg_Regularize_195232 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195233;
    __Vdfg_Regularize_195233 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195234;
    __Vdfg_Regularize_195234 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195235;
    __Vdfg_Regularize_195235 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195236;
    __Vdfg_Regularize_195236 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195237;
    __Vdfg_Regularize_195237 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195238;
    __Vdfg_Regularize_195238 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195239;
    __Vdfg_Regularize_195239 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195241;
    __Vdfg_Regularize_195241 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195242;
    __Vdfg_Regularize_195242 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195243;
    __Vdfg_Regularize_195243 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195244;
    __Vdfg_Regularize_195244 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195245;
    __Vdfg_Regularize_195245 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195247;
    __Vdfg_Regularize_195247 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195248;
    __Vdfg_Regularize_195248 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195249;
    __Vdfg_Regularize_195249 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195250;
    __Vdfg_Regularize_195250 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195251;
    __Vdfg_Regularize_195251 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195264;
    __Vdfg_Regularize_195264 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195270;
    __Vdfg_Regularize_195270 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201600;
    __Vdfg_Regularize_201600 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201601;
    __Vdfg_Regularize_201601 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201602;
    __Vdfg_Regularize_201602 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201603;
    __Vdfg_Regularize_201603 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201605;
    __Vdfg_Regularize_201605 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201606;
    __Vdfg_Regularize_201606 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201607;
    __Vdfg_Regularize_201607 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201608;
    __Vdfg_Regularize_201608 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201609;
    __Vdfg_Regularize_201609 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201634;
    __Vdfg_Regularize_201634 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201635;
    __Vdfg_Regularize_201635 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201636;
    __Vdfg_Regularize_201636 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201637;
    __Vdfg_Regularize_201637 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201638;
    __Vdfg_Regularize_201638 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201640;
    __Vdfg_Regularize_201640 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201641;
    __Vdfg_Regularize_201641 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201642;
    __Vdfg_Regularize_201642 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201643;
    __Vdfg_Regularize_201643 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201644;
    __Vdfg_Regularize_201644 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201646;
    __Vdfg_Regularize_201646 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201652;
    __Vdfg_Regularize_201652 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201653;
    __Vdfg_Regularize_201653 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201654;
    __Vdfg_Regularize_201654 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201655;
    __Vdfg_Regularize_201655 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201656;
    __Vdfg_Regularize_201656 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201657;
    __Vdfg_Regularize_201657 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201663;
    __Vdfg_Regularize_201663 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201664;
    __Vdfg_Regularize_201664 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201665;
    __Vdfg_Regularize_201665 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201666;
    __Vdfg_Regularize_201666 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201667;
    __Vdfg_Regularize_201667 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201669;
    __Vdfg_Regularize_201669 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201670;
    __Vdfg_Regularize_201670 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201671;
    __Vdfg_Regularize_201671 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201672;
    __Vdfg_Regularize_201672 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201673;
    __Vdfg_Regularize_201673 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201687;
    __Vdfg_Regularize_201687 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201698;
    __Vdfg_Regularize_201698 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201699;
    __Vdfg_Regularize_201699 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201700;
    __Vdfg_Regularize_201700 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201701;
    __Vdfg_Regularize_201701 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201702;
    __Vdfg_Regularize_201702 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201704;
    __Vdfg_Regularize_201704 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201705;
    __Vdfg_Regularize_201705 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201706;
    __Vdfg_Regularize_201706 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201707;
    __Vdfg_Regularize_201707 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201708;
    __Vdfg_Regularize_201708 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201710;
    __Vdfg_Regularize_201710 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201716;
    __Vdfg_Regularize_201716 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201717;
    __Vdfg_Regularize_201717 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201718;
    __Vdfg_Regularize_201718 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201719;
    __Vdfg_Regularize_201719 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201720;
    __Vdfg_Regularize_201720 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201721;
    __Vdfg_Regularize_201721 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201727;
    __Vdfg_Regularize_201727 = 0;
    // Body
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__model_rst_n) {
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__valid_pipe 
            = ((2U & ((::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__valid_pipe) 
                      << 1U)) | (::IData)(vlSelfRef.ensemble__DOT__alif_slot__DOT__accept));
        if (vlSelfRef.__Vdfg_Regularize_195629) {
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
        if (vlSelfRef.__Vdfg_Regularize_195677) {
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
        if (vlSelfRef.__Vdfg_Regularize_195725) {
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
        if (vlSelfRef.__Vdfg_Regularize_195773) {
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
        if (vlSelfRef.__Vdfg_Regularize_195821) {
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
        if (vlSelfRef.__Vdfg_Regularize_195869) {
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
        if (vlSelfRef.__Vdfg_Regularize_195917) {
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
        if (vlSelfRef.__Vdfg_Regularize_195965) {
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
        if (vlSelfRef.__Vdfg_Regularize_196013) {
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
        if (vlSelfRef.__Vdfg_Regularize_196061) {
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
        if (vlSelfRef.__Vdfg_Regularize_196109) {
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
        if (vlSelfRef.__Vdfg_Regularize_196157) {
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
        if (vlSelfRef.__Vdfg_Regularize_196205) {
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
        if (vlSelfRef.__Vdfg_Regularize_196253) {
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
        if (vlSelfRef.__Vdfg_Regularize_196301) {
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
        if (vlSelfRef.__Vdfg_Regularize_196349) {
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
        if (vlSelfRef.__Vdfg_Regularize_196397) {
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
        if (vlSelfRef.__Vdfg_Regularize_196445) {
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
        if (vlSelfRef.__Vdfg_Regularize_196493) {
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
        if (vlSelfRef.__Vdfg_Regularize_196541) {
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
        if (vlSelfRef.__Vdfg_Regularize_196589) {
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
        if (vlSelfRef.__Vdfg_Regularize_196637) {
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
        if (vlSelfRef.__Vdfg_Regularize_196685) {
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
        if (vlSelfRef.__Vdfg_Regularize_196733) {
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
        if (vlSelfRef.__Vdfg_Regularize_196781) {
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
        if (vlSelfRef.__Vdfg_Regularize_196829) {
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
        if (vlSelfRef.__Vdfg_Regularize_196877) {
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
        if (vlSelfRef.__Vdfg_Regularize_196925) {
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
        if (vlSelfRef.__Vdfg_Regularize_196973) {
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
        if (vlSelfRef.__Vdfg_Regularize_197021) {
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
        if (vlSelfRef.__Vdfg_Regularize_197069) {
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
        if (vlSelfRef.__Vdfg_Regularize_197117) {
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
        if (vlSelfRef.__Vdfg_Regularize_197165) {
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
        if (vlSelfRef.__Vdfg_Regularize_197213) {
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
        if (vlSelfRef.__Vdfg_Regularize_197261) {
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
        if (vlSelfRef.__Vdfg_Regularize_197309) {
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
        if (vlSelfRef.__Vdfg_Regularize_197357) {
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
        if (vlSelfRef.__Vdfg_Regularize_197405) {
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
        if (vlSelfRef.__Vdfg_Regularize_197453) {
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
        if (vlSelfRef.__Vdfg_Regularize_197501) {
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
        if (vlSelfRef.__Vdfg_Regularize_197549) {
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
        if (vlSelfRef.__Vdfg_Regularize_197597) {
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
        if (vlSelfRef.__Vdfg_Regularize_197645) {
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
        if (vlSelfRef.__Vdfg_Regularize_197693) {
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
        if (vlSelfRef.__Vdfg_Regularize_197741) {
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
        if (vlSelfRef.__Vdfg_Regularize_197789) {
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
        if (vlSelfRef.__Vdfg_Regularize_197837) {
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
        if (vlSelfRef.__Vdfg_Regularize_197885) {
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
        if (vlSelfRef.__Vdfg_Regularize_197933) {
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
        if (vlSelfRef.__Vdfg_Regularize_197981) {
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
        if (vlSelfRef.__Vdfg_Regularize_198029) {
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
        if (vlSelfRef.__Vdfg_Regularize_198077) {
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
        if (vlSelfRef.__Vdfg_Regularize_198125) {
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
        if (vlSelfRef.__Vdfg_Regularize_198173) {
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
        if (vlSelfRef.__Vdfg_Regularize_198221) {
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
        if (vlSelfRef.__Vdfg_Regularize_198269) {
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
        if (vlSelfRef.__Vdfg_Regularize_198317) {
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
        if (vlSelfRef.__Vdfg_Regularize_198365) {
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
        if (vlSelfRef.__Vdfg_Regularize_198413) {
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
        if (vlSelfRef.__Vdfg_Regularize_198461) {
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
        if (vlSelfRef.__Vdfg_Regularize_198509) {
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
        if (vlSelfRef.__Vdfg_Regularize_198557) {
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
        if (vlSelfRef.__Vdfg_Regularize_198605) {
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
        if (vlSelfRef.__Vdfg_Regularize_198653) {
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
    vlSelfRef.__Vdfg_Regularize_195583 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195631 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195679 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195727 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195775 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195823 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195871 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195919 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_195967 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196015 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196063 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196111 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196159 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196207 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196255 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196303 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196351 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196399 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196447 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196495 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196543 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196591 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196639 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196687 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196735 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196783 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196831 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196879 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196927 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_196975 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197023 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197071 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197119 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197167 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197215 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197263 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197311 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197359 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197407 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197455 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197503 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197551 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197599 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197647 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197695 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197743 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197791 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197839 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197887 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197935 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_197983 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198031 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198079 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198127 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198175 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198223 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198271 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198319 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198367 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198415 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198463 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198511 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198559 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_198607 = ((0x00010000U 
                                           & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                              << 1U)) 
                                          | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201600 = ((0x00010000U & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201664 = ((0x00010000U & ((::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    vlSelfRef.__Vdfg_Regularize_189254 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195583 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[63U])));
    vlSelfRef.__Vdfg_Regularize_189300 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195631 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[62U])));
    vlSelfRef.__Vdfg_Regularize_189346 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195679 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[61U])));
    vlSelfRef.__Vdfg_Regularize_189392 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195727 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[60U])));
    vlSelfRef.__Vdfg_Regularize_189438 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195775 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[59U])));
    vlSelfRef.__Vdfg_Regularize_189484 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195823 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[58U])));
    vlSelfRef.__Vdfg_Regularize_189530 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195871 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[57U])));
    vlSelfRef.__Vdfg_Regularize_189576 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195919 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[56U])));
    vlSelfRef.__Vdfg_Regularize_189622 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_195967 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[55U])));
    vlSelfRef.__Vdfg_Regularize_189668 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196015 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[54U])));
    vlSelfRef.__Vdfg_Regularize_189714 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196063 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[53U])));
    vlSelfRef.__Vdfg_Regularize_189760 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196111 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[52U])));
    vlSelfRef.__Vdfg_Regularize_189806 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196159 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[51U])));
    vlSelfRef.__Vdfg_Regularize_189852 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196207 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[50U])));
    vlSelfRef.__Vdfg_Regularize_189898 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196255 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[49U])));
    vlSelfRef.__Vdfg_Regularize_189944 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196303 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[48U])));
    vlSelfRef.__Vdfg_Regularize_189990 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196351 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[47U])));
    vlSelfRef.__Vdfg_Regularize_190036 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196399 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[46U])));
    vlSelfRef.__Vdfg_Regularize_190082 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196447 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[45U])));
    vlSelfRef.__Vdfg_Regularize_190128 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196495 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[44U])));
    vlSelfRef.__Vdfg_Regularize_190174 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196543 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[43U])));
    vlSelfRef.__Vdfg_Regularize_190220 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196591 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[42U])));
    vlSelfRef.__Vdfg_Regularize_190266 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196639 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[41U])));
    vlSelfRef.__Vdfg_Regularize_190312 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196687 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[40U])));
    vlSelfRef.__Vdfg_Regularize_190358 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196735 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[39U])));
    vlSelfRef.__Vdfg_Regularize_190404 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196783 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[38U])));
    vlSelfRef.__Vdfg_Regularize_190450 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196831 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[37U])));
    vlSelfRef.__Vdfg_Regularize_190496 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196879 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[36U])));
    vlSelfRef.__Vdfg_Regularize_190542 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196927 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[35U])));
    vlSelfRef.__Vdfg_Regularize_190588 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_196975 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[34U])));
    vlSelfRef.__Vdfg_Regularize_190634 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197023 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[33U])));
    vlSelfRef.__Vdfg_Regularize_190680 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197071 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[32U])));
    vlSelfRef.__Vdfg_Regularize_190726 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197119 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[31U])));
    vlSelfRef.__Vdfg_Regularize_190772 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197167 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[30U])));
    vlSelfRef.__Vdfg_Regularize_190818 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197215 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[29U])));
    vlSelfRef.__Vdfg_Regularize_190864 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197263 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[28U])));
    vlSelfRef.__Vdfg_Regularize_190910 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197311 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[27U])));
    vlSelfRef.__Vdfg_Regularize_190956 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197359 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[26U])));
    vlSelfRef.__Vdfg_Regularize_191002 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197407 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[25U])));
    vlSelfRef.__Vdfg_Regularize_191048 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197455 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[24U])));
    vlSelfRef.__Vdfg_Regularize_191094 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197503 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[23U])));
    vlSelfRef.__Vdfg_Regularize_191140 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197551 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[22U])));
    vlSelfRef.__Vdfg_Regularize_191186 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197599 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[21U])));
    vlSelfRef.__Vdfg_Regularize_191232 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197647 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[20U])));
    vlSelfRef.__Vdfg_Regularize_191278 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197695 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[19U])));
    vlSelfRef.__Vdfg_Regularize_191324 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197743 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[18U])));
    vlSelfRef.__Vdfg_Regularize_191370 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197791 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[17U])));
    vlSelfRef.__Vdfg_Regularize_191416 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197839 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[16U])));
    vlSelfRef.__Vdfg_Regularize_191462 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197887 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[15U])));
    vlSelfRef.__Vdfg_Regularize_191508 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197935 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[14U])));
    vlSelfRef.__Vdfg_Regularize_191554 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_197983 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[13U])));
    vlSelfRef.__Vdfg_Regularize_191600 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198031 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[12U])));
    vlSelfRef.__Vdfg_Regularize_191646 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198079 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[11U])));
    vlSelfRef.__Vdfg_Regularize_191692 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198127 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[10U])));
    vlSelfRef.__Vdfg_Regularize_191738 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198175 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[9U])));
    vlSelfRef.__Vdfg_Regularize_191784 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198223 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[8U])));
    vlSelfRef.__Vdfg_Regularize_191830 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198271 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[7U])));
    vlSelfRef.__Vdfg_Regularize_191876 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198319 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[6U])));
    vlSelfRef.__Vdfg_Regularize_191922 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198367 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[5U])));
    vlSelfRef.__Vdfg_Regularize_191968 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198415 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[4U])));
    vlSelfRef.__Vdfg_Regularize_192014 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198463 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[3U])));
    vlSelfRef.__Vdfg_Regularize_192060 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198511 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[2U])));
    vlSelfRef.__Vdfg_Regularize_192106 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198559 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[1U])));
    vlSelfRef.__Vdfg_Regularize_192152 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_198607 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w1_mem[0U])));
    __Vdfg_Regularize_195143 = (0x0001ffffU & (__Vdfg_Regularize_201600 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[1U])));
    __Vdfg_Regularize_195207 = (0x0001ffffU & (__Vdfg_Regularize_201664 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[0U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__0__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[3U])));
    __Vdfg_Regularize_195208 = (0x0001ffffU & (__Vdfg_Regularize_201665 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[2U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__1__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[5U])));
    __Vdfg_Regularize_195209 = (0x0001ffffU & (__Vdfg_Regularize_201666 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[4U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__2__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[7U])));
    __Vdfg_Regularize_195210 = (0x0001ffffU & (__Vdfg_Regularize_201667 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[6U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201604 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195146)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195146)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195146));
        vlSelfRef.__Vdfg_Regularize_201668 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195210)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195210)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195210));
    } else {
        vlSelfRef.__Vdfg_Regularize_201604 = __Vdfg_Regularize_201603;
        vlSelfRef.__Vdfg_Regularize_201668 = __Vdfg_Regularize_201667;
    }
    vlSelfRef.__Vdfg_Regularize_195147 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201604 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[9U])));
    vlSelfRef.__Vdfg_Regularize_195211 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201668 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[8U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__4__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201605 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195147)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195147)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195147));
        __Vdfg_Regularize_201669 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195211)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195211)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195211));
    } else {
        __Vdfg_Regularize_201605 = vlSelfRef.__Vdfg_Regularize_201604;
        __Vdfg_Regularize_201669 = vlSelfRef.__Vdfg_Regularize_201668;
    }
    __Vdfg_Regularize_195148 = (0x0001ffffU & (__Vdfg_Regularize_201605 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[11U])));
    __Vdfg_Regularize_195212 = (0x0001ffffU & (__Vdfg_Regularize_201669 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[10U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__5__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201606 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195148)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195148)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195148));
        __Vdfg_Regularize_201670 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195212)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195212)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195212));
    } else {
        __Vdfg_Regularize_201606 = __Vdfg_Regularize_201605;
        __Vdfg_Regularize_201670 = __Vdfg_Regularize_201669;
    }
    __Vdfg_Regularize_195149 = (0x0001ffffU & (__Vdfg_Regularize_201606 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[13U])));
    __Vdfg_Regularize_195213 = (0x0001ffffU & (__Vdfg_Regularize_201670 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[12U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__6__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[15U])));
    __Vdfg_Regularize_195214 = (0x0001ffffU & (__Vdfg_Regularize_201671 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[14U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__7__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[17U])));
    __Vdfg_Regularize_195215 = (0x0001ffffU & (__Vdfg_Regularize_201672 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[16U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__8__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[19U])));
    __Vdfg_Regularize_195216 = (0x0001ffffU & (__Vdfg_Regularize_201673 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[18U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__9__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201610 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195152)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195152)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195152));
        vlSelfRef.__Vdfg_Regularize_201674 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195216)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195216)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195216));
    } else {
        vlSelfRef.__Vdfg_Regularize_201610 = __Vdfg_Regularize_201609;
        vlSelfRef.__Vdfg_Regularize_201674 = __Vdfg_Regularize_201673;
    }
    vlSelfRef.__Vdfg_Regularize_195153 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201610 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[21U])));
    vlSelfRef.__Vdfg_Regularize_195217 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201674 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[20U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__10__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201611 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195153)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195153)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195153));
        __Vdfg_Regularize_201675 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195217)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195217)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195217));
    } else {
        __Vdfg_Regularize_201611 = vlSelfRef.__Vdfg_Regularize_201610;
        __Vdfg_Regularize_201675 = vlSelfRef.__Vdfg_Regularize_201674;
    }
    __Vdfg_Regularize_195154 = (0x0001ffffU & (__Vdfg_Regularize_201611 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[23U])));
    __Vdfg_Regularize_195218 = (0x0001ffffU & (__Vdfg_Regularize_201675 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[22U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__11__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[25U])));
    __Vdfg_Regularize_195219 = (0x0001ffffU & (__Vdfg_Regularize_201676 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[24U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__12__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[27U])));
    __Vdfg_Regularize_195220 = (0x0001ffffU & (__Vdfg_Regularize_201677 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[26U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__13__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[29U])));
    __Vdfg_Regularize_195221 = (0x0001ffffU & (__Vdfg_Regularize_201678 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[28U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__14__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[31U])));
    __Vdfg_Regularize_195222 = (0x0001ffffU & (__Vdfg_Regularize_201679 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[30U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__15__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201616 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195158)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195158)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195158));
        vlSelfRef.__Vdfg_Regularize_201680 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195222)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195222)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195222));
    } else {
        vlSelfRef.__Vdfg_Regularize_201616 = __Vdfg_Regularize_201615;
        vlSelfRef.__Vdfg_Regularize_201680 = __Vdfg_Regularize_201679;
    }
    vlSelfRef.__Vdfg_Regularize_195159 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201616 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[33U])));
    vlSelfRef.__Vdfg_Regularize_195223 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201680 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[32U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__16__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201617 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195159)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195159)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195159));
        __Vdfg_Regularize_201681 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195223)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195223)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195223));
    } else {
        __Vdfg_Regularize_201617 = vlSelfRef.__Vdfg_Regularize_201616;
        __Vdfg_Regularize_201681 = vlSelfRef.__Vdfg_Regularize_201680;
    }
    __Vdfg_Regularize_195160 = (0x0001ffffU & (__Vdfg_Regularize_201617 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[35U])));
    __Vdfg_Regularize_195224 = (0x0001ffffU & (__Vdfg_Regularize_201681 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[34U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__17__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[37U])));
    __Vdfg_Regularize_195225 = (0x0001ffffU & (__Vdfg_Regularize_201682 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[36U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__18__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[39U])));
    __Vdfg_Regularize_195226 = (0x0001ffffU & (__Vdfg_Regularize_201683 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[38U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__19__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[41U])));
    __Vdfg_Regularize_195227 = (0x0001ffffU & (__Vdfg_Regularize_201684 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[40U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__20__KET____DOT__u__DOT__spike) {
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
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[43U])));
    __Vdfg_Regularize_195228 = (0x0001ffffU & (__Vdfg_Regularize_201685 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[42U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__21__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201622 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195164)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195164)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195164));
        vlSelfRef.__Vdfg_Regularize_201686 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195228)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195228)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195228));
    } else {
        vlSelfRef.__Vdfg_Regularize_201622 = __Vdfg_Regularize_201621;
        vlSelfRef.__Vdfg_Regularize_201686 = __Vdfg_Regularize_201685;
    }
    __Vdfg_Regularize_195165 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201622 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[45U])));
    __Vdfg_Regularize_195229 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201686 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[44U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__22__KET____DOT__u__DOT__spike) {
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
        __Vdfg_Regularize_201623 = vlSelfRef.__Vdfg_Regularize_201622;
        __Vdfg_Regularize_201687 = vlSelfRef.__Vdfg_Regularize_201686;
    }
    __Vdfg_Regularize_195166 = (0x0001ffffU & (__Vdfg_Regularize_201623 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[47U])));
    __Vdfg_Regularize_195230 = (0x0001ffffU & (__Vdfg_Regularize_201687 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[46U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__23__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201624 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195166)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195166)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195166));
        __Vdfg_Regularize_201688 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195230)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195230)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195230));
    } else {
        __Vdfg_Regularize_201624 = __Vdfg_Regularize_201623;
        __Vdfg_Regularize_201688 = __Vdfg_Regularize_201687;
    }
    __Vdfg_Regularize_195167 = (0x0001ffffU & (__Vdfg_Regularize_201624 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[49U])));
    __Vdfg_Regularize_195231 = (0x0001ffffU & (__Vdfg_Regularize_201688 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[48U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__24__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201625 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195167)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195167)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195167));
        __Vdfg_Regularize_201689 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195231)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195231)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195231));
    } else {
        __Vdfg_Regularize_201625 = __Vdfg_Regularize_201624;
        __Vdfg_Regularize_201689 = __Vdfg_Regularize_201688;
    }
    __Vdfg_Regularize_195168 = (0x0001ffffU & (__Vdfg_Regularize_201625 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[51U])));
    __Vdfg_Regularize_195232 = (0x0001ffffU & (__Vdfg_Regularize_201689 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[50U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__25__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201626 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195168)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195168)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195168));
        __Vdfg_Regularize_201690 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195232)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195232)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195232));
    } else {
        __Vdfg_Regularize_201626 = __Vdfg_Regularize_201625;
        __Vdfg_Regularize_201690 = __Vdfg_Regularize_201689;
    }
    __Vdfg_Regularize_195169 = (0x0001ffffU & (__Vdfg_Regularize_201626 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[53U])));
    __Vdfg_Regularize_195233 = (0x0001ffffU & (__Vdfg_Regularize_201690 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[52U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__26__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201627 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195169)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195169)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195169));
        __Vdfg_Regularize_201691 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195233)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195233)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195233));
    } else {
        __Vdfg_Regularize_201627 = __Vdfg_Regularize_201626;
        __Vdfg_Regularize_201691 = __Vdfg_Regularize_201690;
    }
    __Vdfg_Regularize_195170 = (0x0001ffffU & (__Vdfg_Regularize_201627 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[55U])));
    __Vdfg_Regularize_195234 = (0x0001ffffU & (__Vdfg_Regularize_201691 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[54U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__27__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201628 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195170)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195170)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195170));
        vlSelfRef.__Vdfg_Regularize_201692 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195234)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195234)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195234));
    } else {
        vlSelfRef.__Vdfg_Regularize_201628 = __Vdfg_Regularize_201627;
        vlSelfRef.__Vdfg_Regularize_201692 = __Vdfg_Regularize_201691;
    }
    __Vdfg_Regularize_195171 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201628 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[57U])));
    __Vdfg_Regularize_195235 = (0x0001ffffU & (vlSelfRef.__Vdfg_Regularize_201692 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[56U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__28__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201629 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195171)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195171)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195171));
        __Vdfg_Regularize_201693 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195235)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195235)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195235));
    } else {
        __Vdfg_Regularize_201629 = vlSelfRef.__Vdfg_Regularize_201628;
        __Vdfg_Regularize_201693 = vlSelfRef.__Vdfg_Regularize_201692;
    }
    __Vdfg_Regularize_195172 = (0x0001ffffU & (__Vdfg_Regularize_201629 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[59U])));
    __Vdfg_Regularize_195236 = (0x0001ffffU & (__Vdfg_Regularize_201693 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[58U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__29__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201630 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195172)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195172)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195172));
        __Vdfg_Regularize_201694 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195236)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195236)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195236));
    } else {
        __Vdfg_Regularize_201630 = __Vdfg_Regularize_201629;
        __Vdfg_Regularize_201694 = __Vdfg_Regularize_201693;
    }
    __Vdfg_Regularize_195173 = (0x0001ffffU & (__Vdfg_Regularize_201630 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[61U])));
    __Vdfg_Regularize_195237 = (0x0001ffffU & (__Vdfg_Regularize_201694 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[60U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__30__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201631 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195173)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195173)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195173));
        __Vdfg_Regularize_201695 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195237)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195237)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195237));
    } else {
        __Vdfg_Regularize_201631 = __Vdfg_Regularize_201630;
        __Vdfg_Regularize_201695 = __Vdfg_Regularize_201694;
    }
    __Vdfg_Regularize_195174 = (0x0001ffffU & (__Vdfg_Regularize_201631 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[63U])));
    __Vdfg_Regularize_195238 = (0x0001ffffU & (__Vdfg_Regularize_201695 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[62U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__31__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201632 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195174)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195174)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195174));
        __Vdfg_Regularize_201696 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195238)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195238)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195238));
    } else {
        __Vdfg_Regularize_201632 = __Vdfg_Regularize_201631;
        __Vdfg_Regularize_201696 = __Vdfg_Regularize_201695;
    }
    __Vdfg_Regularize_195175 = (0x0001ffffU & (__Vdfg_Regularize_201632 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[65U])));
    __Vdfg_Regularize_195239 = (0x0001ffffU & (__Vdfg_Regularize_201696 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[64U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__32__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201633 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195175)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195175)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195175));
        vlSelfRef.__Vdfg_Regularize_201697 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195239)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195239)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195239));
    } else {
        vlSelfRef.__Vdfg_Regularize_201633 = __Vdfg_Regularize_201632;
        vlSelfRef.__Vdfg_Regularize_201697 = __Vdfg_Regularize_201696;
    }
    vlSelfRef.__Vdfg_Regularize_195176 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201633 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[67U])));
    vlSelfRef.__Vdfg_Regularize_195240 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201697 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[66U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__33__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201634 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195176)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195176)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195176));
        __Vdfg_Regularize_201698 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195240)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195240)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195240));
    } else {
        __Vdfg_Regularize_201634 = vlSelfRef.__Vdfg_Regularize_201633;
        __Vdfg_Regularize_201698 = vlSelfRef.__Vdfg_Regularize_201697;
    }
    __Vdfg_Regularize_195177 = (0x0001ffffU & (__Vdfg_Regularize_201634 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[69U])));
    __Vdfg_Regularize_195241 = (0x0001ffffU & (__Vdfg_Regularize_201698 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[68U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__34__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201635 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195177)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195177)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195177));
        __Vdfg_Regularize_201699 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195241)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195241)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195241));
    } else {
        __Vdfg_Regularize_201635 = __Vdfg_Regularize_201634;
        __Vdfg_Regularize_201699 = __Vdfg_Regularize_201698;
    }
    __Vdfg_Regularize_195178 = (0x0001ffffU & (__Vdfg_Regularize_201635 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[71U])));
    __Vdfg_Regularize_195242 = (0x0001ffffU & (__Vdfg_Regularize_201699 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[70U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__35__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201636 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195178)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195178)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195178));
        __Vdfg_Regularize_201700 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195242)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195242)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195242));
    } else {
        __Vdfg_Regularize_201636 = __Vdfg_Regularize_201635;
        __Vdfg_Regularize_201700 = __Vdfg_Regularize_201699;
    }
    __Vdfg_Regularize_195179 = (0x0001ffffU & (__Vdfg_Regularize_201636 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[73U])));
    __Vdfg_Regularize_195243 = (0x0001ffffU & (__Vdfg_Regularize_201700 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[72U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__36__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201637 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195179)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195179)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195179));
        __Vdfg_Regularize_201701 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195243)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195243)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195243));
    } else {
        __Vdfg_Regularize_201637 = __Vdfg_Regularize_201636;
        __Vdfg_Regularize_201701 = __Vdfg_Regularize_201700;
    }
    __Vdfg_Regularize_195180 = (0x0001ffffU & (__Vdfg_Regularize_201637 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[75U])));
    __Vdfg_Regularize_195244 = (0x0001ffffU & (__Vdfg_Regularize_201701 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[74U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__37__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201638 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195180)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195180)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195180));
        __Vdfg_Regularize_201702 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195244)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195244)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195244));
    } else {
        __Vdfg_Regularize_201638 = __Vdfg_Regularize_201637;
        __Vdfg_Regularize_201702 = __Vdfg_Regularize_201701;
    }
    __Vdfg_Regularize_195181 = (0x0001ffffU & (__Vdfg_Regularize_201638 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[77U])));
    __Vdfg_Regularize_195245 = (0x0001ffffU & (__Vdfg_Regularize_201702 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[76U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__38__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201639 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195181)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195181)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195181));
        vlSelfRef.__Vdfg_Regularize_201703 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195245)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195245)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195245));
    } else {
        vlSelfRef.__Vdfg_Regularize_201639 = __Vdfg_Regularize_201638;
        vlSelfRef.__Vdfg_Regularize_201703 = __Vdfg_Regularize_201702;
    }
    vlSelfRef.__Vdfg_Regularize_195182 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201639 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[79U])));
    vlSelfRef.__Vdfg_Regularize_195246 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201703 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[78U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__39__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201640 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195182)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195182)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195182));
        __Vdfg_Regularize_201704 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195246)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195246)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195246));
    } else {
        __Vdfg_Regularize_201640 = vlSelfRef.__Vdfg_Regularize_201639;
        __Vdfg_Regularize_201704 = vlSelfRef.__Vdfg_Regularize_201703;
    }
    __Vdfg_Regularize_195183 = (0x0001ffffU & (__Vdfg_Regularize_201640 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[81U])));
    __Vdfg_Regularize_195247 = (0x0001ffffU & (__Vdfg_Regularize_201704 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[80U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__40__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201641 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195183)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195183)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195183));
        __Vdfg_Regularize_201705 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195247)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195247)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195247));
    } else {
        __Vdfg_Regularize_201641 = __Vdfg_Regularize_201640;
        __Vdfg_Regularize_201705 = __Vdfg_Regularize_201704;
    }
    __Vdfg_Regularize_195184 = (0x0001ffffU & (__Vdfg_Regularize_201641 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[83U])));
    __Vdfg_Regularize_195248 = (0x0001ffffU & (__Vdfg_Regularize_201705 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[82U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__41__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201642 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195184)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195184)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195184));
        __Vdfg_Regularize_201706 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195248)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195248)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195248));
    } else {
        __Vdfg_Regularize_201642 = __Vdfg_Regularize_201641;
        __Vdfg_Regularize_201706 = __Vdfg_Regularize_201705;
    }
    __Vdfg_Regularize_195185 = (0x0001ffffU & (__Vdfg_Regularize_201642 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[85U])));
    __Vdfg_Regularize_195249 = (0x0001ffffU & (__Vdfg_Regularize_201706 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[84U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__42__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201643 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195185)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195185)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195185));
        __Vdfg_Regularize_201707 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195249)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195249)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195249));
    } else {
        __Vdfg_Regularize_201643 = __Vdfg_Regularize_201642;
        __Vdfg_Regularize_201707 = __Vdfg_Regularize_201706;
    }
    __Vdfg_Regularize_195186 = (0x0001ffffU & (__Vdfg_Regularize_201643 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[87U])));
    __Vdfg_Regularize_195250 = (0x0001ffffU & (__Vdfg_Regularize_201707 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[86U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__43__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201644 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195186)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195186)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195186));
        __Vdfg_Regularize_201708 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195250)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195250)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195250));
    } else {
        __Vdfg_Regularize_201644 = __Vdfg_Regularize_201643;
        __Vdfg_Regularize_201708 = __Vdfg_Regularize_201707;
    }
    __Vdfg_Regularize_195187 = (0x0001ffffU & (__Vdfg_Regularize_201644 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[89U])));
    __Vdfg_Regularize_195251 = (0x0001ffffU & (__Vdfg_Regularize_201708 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[88U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__44__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201645 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195187)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195187)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195187));
        vlSelfRef.__Vdfg_Regularize_201709 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195251)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195251)
                                                   ? 0x00018000U
                                                   : __Vdfg_Regularize_195251));
    } else {
        vlSelfRef.__Vdfg_Regularize_201645 = __Vdfg_Regularize_201644;
        vlSelfRef.__Vdfg_Regularize_201709 = __Vdfg_Regularize_201708;
    }
    vlSelfRef.__Vdfg_Regularize_195188 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201645 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[91U])));
    vlSelfRef.__Vdfg_Regularize_195252 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201709 
                                             + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[90U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__45__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201646 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195188)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195188)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195188));
        __Vdfg_Regularize_201710 = (VL_LTS_III(17, 0x00007fffU, vlSelfRef.__Vdfg_Regularize_195252)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, vlSelfRef.__Vdfg_Regularize_195252)
                                      ? 0x00018000U
                                      : vlSelfRef.__Vdfg_Regularize_195252));
    } else {
        __Vdfg_Regularize_201646 = vlSelfRef.__Vdfg_Regularize_201645;
        __Vdfg_Regularize_201710 = vlSelfRef.__Vdfg_Regularize_201709;
    }
    __Vdfg_Regularize_195189 = (0x0001ffffU & (__Vdfg_Regularize_201646 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[93U])));
    __Vdfg_Regularize_195253 = (0x0001ffffU & (__Vdfg_Regularize_201710 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[92U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__46__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201647 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195189)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195189)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195189));
        __Vdfg_Regularize_201711 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195253)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195253)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195253));
    } else {
        __Vdfg_Regularize_201647 = __Vdfg_Regularize_201646;
        __Vdfg_Regularize_201711 = __Vdfg_Regularize_201710;
    }
    __Vdfg_Regularize_195190 = (0x0001ffffU & (__Vdfg_Regularize_201647 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[95U])));
    __Vdfg_Regularize_195254 = (0x0001ffffU & (__Vdfg_Regularize_201711 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[94U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__47__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201648 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195190)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195190)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195190));
        __Vdfg_Regularize_201712 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195254)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195254)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195254));
    } else {
        __Vdfg_Regularize_201648 = __Vdfg_Regularize_201647;
        __Vdfg_Regularize_201712 = __Vdfg_Regularize_201711;
    }
    __Vdfg_Regularize_195191 = (0x0001ffffU & (__Vdfg_Regularize_201648 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[97U])));
    __Vdfg_Regularize_195255 = (0x0001ffffU & (__Vdfg_Regularize_201712 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[96U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__48__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201649 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195191)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195191)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195191));
        __Vdfg_Regularize_201713 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195255)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195255)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195255));
    } else {
        __Vdfg_Regularize_201649 = __Vdfg_Regularize_201648;
        __Vdfg_Regularize_201713 = __Vdfg_Regularize_201712;
    }
    __Vdfg_Regularize_195192 = (0x0001ffffU & (__Vdfg_Regularize_201649 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[99U])));
    __Vdfg_Regularize_195256 = (0x0001ffffU & (__Vdfg_Regularize_201713 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[98U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__49__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201650 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195192)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195192)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195192));
        __Vdfg_Regularize_201714 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195256)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195256)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195256));
    } else {
        __Vdfg_Regularize_201650 = __Vdfg_Regularize_201649;
        __Vdfg_Regularize_201714 = __Vdfg_Regularize_201713;
    }
    __Vdfg_Regularize_195193 = (0x0001ffffU & (__Vdfg_Regularize_201650 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[101U])));
    __Vdfg_Regularize_195257 = (0x0001ffffU & (__Vdfg_Regularize_201714 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[100U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__50__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201651 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195193)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195193)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195193));
        __Vdfg_Regularize_201715 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195257)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195257)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195257));
    } else {
        __Vdfg_Regularize_201651 = __Vdfg_Regularize_201650;
        __Vdfg_Regularize_201715 = __Vdfg_Regularize_201714;
    }
    __Vdfg_Regularize_195194 = (0x0001ffffU & (__Vdfg_Regularize_201651 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[103U])));
    __Vdfg_Regularize_195258 = (0x0001ffffU & (__Vdfg_Regularize_201715 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[102U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__51__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201652 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195194)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195194)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195194));
        __Vdfg_Regularize_201716 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195258)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195258)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195258));
    } else {
        __Vdfg_Regularize_201652 = __Vdfg_Regularize_201651;
        __Vdfg_Regularize_201716 = __Vdfg_Regularize_201715;
    }
    __Vdfg_Regularize_195195 = (0x0001ffffU & (__Vdfg_Regularize_201652 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[105U])));
    __Vdfg_Regularize_195259 = (0x0001ffffU & (__Vdfg_Regularize_201716 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[104U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__52__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201653 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195195)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195195)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195195));
        __Vdfg_Regularize_201717 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195259)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195259)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195259));
    } else {
        __Vdfg_Regularize_201653 = __Vdfg_Regularize_201652;
        __Vdfg_Regularize_201717 = __Vdfg_Regularize_201716;
    }
    __Vdfg_Regularize_195196 = (0x0001ffffU & (__Vdfg_Regularize_201653 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[107U])));
    __Vdfg_Regularize_195260 = (0x0001ffffU & (__Vdfg_Regularize_201717 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[106U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__53__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201654 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195196)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195196)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195196));
        __Vdfg_Regularize_201718 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195260)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195260)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195260));
    } else {
        __Vdfg_Regularize_201654 = __Vdfg_Regularize_201653;
        __Vdfg_Regularize_201718 = __Vdfg_Regularize_201717;
    }
    __Vdfg_Regularize_195197 = (0x0001ffffU & (__Vdfg_Regularize_201654 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[109U])));
    __Vdfg_Regularize_195261 = (0x0001ffffU & (__Vdfg_Regularize_201718 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[108U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__54__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201655 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195197)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195197)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195197));
        __Vdfg_Regularize_201719 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195261)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195261)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195261));
    } else {
        __Vdfg_Regularize_201655 = __Vdfg_Regularize_201654;
        __Vdfg_Regularize_201719 = __Vdfg_Regularize_201718;
    }
    __Vdfg_Regularize_195198 = (0x0001ffffU & (__Vdfg_Regularize_201655 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[111U])));
    __Vdfg_Regularize_195262 = (0x0001ffffU & (__Vdfg_Regularize_201719 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[110U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__55__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201656 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195198)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195198)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195198));
        __Vdfg_Regularize_201720 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195262)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195262)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195262));
    } else {
        __Vdfg_Regularize_201656 = __Vdfg_Regularize_201655;
        __Vdfg_Regularize_201720 = __Vdfg_Regularize_201719;
    }
    __Vdfg_Regularize_195199 = (0x0001ffffU & (__Vdfg_Regularize_201656 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[113U])));
    __Vdfg_Regularize_195263 = (0x0001ffffU & (__Vdfg_Regularize_201720 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[112U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__56__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201657 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195199)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195199)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195199));
        __Vdfg_Regularize_201721 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195263)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195263)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195263));
    } else {
        __Vdfg_Regularize_201657 = __Vdfg_Regularize_201656;
        __Vdfg_Regularize_201721 = __Vdfg_Regularize_201720;
    }
    __Vdfg_Regularize_195200 = (0x0001ffffU & (__Vdfg_Regularize_201657 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[115U])));
    __Vdfg_Regularize_195264 = (0x0001ffffU & (__Vdfg_Regularize_201721 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[114U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__57__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201658 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195200)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195200)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195200));
        __Vdfg_Regularize_201722 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195264)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195264)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195264));
    } else {
        __Vdfg_Regularize_201658 = __Vdfg_Regularize_201657;
        __Vdfg_Regularize_201722 = __Vdfg_Regularize_201721;
    }
    __Vdfg_Regularize_195201 = (0x0001ffffU & (__Vdfg_Regularize_201658 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[117U])));
    __Vdfg_Regularize_195265 = (0x0001ffffU & (__Vdfg_Regularize_201722 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[116U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__58__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201659 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195201)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195201)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195201));
        __Vdfg_Regularize_201723 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195265)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195265)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195265));
    } else {
        __Vdfg_Regularize_201659 = __Vdfg_Regularize_201658;
        __Vdfg_Regularize_201723 = __Vdfg_Regularize_201722;
    }
    __Vdfg_Regularize_195202 = (0x0001ffffU & (__Vdfg_Regularize_201659 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[119U])));
    __Vdfg_Regularize_195266 = (0x0001ffffU & (__Vdfg_Regularize_201723 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[118U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__59__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201660 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195202)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195202)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195202));
        __Vdfg_Regularize_201724 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195266)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195266)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195266));
    } else {
        __Vdfg_Regularize_201660 = __Vdfg_Regularize_201659;
        __Vdfg_Regularize_201724 = __Vdfg_Regularize_201723;
    }
    __Vdfg_Regularize_195203 = (0x0001ffffU & (__Vdfg_Regularize_201660 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[121U])));
    __Vdfg_Regularize_195267 = (0x0001ffffU & (__Vdfg_Regularize_201724 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[120U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__60__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201661 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195203)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195203)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195203));
        __Vdfg_Regularize_201725 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195267)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195267)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195267));
    } else {
        __Vdfg_Regularize_201661 = __Vdfg_Regularize_201660;
        __Vdfg_Regularize_201725 = __Vdfg_Regularize_201724;
    }
    __Vdfg_Regularize_195204 = (0x0001ffffU & (__Vdfg_Regularize_201661 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[123U])));
    __Vdfg_Regularize_195268 = (0x0001ffffU & (__Vdfg_Regularize_201725 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[122U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__61__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201662 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195204)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195204)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195204));
        __Vdfg_Regularize_201726 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195268)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195268)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195268));
    } else {
        __Vdfg_Regularize_201662 = __Vdfg_Regularize_201661;
        __Vdfg_Regularize_201726 = __Vdfg_Regularize_201725;
    }
    __Vdfg_Regularize_195205 = (0x0001ffffU & (__Vdfg_Regularize_201662 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[125U])));
    __Vdfg_Regularize_195269 = (0x0001ffffU & (__Vdfg_Regularize_201726 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[124U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__62__KET____DOT__u__DOT__spike) {
        __Vdfg_Regularize_201663 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195205)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195205)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195205));
        __Vdfg_Regularize_201727 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195269)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195269)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195269));
    } else {
        __Vdfg_Regularize_201663 = __Vdfg_Regularize_201662;
        __Vdfg_Regularize_201727 = __Vdfg_Regularize_201726;
    }
    __Vdfg_Regularize_195206 = (0x0001ffffU & (__Vdfg_Regularize_201663 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[127U])));
    __Vdfg_Regularize_195270 = (0x0001ffffU & (__Vdfg_Regularize_201727 
                                               + VL_EXTENDS_II(17,8, vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__w2_mem[126U])));
    if (vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L1__DOT__N__BRA__63__KET____DOT__u__DOT__spike) {
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195206)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195206)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195206)));
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195270)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195270)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195270)));
    } else {
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201663);
        vlSelfRef.ensemble__DOT__alif_slot__DOT__alif__DOT__model__DOT__L2__DOT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201727);
    }
}
