// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vensemble.h for the primary calling header

#include "Vensemble__pch.h"

void Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_comb__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons__0(Vensemble_lif_layer__N20_NB4_Uz461fae86* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_comb__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201945 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195488));
        vlSelfRef.__Vdfg_Regularize_201947 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195490));
    } else {
        vlSelfRef.__Vdfg_Regularize_201945 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_201945;
        vlSelfRef.__Vdfg_Regularize_201947 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_201947;
    }
    if (vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201949 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195492));
        vlSelfRef.__Vdfg_Regularize_201951 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195494));
    } else {
        vlSelfRef.__Vdfg_Regularize_201949 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_201949;
        vlSelfRef.__Vdfg_Regularize_201951 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_201951;
    }
    if (vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201953 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195496));
        vlSelfRef.__Vdfg_Regularize_201955 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195498));
    } else {
        vlSelfRef.__Vdfg_Regularize_201953 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_201953;
        vlSelfRef.__Vdfg_Regularize_201955 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_201955;
    }
    if (vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201957 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195500));
        vlSelfRef.__Vdfg_Regularize_201959 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_195502));
    } else {
        vlSelfRef.__Vdfg_Regularize_201957 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_201957;
        vlSelfRef.__Vdfg_Regularize_201959 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons.__Vdfg_Regularize_201959;
    }
    vlSelfRef.__Vdfg_Regularize_195488 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201945 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[199U])));
    vlSelfRef.__Vdfg_Regularize_195490 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201947 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[198U])));
    vlSelfRef.__Vdfg_Regularize_195492 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201949 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[197U])));
    vlSelfRef.__Vdfg_Regularize_195494 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201951 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[196U])));
    vlSelfRef.__Vdfg_Regularize_195496 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201953 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[195U])));
    vlSelfRef.__Vdfg_Regularize_195498 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201955 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[194U])));
    vlSelfRef.__Vdfg_Regularize_195500 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201957 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[193U])));
    vlSelfRef.__Vdfg_Regularize_195502 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201959 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[192U])));
}

void Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_sequent__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons__0(Vensemble_lif_layer__N20_NB4_Uz461fae86* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_sequent__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*15:0*/ __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195368;
    __Vdfg_Regularize_195368 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195374;
    __Vdfg_Regularize_195374 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195380;
    __Vdfg_Regularize_195380 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195399;
    __Vdfg_Regularize_195399 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195400;
    __Vdfg_Regularize_195400 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195401;
    __Vdfg_Regularize_195401 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195402;
    __Vdfg_Regularize_195402 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195403;
    __Vdfg_Regularize_195403 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195404;
    __Vdfg_Regularize_195404 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195405;
    __Vdfg_Regularize_195405 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195406;
    __Vdfg_Regularize_195406 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195407;
    __Vdfg_Regularize_195407 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195408;
    __Vdfg_Regularize_195408 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195409;
    __Vdfg_Regularize_195409 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195410;
    __Vdfg_Regularize_195410 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195411;
    __Vdfg_Regularize_195411 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195412;
    __Vdfg_Regularize_195412 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195413;
    __Vdfg_Regularize_195413 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195414;
    __Vdfg_Regularize_195414 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195415;
    __Vdfg_Regularize_195415 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195416;
    __Vdfg_Regularize_195416 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195417;
    __Vdfg_Regularize_195417 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195418;
    __Vdfg_Regularize_195418 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195419;
    __Vdfg_Regularize_195419 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195420;
    __Vdfg_Regularize_195420 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195421;
    __Vdfg_Regularize_195421 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195422;
    __Vdfg_Regularize_195422 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195423;
    __Vdfg_Regularize_195423 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195424;
    __Vdfg_Regularize_195424 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195425;
    __Vdfg_Regularize_195425 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195426;
    __Vdfg_Regularize_195426 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195427;
    __Vdfg_Regularize_195427 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195428;
    __Vdfg_Regularize_195428 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195429;
    __Vdfg_Regularize_195429 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195430;
    __Vdfg_Regularize_195430 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195431;
    __Vdfg_Regularize_195431 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195432;
    __Vdfg_Regularize_195432 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195433;
    __Vdfg_Regularize_195433 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195434;
    __Vdfg_Regularize_195434 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195435;
    __Vdfg_Regularize_195435 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195436;
    __Vdfg_Regularize_195436 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195437;
    __Vdfg_Regularize_195437 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195438;
    __Vdfg_Regularize_195438 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195439;
    __Vdfg_Regularize_195439 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195440;
    __Vdfg_Regularize_195440 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195441;
    __Vdfg_Regularize_195441 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195442;
    __Vdfg_Regularize_195442 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195443;
    __Vdfg_Regularize_195443 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195444;
    __Vdfg_Regularize_195444 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195445;
    __Vdfg_Regularize_195445 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195446;
    __Vdfg_Regularize_195446 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195447;
    __Vdfg_Regularize_195447 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195448;
    __Vdfg_Regularize_195448 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195449;
    __Vdfg_Regularize_195449 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195450;
    __Vdfg_Regularize_195450 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195451;
    __Vdfg_Regularize_195451 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195452;
    __Vdfg_Regularize_195452 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195453;
    __Vdfg_Regularize_195453 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195454;
    __Vdfg_Regularize_195454 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195455;
    __Vdfg_Regularize_195455 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195456;
    __Vdfg_Regularize_195456 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195457;
    __Vdfg_Regularize_195457 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195458;
    __Vdfg_Regularize_195458 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195459;
    __Vdfg_Regularize_195459 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195460;
    __Vdfg_Regularize_195460 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195461;
    __Vdfg_Regularize_195461 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195462;
    __Vdfg_Regularize_195462 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195463;
    __Vdfg_Regularize_195463 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195464;
    __Vdfg_Regularize_195464 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195465;
    __Vdfg_Regularize_195465 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195466;
    __Vdfg_Regularize_195466 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195467;
    __Vdfg_Regularize_195467 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195468;
    __Vdfg_Regularize_195468 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195469;
    __Vdfg_Regularize_195469 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195470;
    __Vdfg_Regularize_195470 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195471;
    __Vdfg_Regularize_195471 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195472;
    __Vdfg_Regularize_195472 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195473;
    __Vdfg_Regularize_195473 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195474;
    __Vdfg_Regularize_195474 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195475;
    __Vdfg_Regularize_195475 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195476;
    __Vdfg_Regularize_195476 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195477;
    __Vdfg_Regularize_195477 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195478;
    __Vdfg_Regularize_195478 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195479;
    __Vdfg_Regularize_195479 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195480;
    __Vdfg_Regularize_195480 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195481;
    __Vdfg_Regularize_195481 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195482;
    __Vdfg_Regularize_195482 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195483;
    __Vdfg_Regularize_195483 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195484;
    __Vdfg_Regularize_195484 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195485;
    __Vdfg_Regularize_195485 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195486;
    __Vdfg_Regularize_195486 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201816;
    __Vdfg_Regularize_201816 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201817;
    __Vdfg_Regularize_201817 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201818;
    __Vdfg_Regularize_201818 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201819;
    __Vdfg_Regularize_201819 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201820;
    __Vdfg_Regularize_201820 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201821;
    __Vdfg_Regularize_201821 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201822;
    __Vdfg_Regularize_201822 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201823;
    __Vdfg_Regularize_201823 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201824;
    __Vdfg_Regularize_201824 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201825;
    __Vdfg_Regularize_201825 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201831;
    __Vdfg_Regularize_201831 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201837;
    __Vdfg_Regularize_201837 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201856;
    __Vdfg_Regularize_201856 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201857;
    __Vdfg_Regularize_201857 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201858;
    __Vdfg_Regularize_201858 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201859;
    __Vdfg_Regularize_201859 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201860;
    __Vdfg_Regularize_201860 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201861;
    __Vdfg_Regularize_201861 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201862;
    __Vdfg_Regularize_201862 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201863;
    __Vdfg_Regularize_201863 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201864;
    __Vdfg_Regularize_201864 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201865;
    __Vdfg_Regularize_201865 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201866;
    __Vdfg_Regularize_201866 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201867;
    __Vdfg_Regularize_201867 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201868;
    __Vdfg_Regularize_201868 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201869;
    __Vdfg_Regularize_201869 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201870;
    __Vdfg_Regularize_201870 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201871;
    __Vdfg_Regularize_201871 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201872;
    __Vdfg_Regularize_201872 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201873;
    __Vdfg_Regularize_201873 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201874;
    __Vdfg_Regularize_201874 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201875;
    __Vdfg_Regularize_201875 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201876;
    __Vdfg_Regularize_201876 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201877;
    __Vdfg_Regularize_201877 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201878;
    __Vdfg_Regularize_201878 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201879;
    __Vdfg_Regularize_201879 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201880;
    __Vdfg_Regularize_201880 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201881;
    __Vdfg_Regularize_201881 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201882;
    __Vdfg_Regularize_201882 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201883;
    __Vdfg_Regularize_201883 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201884;
    __Vdfg_Regularize_201884 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201885;
    __Vdfg_Regularize_201885 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201886;
    __Vdfg_Regularize_201886 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201887;
    __Vdfg_Regularize_201887 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201888;
    __Vdfg_Regularize_201888 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201889;
    __Vdfg_Regularize_201889 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201890;
    __Vdfg_Regularize_201890 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201891;
    __Vdfg_Regularize_201891 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201892;
    __Vdfg_Regularize_201892 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201893;
    __Vdfg_Regularize_201893 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201894;
    __Vdfg_Regularize_201894 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201895;
    __Vdfg_Regularize_201895 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201896;
    __Vdfg_Regularize_201896 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201897;
    __Vdfg_Regularize_201897 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201898;
    __Vdfg_Regularize_201898 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201899;
    __Vdfg_Regularize_201899 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201900;
    __Vdfg_Regularize_201900 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201901;
    __Vdfg_Regularize_201901 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201902;
    __Vdfg_Regularize_201902 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201903;
    __Vdfg_Regularize_201903 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201904;
    __Vdfg_Regularize_201904 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201905;
    __Vdfg_Regularize_201905 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201906;
    __Vdfg_Regularize_201906 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201907;
    __Vdfg_Regularize_201907 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201908;
    __Vdfg_Regularize_201908 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201909;
    __Vdfg_Regularize_201909 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201910;
    __Vdfg_Regularize_201910 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201911;
    __Vdfg_Regularize_201911 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201912;
    __Vdfg_Regularize_201912 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201913;
    __Vdfg_Regularize_201913 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201914;
    __Vdfg_Regularize_201914 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201915;
    __Vdfg_Regularize_201915 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201916;
    __Vdfg_Regularize_201916 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201917;
    __Vdfg_Regularize_201917 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201918;
    __Vdfg_Regularize_201918 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201919;
    __Vdfg_Regularize_201919 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201920;
    __Vdfg_Regularize_201920 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201921;
    __Vdfg_Regularize_201921 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201922;
    __Vdfg_Regularize_201922 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201923;
    __Vdfg_Regularize_201923 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201924;
    __Vdfg_Regularize_201924 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201925;
    __Vdfg_Regularize_201925 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201926;
    __Vdfg_Regularize_201926 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201927;
    __Vdfg_Regularize_201927 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201928;
    __Vdfg_Regularize_201928 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201929;
    __Vdfg_Regularize_201929 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201930;
    __Vdfg_Regularize_201930 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201931;
    __Vdfg_Regularize_201931 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201932;
    __Vdfg_Regularize_201932 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201933;
    __Vdfg_Regularize_201933 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201934;
    __Vdfg_Regularize_201934 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201935;
    __Vdfg_Regularize_201935 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201936;
    __Vdfg_Regularize_201936 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201937;
    __Vdfg_Regularize_201937 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201938;
    __Vdfg_Regularize_201938 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201939;
    __Vdfg_Regularize_201939 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201940;
    __Vdfg_Regularize_201940 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201941;
    __Vdfg_Regularize_201941 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201942;
    __Vdfg_Regularize_201942 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201943;
    __Vdfg_Regularize_201943 = 0;
    // Body
    if (vlSymsp->vlInst.TOP.__VprimaryPorts.rst_n) {
        if (vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__first_frame) {
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        } else if ((1U == (::IData)(vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
        }
    } else {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
    }
    __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    __Vdfg_Regularize_201816 = ((0x00010000U & ((::IData)(__PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201848 = ((0x00010000U & ((::IData)(__PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201880 = ((0x00010000U & ((::IData)(__PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201912 = ((0x00010000U & ((::IData)(__PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_195486 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[3U]) 
                                               + __Vdfg_Regularize_201816));
    __Vdfg_Regularize_195454 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[2U]) 
                                               + __Vdfg_Regularize_201848));
    __Vdfg_Regularize_195422 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[1U]) 
                                               + __Vdfg_Regularize_201880));
    __Vdfg_Regularize_195390 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[0U]) 
                                               + __Vdfg_Regularize_201912));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201817 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195486)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195486)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195486));
        __Vdfg_Regularize_201849 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195454)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195454)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195454));
        __Vdfg_Regularize_201881 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195422)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195422)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195422));
        __Vdfg_Regularize_201913 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195390)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195390)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195390));
    } else {
        __Vdfg_Regularize_201817 = __Vdfg_Regularize_201816;
        __Vdfg_Regularize_201849 = __Vdfg_Regularize_201848;
        __Vdfg_Regularize_201881 = __Vdfg_Regularize_201880;
        __Vdfg_Regularize_201913 = __Vdfg_Regularize_201912;
    }
    __Vdfg_Regularize_195485 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[11U]) 
                                               + __Vdfg_Regularize_201817));
    __Vdfg_Regularize_195453 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[10U]) 
                                               + __Vdfg_Regularize_201849));
    __Vdfg_Regularize_195421 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[9U]) 
                                               + __Vdfg_Regularize_201881));
    __Vdfg_Regularize_195389 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[8U]) 
                                               + __Vdfg_Regularize_201913));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201818 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195485)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195485)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195485));
        __Vdfg_Regularize_201850 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195453)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195453)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195453));
        __Vdfg_Regularize_201882 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195421)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195421)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195421));
        __Vdfg_Regularize_201914 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195389)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195389)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195389));
    } else {
        __Vdfg_Regularize_201818 = __Vdfg_Regularize_201817;
        __Vdfg_Regularize_201850 = __Vdfg_Regularize_201849;
        __Vdfg_Regularize_201882 = __Vdfg_Regularize_201881;
        __Vdfg_Regularize_201914 = __Vdfg_Regularize_201913;
    }
    __Vdfg_Regularize_195484 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[19U]) 
                                               + __Vdfg_Regularize_201818));
    __Vdfg_Regularize_195452 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[18U]) 
                                               + __Vdfg_Regularize_201850));
    __Vdfg_Regularize_195420 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[17U]) 
                                               + __Vdfg_Regularize_201882));
    __Vdfg_Regularize_195388 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[16U]) 
                                               + __Vdfg_Regularize_201914));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201819 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195484)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195484)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195484));
        __Vdfg_Regularize_201851 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195452)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195452)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195452));
        __Vdfg_Regularize_201883 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195420)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195420)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195420));
        __Vdfg_Regularize_201915 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195388)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195388)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195388));
    } else {
        __Vdfg_Regularize_201819 = __Vdfg_Regularize_201818;
        __Vdfg_Regularize_201851 = __Vdfg_Regularize_201850;
        __Vdfg_Regularize_201883 = __Vdfg_Regularize_201882;
        __Vdfg_Regularize_201915 = __Vdfg_Regularize_201914;
    }
    __Vdfg_Regularize_195483 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[27U]) 
                                               + __Vdfg_Regularize_201819));
    __Vdfg_Regularize_195451 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[26U]) 
                                               + __Vdfg_Regularize_201851));
    __Vdfg_Regularize_195419 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[25U]) 
                                               + __Vdfg_Regularize_201883));
    __Vdfg_Regularize_195387 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[24U]) 
                                               + __Vdfg_Regularize_201915));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201820 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195483)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195483)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195483));
        __Vdfg_Regularize_201852 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195451)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195451)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195451));
        __Vdfg_Regularize_201884 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195419)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195419)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195419));
        __Vdfg_Regularize_201916 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195387)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195387)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195387));
    } else {
        __Vdfg_Regularize_201820 = __Vdfg_Regularize_201819;
        __Vdfg_Regularize_201852 = __Vdfg_Regularize_201851;
        __Vdfg_Regularize_201884 = __Vdfg_Regularize_201883;
        __Vdfg_Regularize_201916 = __Vdfg_Regularize_201915;
    }
    __Vdfg_Regularize_195482 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[35U]) 
                                               + __Vdfg_Regularize_201820));
    __Vdfg_Regularize_195450 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[34U]) 
                                               + __Vdfg_Regularize_201852));
    __Vdfg_Regularize_195418 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[33U]) 
                                               + __Vdfg_Regularize_201884));
    __Vdfg_Regularize_195386 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[32U]) 
                                               + __Vdfg_Regularize_201916));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201821 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195482)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195482)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195482));
        __Vdfg_Regularize_201853 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195450)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195450)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195450));
        __Vdfg_Regularize_201885 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195418)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195418)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195418));
        __Vdfg_Regularize_201917 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195386)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195386)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195386));
    } else {
        __Vdfg_Regularize_201821 = __Vdfg_Regularize_201820;
        __Vdfg_Regularize_201853 = __Vdfg_Regularize_201852;
        __Vdfg_Regularize_201885 = __Vdfg_Regularize_201884;
        __Vdfg_Regularize_201917 = __Vdfg_Regularize_201916;
    }
    __Vdfg_Regularize_195481 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[43U]) 
                                               + __Vdfg_Regularize_201821));
    __Vdfg_Regularize_195449 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[42U]) 
                                               + __Vdfg_Regularize_201853));
    __Vdfg_Regularize_195417 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[41U]) 
                                               + __Vdfg_Regularize_201885));
    __Vdfg_Regularize_195385 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[40U]) 
                                               + __Vdfg_Regularize_201917));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201822 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195481)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195481)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195481));
        __Vdfg_Regularize_201854 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195449)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195449)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195449));
        __Vdfg_Regularize_201886 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195417)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195417)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195417));
        __Vdfg_Regularize_201918 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195385)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195385)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195385));
    } else {
        __Vdfg_Regularize_201822 = __Vdfg_Regularize_201821;
        __Vdfg_Regularize_201854 = __Vdfg_Regularize_201853;
        __Vdfg_Regularize_201886 = __Vdfg_Regularize_201885;
        __Vdfg_Regularize_201918 = __Vdfg_Regularize_201917;
    }
    __Vdfg_Regularize_195480 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[51U]) 
                                               + __Vdfg_Regularize_201822));
    __Vdfg_Regularize_195448 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[50U]) 
                                               + __Vdfg_Regularize_201854));
    __Vdfg_Regularize_195416 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[49U]) 
                                               + __Vdfg_Regularize_201886));
    __Vdfg_Regularize_195384 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[48U]) 
                                               + __Vdfg_Regularize_201918));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201823 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195480)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195480)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195480));
        __Vdfg_Regularize_201855 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195448)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195448)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195448));
        __Vdfg_Regularize_201887 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195416)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195416)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195416));
        __Vdfg_Regularize_201919 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195384)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195384)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195384));
    } else {
        __Vdfg_Regularize_201823 = __Vdfg_Regularize_201822;
        __Vdfg_Regularize_201855 = __Vdfg_Regularize_201854;
        __Vdfg_Regularize_201887 = __Vdfg_Regularize_201886;
        __Vdfg_Regularize_201919 = __Vdfg_Regularize_201918;
    }
    __Vdfg_Regularize_195479 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[59U]) 
                                               + __Vdfg_Regularize_201823));
    __Vdfg_Regularize_195447 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[58U]) 
                                               + __Vdfg_Regularize_201855));
    __Vdfg_Regularize_195415 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[57U]) 
                                               + __Vdfg_Regularize_201887));
    __Vdfg_Regularize_195383 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[56U]) 
                                               + __Vdfg_Regularize_201919));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201824 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195479)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195479)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195479));
        __Vdfg_Regularize_201856 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195447)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195447)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195447));
        __Vdfg_Regularize_201888 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195415)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195415)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195415));
        __Vdfg_Regularize_201920 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195383)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195383)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195383));
    } else {
        __Vdfg_Regularize_201824 = __Vdfg_Regularize_201823;
        __Vdfg_Regularize_201856 = __Vdfg_Regularize_201855;
        __Vdfg_Regularize_201888 = __Vdfg_Regularize_201887;
        __Vdfg_Regularize_201920 = __Vdfg_Regularize_201919;
    }
    __Vdfg_Regularize_195478 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[67U]) 
                                               + __Vdfg_Regularize_201824));
    __Vdfg_Regularize_195446 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[66U]) 
                                               + __Vdfg_Regularize_201856));
    __Vdfg_Regularize_195414 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[65U]) 
                                               + __Vdfg_Regularize_201888));
    __Vdfg_Regularize_195382 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[64U]) 
                                               + __Vdfg_Regularize_201920));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201825 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195478)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195478)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195478));
        __Vdfg_Regularize_201857 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195446)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195446)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195446));
        __Vdfg_Regularize_201889 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195414)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195414)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195414));
        __Vdfg_Regularize_201921 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195382)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195382)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195382));
    } else {
        __Vdfg_Regularize_201825 = __Vdfg_Regularize_201824;
        __Vdfg_Regularize_201857 = __Vdfg_Regularize_201856;
        __Vdfg_Regularize_201889 = __Vdfg_Regularize_201888;
        __Vdfg_Regularize_201921 = __Vdfg_Regularize_201920;
    }
    __Vdfg_Regularize_195477 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[75U]) 
                                               + __Vdfg_Regularize_201825));
    __Vdfg_Regularize_195445 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[74U]) 
                                               + __Vdfg_Regularize_201857));
    __Vdfg_Regularize_195413 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[73U]) 
                                               + __Vdfg_Regularize_201889));
    __Vdfg_Regularize_195381 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[72U]) 
                                               + __Vdfg_Regularize_201921));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201826 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195477)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195477)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195477));
        __Vdfg_Regularize_201858 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195445)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195445)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195445));
        __Vdfg_Regularize_201890 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195413)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195413)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195413));
        __Vdfg_Regularize_201922 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195381)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195381)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195381));
    } else {
        __Vdfg_Regularize_201826 = __Vdfg_Regularize_201825;
        __Vdfg_Regularize_201858 = __Vdfg_Regularize_201857;
        __Vdfg_Regularize_201890 = __Vdfg_Regularize_201889;
        __Vdfg_Regularize_201922 = __Vdfg_Regularize_201921;
    }
    __Vdfg_Regularize_195476 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[83U]) 
                                               + __Vdfg_Regularize_201826));
    __Vdfg_Regularize_195444 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[82U]) 
                                               + __Vdfg_Regularize_201858));
    __Vdfg_Regularize_195412 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[81U]) 
                                               + __Vdfg_Regularize_201890));
    __Vdfg_Regularize_195380 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[80U]) 
                                               + __Vdfg_Regularize_201922));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201827 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195476)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195476)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195476));
        __Vdfg_Regularize_201859 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195444)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195444)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195444));
        __Vdfg_Regularize_201891 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195412)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195412)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195412));
        __Vdfg_Regularize_201923 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195380)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195380)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195380));
    } else {
        __Vdfg_Regularize_201827 = __Vdfg_Regularize_201826;
        __Vdfg_Regularize_201859 = __Vdfg_Regularize_201858;
        __Vdfg_Regularize_201891 = __Vdfg_Regularize_201890;
        __Vdfg_Regularize_201923 = __Vdfg_Regularize_201922;
    }
    __Vdfg_Regularize_195475 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[91U]) 
                                               + __Vdfg_Regularize_201827));
    __Vdfg_Regularize_195443 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[90U]) 
                                               + __Vdfg_Regularize_201859));
    __Vdfg_Regularize_195411 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[89U]) 
                                               + __Vdfg_Regularize_201891));
    __Vdfg_Regularize_195379 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[88U]) 
                                               + __Vdfg_Regularize_201923));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201828 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195475)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195475)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195475));
        __Vdfg_Regularize_201860 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195443)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195443)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195443));
        __Vdfg_Regularize_201892 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195411)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195411)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195411));
        __Vdfg_Regularize_201924 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195379)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195379)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195379));
    } else {
        __Vdfg_Regularize_201828 = __Vdfg_Regularize_201827;
        __Vdfg_Regularize_201860 = __Vdfg_Regularize_201859;
        __Vdfg_Regularize_201892 = __Vdfg_Regularize_201891;
        __Vdfg_Regularize_201924 = __Vdfg_Regularize_201923;
    }
    __Vdfg_Regularize_195474 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[99U]) 
                                               + __Vdfg_Regularize_201828));
    __Vdfg_Regularize_195442 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[98U]) 
                                               + __Vdfg_Regularize_201860));
    __Vdfg_Regularize_195410 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[97U]) 
                                               + __Vdfg_Regularize_201892));
    __Vdfg_Regularize_195378 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[96U]) 
                                               + __Vdfg_Regularize_201924));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201829 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195474)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195474)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195474));
        __Vdfg_Regularize_201861 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195442)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195442)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195442));
        __Vdfg_Regularize_201893 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195410)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195410)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195410));
        __Vdfg_Regularize_201925 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195378)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195378)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195378));
    } else {
        __Vdfg_Regularize_201829 = __Vdfg_Regularize_201828;
        __Vdfg_Regularize_201861 = __Vdfg_Regularize_201860;
        __Vdfg_Regularize_201893 = __Vdfg_Regularize_201892;
        __Vdfg_Regularize_201925 = __Vdfg_Regularize_201924;
    }
    __Vdfg_Regularize_195473 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[107U]) 
                                               + __Vdfg_Regularize_201829));
    __Vdfg_Regularize_195441 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[106U]) 
                                               + __Vdfg_Regularize_201861));
    __Vdfg_Regularize_195409 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[105U]) 
                                               + __Vdfg_Regularize_201893));
    __Vdfg_Regularize_195377 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[104U]) 
                                               + __Vdfg_Regularize_201925));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201830 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195473)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195473)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195473));
        __Vdfg_Regularize_201862 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195441)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195441)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195441));
        __Vdfg_Regularize_201894 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195409)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195409)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195409));
        __Vdfg_Regularize_201926 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195377)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195377)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195377));
    } else {
        __Vdfg_Regularize_201830 = __Vdfg_Regularize_201829;
        __Vdfg_Regularize_201862 = __Vdfg_Regularize_201861;
        __Vdfg_Regularize_201894 = __Vdfg_Regularize_201893;
        __Vdfg_Regularize_201926 = __Vdfg_Regularize_201925;
    }
    __Vdfg_Regularize_195472 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[115U]) 
                                               + __Vdfg_Regularize_201830));
    __Vdfg_Regularize_195440 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[114U]) 
                                               + __Vdfg_Regularize_201862));
    __Vdfg_Regularize_195408 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[113U]) 
                                               + __Vdfg_Regularize_201894));
    __Vdfg_Regularize_195376 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[112U]) 
                                               + __Vdfg_Regularize_201926));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201831 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195472)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195472)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195472));
        __Vdfg_Regularize_201863 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195440)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195440)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195440));
        __Vdfg_Regularize_201895 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195408)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195408)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195408));
        __Vdfg_Regularize_201927 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195376)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195376)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195376));
    } else {
        __Vdfg_Regularize_201831 = __Vdfg_Regularize_201830;
        __Vdfg_Regularize_201863 = __Vdfg_Regularize_201862;
        __Vdfg_Regularize_201895 = __Vdfg_Regularize_201894;
        __Vdfg_Regularize_201927 = __Vdfg_Regularize_201926;
    }
    __Vdfg_Regularize_195471 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[123U]) 
                                               + __Vdfg_Regularize_201831));
    __Vdfg_Regularize_195439 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[122U]) 
                                               + __Vdfg_Regularize_201863));
    __Vdfg_Regularize_195407 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[121U]) 
                                               + __Vdfg_Regularize_201895));
    __Vdfg_Regularize_195375 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[120U]) 
                                               + __Vdfg_Regularize_201927));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201832 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195471)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195471)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195471));
        __Vdfg_Regularize_201864 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195439)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195439)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195439));
        __Vdfg_Regularize_201896 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195407)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195407)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195407));
        __Vdfg_Regularize_201928 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195375)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195375)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195375));
    } else {
        __Vdfg_Regularize_201832 = __Vdfg_Regularize_201831;
        __Vdfg_Regularize_201864 = __Vdfg_Regularize_201863;
        __Vdfg_Regularize_201896 = __Vdfg_Regularize_201895;
        __Vdfg_Regularize_201928 = __Vdfg_Regularize_201927;
    }
    __Vdfg_Regularize_195470 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[131U]) 
                                               + __Vdfg_Regularize_201832));
    __Vdfg_Regularize_195438 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[130U]) 
                                               + __Vdfg_Regularize_201864));
    __Vdfg_Regularize_195406 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[129U]) 
                                               + __Vdfg_Regularize_201896));
    __Vdfg_Regularize_195374 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[128U]) 
                                               + __Vdfg_Regularize_201928));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201833 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195470)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195470)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195470));
        __Vdfg_Regularize_201865 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195438)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195438)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195438));
        __Vdfg_Regularize_201897 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195406)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195406)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195406));
        __Vdfg_Regularize_201929 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195374)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195374)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195374));
    } else {
        __Vdfg_Regularize_201833 = __Vdfg_Regularize_201832;
        __Vdfg_Regularize_201865 = __Vdfg_Regularize_201864;
        __Vdfg_Regularize_201897 = __Vdfg_Regularize_201896;
        __Vdfg_Regularize_201929 = __Vdfg_Regularize_201928;
    }
    __Vdfg_Regularize_195469 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[139U]) 
                                               + __Vdfg_Regularize_201833));
    __Vdfg_Regularize_195437 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[138U]) 
                                               + __Vdfg_Regularize_201865));
    __Vdfg_Regularize_195405 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[137U]) 
                                               + __Vdfg_Regularize_201897));
    __Vdfg_Regularize_195373 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[136U]) 
                                               + __Vdfg_Regularize_201929));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201834 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195469)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195469)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195469));
        __Vdfg_Regularize_201866 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195437)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195437)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195437));
        __Vdfg_Regularize_201898 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195405)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195405)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195405));
        __Vdfg_Regularize_201930 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195373)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195373)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195373));
    } else {
        __Vdfg_Regularize_201834 = __Vdfg_Regularize_201833;
        __Vdfg_Regularize_201866 = __Vdfg_Regularize_201865;
        __Vdfg_Regularize_201898 = __Vdfg_Regularize_201897;
        __Vdfg_Regularize_201930 = __Vdfg_Regularize_201929;
    }
    __Vdfg_Regularize_195468 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[147U]) 
                                               + __Vdfg_Regularize_201834));
    __Vdfg_Regularize_195436 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[146U]) 
                                               + __Vdfg_Regularize_201866));
    __Vdfg_Regularize_195404 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[145U]) 
                                               + __Vdfg_Regularize_201898));
    __Vdfg_Regularize_195372 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[144U]) 
                                               + __Vdfg_Regularize_201930));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201835 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195468)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195468)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195468));
        __Vdfg_Regularize_201867 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195436)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195436)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195436));
        __Vdfg_Regularize_201899 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195404)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195404)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195404));
        __Vdfg_Regularize_201931 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195372)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195372)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195372));
    } else {
        __Vdfg_Regularize_201835 = __Vdfg_Regularize_201834;
        __Vdfg_Regularize_201867 = __Vdfg_Regularize_201866;
        __Vdfg_Regularize_201899 = __Vdfg_Regularize_201898;
        __Vdfg_Regularize_201931 = __Vdfg_Regularize_201930;
    }
    __Vdfg_Regularize_195467 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[155U]) 
                                               + __Vdfg_Regularize_201835));
    __Vdfg_Regularize_195435 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[154U]) 
                                               + __Vdfg_Regularize_201867));
    __Vdfg_Regularize_195403 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[153U]) 
                                               + __Vdfg_Regularize_201899));
    __Vdfg_Regularize_195371 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[152U]) 
                                               + __Vdfg_Regularize_201931));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201836 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195467)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195467)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195467));
        __Vdfg_Regularize_201868 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195435)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195435)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195435));
        __Vdfg_Regularize_201900 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195403)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195403)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195403));
        __Vdfg_Regularize_201932 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195371)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195371)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195371));
    } else {
        __Vdfg_Regularize_201836 = __Vdfg_Regularize_201835;
        __Vdfg_Regularize_201868 = __Vdfg_Regularize_201867;
        __Vdfg_Regularize_201900 = __Vdfg_Regularize_201899;
        __Vdfg_Regularize_201932 = __Vdfg_Regularize_201931;
    }
    __Vdfg_Regularize_195466 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[163U]) 
                                               + __Vdfg_Regularize_201836));
    __Vdfg_Regularize_195434 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[162U]) 
                                               + __Vdfg_Regularize_201868));
    __Vdfg_Regularize_195402 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[161U]) 
                                               + __Vdfg_Regularize_201900));
    __Vdfg_Regularize_195370 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[160U]) 
                                               + __Vdfg_Regularize_201932));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201837 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195466)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195466)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195466));
        __Vdfg_Regularize_201869 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195434)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195434)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195434));
        __Vdfg_Regularize_201901 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195402)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195402)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195402));
        __Vdfg_Regularize_201933 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195370)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195370)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195370));
    } else {
        __Vdfg_Regularize_201837 = __Vdfg_Regularize_201836;
        __Vdfg_Regularize_201869 = __Vdfg_Regularize_201868;
        __Vdfg_Regularize_201901 = __Vdfg_Regularize_201900;
        __Vdfg_Regularize_201933 = __Vdfg_Regularize_201932;
    }
    __Vdfg_Regularize_195465 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[171U]) 
                                               + __Vdfg_Regularize_201837));
    __Vdfg_Regularize_195433 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[170U]) 
                                               + __Vdfg_Regularize_201869));
    __Vdfg_Regularize_195401 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[169U]) 
                                               + __Vdfg_Regularize_201901));
    __Vdfg_Regularize_195369 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[168U]) 
                                               + __Vdfg_Regularize_201933));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201838 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195465)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195465)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195465));
        __Vdfg_Regularize_201870 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195433)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195433)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195433));
        __Vdfg_Regularize_201902 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195401)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195401)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195401));
        __Vdfg_Regularize_201934 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195369)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195369)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195369));
    } else {
        __Vdfg_Regularize_201838 = __Vdfg_Regularize_201837;
        __Vdfg_Regularize_201870 = __Vdfg_Regularize_201869;
        __Vdfg_Regularize_201902 = __Vdfg_Regularize_201901;
        __Vdfg_Regularize_201934 = __Vdfg_Regularize_201933;
    }
    __Vdfg_Regularize_195464 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[179U]) 
                                               + __Vdfg_Regularize_201838));
    __Vdfg_Regularize_195432 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[178U]) 
                                               + __Vdfg_Regularize_201870));
    __Vdfg_Regularize_195400 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[177U]) 
                                               + __Vdfg_Regularize_201902));
    __Vdfg_Regularize_195368 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[176U]) 
                                               + __Vdfg_Regularize_201934));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201839 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195464)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195464)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195464));
        __Vdfg_Regularize_201871 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195432)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195432)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195432));
        __Vdfg_Regularize_201903 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195400)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195400)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195400));
        __Vdfg_Regularize_201935 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195368)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195368)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195368));
    } else {
        __Vdfg_Regularize_201839 = __Vdfg_Regularize_201838;
        __Vdfg_Regularize_201871 = __Vdfg_Regularize_201870;
        __Vdfg_Regularize_201903 = __Vdfg_Regularize_201902;
        __Vdfg_Regularize_201935 = __Vdfg_Regularize_201934;
    }
    __Vdfg_Regularize_195463 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[187U]) 
                                               + __Vdfg_Regularize_201839));
    __Vdfg_Regularize_195431 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[186U]) 
                                               + __Vdfg_Regularize_201871));
    __Vdfg_Regularize_195399 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[185U]) 
                                               + __Vdfg_Regularize_201903));
    __Vdfg_Regularize_195367 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[184U]) 
                                               + __Vdfg_Regularize_201935));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201840 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195463)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195463)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195463));
        __Vdfg_Regularize_201872 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195431)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195431)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195431));
        __Vdfg_Regularize_201904 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195399)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195399)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195399));
        __Vdfg_Regularize_201936 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195367)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195367)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195367));
    } else {
        __Vdfg_Regularize_201840 = __Vdfg_Regularize_201839;
        __Vdfg_Regularize_201872 = __Vdfg_Regularize_201871;
        __Vdfg_Regularize_201904 = __Vdfg_Regularize_201903;
        __Vdfg_Regularize_201936 = __Vdfg_Regularize_201935;
    }
    __Vdfg_Regularize_195462 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[195U]) 
                                               + __Vdfg_Regularize_201840));
    __Vdfg_Regularize_195430 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[194U]) 
                                               + __Vdfg_Regularize_201872));
    __Vdfg_Regularize_195398 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[193U]) 
                                               + __Vdfg_Regularize_201904));
    __Vdfg_Regularize_195366 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[192U]) 
                                               + __Vdfg_Regularize_201936));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201841 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195462)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195462)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195462));
        __Vdfg_Regularize_201873 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195430)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195430)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195430));
        __Vdfg_Regularize_201905 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195398)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195398)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195398));
        __Vdfg_Regularize_201937 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195366)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195366)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195366));
    } else {
        __Vdfg_Regularize_201841 = __Vdfg_Regularize_201840;
        __Vdfg_Regularize_201873 = __Vdfg_Regularize_201872;
        __Vdfg_Regularize_201905 = __Vdfg_Regularize_201904;
        __Vdfg_Regularize_201937 = __Vdfg_Regularize_201936;
    }
    __Vdfg_Regularize_195461 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[203U]) 
                                               + __Vdfg_Regularize_201841));
    __Vdfg_Regularize_195429 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[202U]) 
                                               + __Vdfg_Regularize_201873));
    __Vdfg_Regularize_195397 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[201U]) 
                                               + __Vdfg_Regularize_201905));
    __Vdfg_Regularize_195365 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[200U]) 
                                               + __Vdfg_Regularize_201937));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201842 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195461)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195461)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195461));
        __Vdfg_Regularize_201874 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195429)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195429)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195429));
        __Vdfg_Regularize_201906 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195397)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195397)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195397));
        __Vdfg_Regularize_201938 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195365)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195365)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195365));
    } else {
        __Vdfg_Regularize_201842 = __Vdfg_Regularize_201841;
        __Vdfg_Regularize_201874 = __Vdfg_Regularize_201873;
        __Vdfg_Regularize_201906 = __Vdfg_Regularize_201905;
        __Vdfg_Regularize_201938 = __Vdfg_Regularize_201937;
    }
    __Vdfg_Regularize_195460 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[211U]) 
                                               + __Vdfg_Regularize_201842));
    __Vdfg_Regularize_195428 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[210U]) 
                                               + __Vdfg_Regularize_201874));
    __Vdfg_Regularize_195396 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[209U]) 
                                               + __Vdfg_Regularize_201906));
    __Vdfg_Regularize_195364 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[208U]) 
                                               + __Vdfg_Regularize_201938));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201843 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195460)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195460)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195460));
        __Vdfg_Regularize_201875 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195428)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195428)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195428));
        __Vdfg_Regularize_201907 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195396)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195396)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195396));
        __Vdfg_Regularize_201939 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195364)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195364)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195364));
    } else {
        __Vdfg_Regularize_201843 = __Vdfg_Regularize_201842;
        __Vdfg_Regularize_201875 = __Vdfg_Regularize_201874;
        __Vdfg_Regularize_201907 = __Vdfg_Regularize_201906;
        __Vdfg_Regularize_201939 = __Vdfg_Regularize_201938;
    }
    __Vdfg_Regularize_195459 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[219U]) 
                                               + __Vdfg_Regularize_201843));
    __Vdfg_Regularize_195427 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[218U]) 
                                               + __Vdfg_Regularize_201875));
    __Vdfg_Regularize_195395 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[217U]) 
                                               + __Vdfg_Regularize_201907));
    __Vdfg_Regularize_195363 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[216U]) 
                                               + __Vdfg_Regularize_201939));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201844 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195459)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195459)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195459));
        __Vdfg_Regularize_201876 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195427)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195427)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195427));
        __Vdfg_Regularize_201908 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195395)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195395)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195395));
        __Vdfg_Regularize_201940 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195363)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195363)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195363));
    } else {
        __Vdfg_Regularize_201844 = __Vdfg_Regularize_201843;
        __Vdfg_Regularize_201876 = __Vdfg_Regularize_201875;
        __Vdfg_Regularize_201908 = __Vdfg_Regularize_201907;
        __Vdfg_Regularize_201940 = __Vdfg_Regularize_201939;
    }
    __Vdfg_Regularize_195458 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[227U]) 
                                               + __Vdfg_Regularize_201844));
    __Vdfg_Regularize_195426 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[226U]) 
                                               + __Vdfg_Regularize_201876));
    __Vdfg_Regularize_195394 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[225U]) 
                                               + __Vdfg_Regularize_201908));
    __Vdfg_Regularize_195362 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[224U]) 
                                               + __Vdfg_Regularize_201940));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201845 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195458)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195458)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195458));
        __Vdfg_Regularize_201877 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195426)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195426)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195426));
        __Vdfg_Regularize_201909 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195394)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195394)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195394));
        __Vdfg_Regularize_201941 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195362)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195362)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195362));
    } else {
        __Vdfg_Regularize_201845 = __Vdfg_Regularize_201844;
        __Vdfg_Regularize_201877 = __Vdfg_Regularize_201876;
        __Vdfg_Regularize_201909 = __Vdfg_Regularize_201908;
        __Vdfg_Regularize_201941 = __Vdfg_Regularize_201940;
    }
    __Vdfg_Regularize_195457 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[235U]) 
                                               + __Vdfg_Regularize_201845));
    __Vdfg_Regularize_195425 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[234U]) 
                                               + __Vdfg_Regularize_201877));
    __Vdfg_Regularize_195393 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[233U]) 
                                               + __Vdfg_Regularize_201909));
    __Vdfg_Regularize_195361 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[232U]) 
                                               + __Vdfg_Regularize_201941));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ 
                         >> 0x00000019U)))) {
        __Vdfg_Regularize_201846 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195457)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195457)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195457));
        __Vdfg_Regularize_201878 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195425)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195425)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195425));
        __Vdfg_Regularize_201910 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195393)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195393)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195393));
        __Vdfg_Regularize_201942 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195361)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195361)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195361));
    } else {
        __Vdfg_Regularize_201846 = __Vdfg_Regularize_201845;
        __Vdfg_Regularize_201878 = __Vdfg_Regularize_201877;
        __Vdfg_Regularize_201910 = __Vdfg_Regularize_201909;
        __Vdfg_Regularize_201942 = __Vdfg_Regularize_201941;
    }
    __Vdfg_Regularize_195456 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[243U]) 
                                               + __Vdfg_Regularize_201846));
    __Vdfg_Regularize_195424 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[242U]) 
                                               + __Vdfg_Regularize_201878));
    __Vdfg_Regularize_195392 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[241U]) 
                                               + __Vdfg_Regularize_201910));
    __Vdfg_Regularize_195360 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[240U]) 
                                               + __Vdfg_Regularize_201942));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ 
                         >> 0x00000018U)))) {
        __Vdfg_Regularize_201847 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195456)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195456)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195456));
        __Vdfg_Regularize_201879 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195424)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195424)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195424));
        __Vdfg_Regularize_201911 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195392)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195392)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195392));
        __Vdfg_Regularize_201943 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195360)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195360)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195360));
    } else {
        __Vdfg_Regularize_201847 = __Vdfg_Regularize_201846;
        __Vdfg_Regularize_201879 = __Vdfg_Regularize_201878;
        __Vdfg_Regularize_201911 = __Vdfg_Regularize_201910;
        __Vdfg_Regularize_201943 = __Vdfg_Regularize_201942;
    }
    __Vdfg_Regularize_195455 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[251U]) 
                                               + __Vdfg_Regularize_201847));
    __Vdfg_Regularize_195423 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[250U]) 
                                               + __Vdfg_Regularize_201879));
    __Vdfg_Regularize_195391 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[249U]) 
                                               + __Vdfg_Regularize_201911));
    __Vdfg_Regularize_195359 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[248U]) 
                                               + __Vdfg_Regularize_201943));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ 
                         >> 0x00000019U)))) {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195455)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195455)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195455)));
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195423)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195423)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195423)));
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195391)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195391)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195391)));
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195359)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195359)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195359)));
    } else {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201847);
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201879);
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201911);
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201943);
    }
}

void Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_comb__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons__0(Vensemble_lif_layer__N20_NB4_Uz461fae86* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_comb__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201945 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195488));
        vlSelfRef.__Vdfg_Regularize_201947 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195490));
    } else {
        vlSelfRef.__Vdfg_Regularize_201945 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_201945;
        vlSelfRef.__Vdfg_Regularize_201947 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_201947;
    }
    if (vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201949 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195492));
        vlSelfRef.__Vdfg_Regularize_201951 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195494));
    } else {
        vlSelfRef.__Vdfg_Regularize_201949 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_201949;
        vlSelfRef.__Vdfg_Regularize_201951 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_201951;
    }
    if (vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201953 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195496));
        vlSelfRef.__Vdfg_Regularize_201955 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195498));
    } else {
        vlSelfRef.__Vdfg_Regularize_201953 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_201953;
        vlSelfRef.__Vdfg_Regularize_201955 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_201955;
    }
    if (vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201957 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195500));
        vlSelfRef.__Vdfg_Regularize_201959 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_195502));
    } else {
        vlSelfRef.__Vdfg_Regularize_201957 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_201957;
        vlSelfRef.__Vdfg_Regularize_201959 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons.__Vdfg_Regularize_201959;
    }
    vlSelfRef.__Vdfg_Regularize_195488 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201945 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[215U])));
    vlSelfRef.__Vdfg_Regularize_195490 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201947 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[214U])));
    vlSelfRef.__Vdfg_Regularize_195492 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201949 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[213U])));
    vlSelfRef.__Vdfg_Regularize_195494 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201951 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[212U])));
    vlSelfRef.__Vdfg_Regularize_195496 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201953 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[211U])));
    vlSelfRef.__Vdfg_Regularize_195498 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201955 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[210U])));
    vlSelfRef.__Vdfg_Regularize_195500 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201957 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[209U])));
    vlSelfRef.__Vdfg_Regularize_195502 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201959 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[208U])));
}

void Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_sequent__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons__0(Vensemble_lif_layer__N20_NB4_Uz461fae86* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_sequent__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*15:0*/ __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195368;
    __Vdfg_Regularize_195368 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195374;
    __Vdfg_Regularize_195374 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195380;
    __Vdfg_Regularize_195380 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195399;
    __Vdfg_Regularize_195399 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195400;
    __Vdfg_Regularize_195400 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195401;
    __Vdfg_Regularize_195401 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195402;
    __Vdfg_Regularize_195402 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195403;
    __Vdfg_Regularize_195403 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195404;
    __Vdfg_Regularize_195404 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195405;
    __Vdfg_Regularize_195405 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195406;
    __Vdfg_Regularize_195406 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195407;
    __Vdfg_Regularize_195407 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195408;
    __Vdfg_Regularize_195408 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195409;
    __Vdfg_Regularize_195409 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195410;
    __Vdfg_Regularize_195410 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195411;
    __Vdfg_Regularize_195411 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195412;
    __Vdfg_Regularize_195412 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195413;
    __Vdfg_Regularize_195413 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195414;
    __Vdfg_Regularize_195414 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195415;
    __Vdfg_Regularize_195415 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195416;
    __Vdfg_Regularize_195416 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195417;
    __Vdfg_Regularize_195417 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195418;
    __Vdfg_Regularize_195418 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195419;
    __Vdfg_Regularize_195419 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195420;
    __Vdfg_Regularize_195420 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195421;
    __Vdfg_Regularize_195421 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195422;
    __Vdfg_Regularize_195422 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195423;
    __Vdfg_Regularize_195423 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195424;
    __Vdfg_Regularize_195424 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195425;
    __Vdfg_Regularize_195425 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195426;
    __Vdfg_Regularize_195426 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195427;
    __Vdfg_Regularize_195427 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195428;
    __Vdfg_Regularize_195428 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195429;
    __Vdfg_Regularize_195429 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195430;
    __Vdfg_Regularize_195430 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195431;
    __Vdfg_Regularize_195431 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195432;
    __Vdfg_Regularize_195432 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195433;
    __Vdfg_Regularize_195433 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195434;
    __Vdfg_Regularize_195434 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195435;
    __Vdfg_Regularize_195435 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195436;
    __Vdfg_Regularize_195436 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195437;
    __Vdfg_Regularize_195437 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195438;
    __Vdfg_Regularize_195438 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195439;
    __Vdfg_Regularize_195439 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195440;
    __Vdfg_Regularize_195440 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195441;
    __Vdfg_Regularize_195441 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195442;
    __Vdfg_Regularize_195442 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195443;
    __Vdfg_Regularize_195443 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195444;
    __Vdfg_Regularize_195444 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195445;
    __Vdfg_Regularize_195445 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195446;
    __Vdfg_Regularize_195446 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195447;
    __Vdfg_Regularize_195447 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195448;
    __Vdfg_Regularize_195448 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195449;
    __Vdfg_Regularize_195449 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195450;
    __Vdfg_Regularize_195450 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195451;
    __Vdfg_Regularize_195451 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195452;
    __Vdfg_Regularize_195452 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195453;
    __Vdfg_Regularize_195453 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195454;
    __Vdfg_Regularize_195454 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195455;
    __Vdfg_Regularize_195455 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195456;
    __Vdfg_Regularize_195456 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195457;
    __Vdfg_Regularize_195457 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195458;
    __Vdfg_Regularize_195458 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195459;
    __Vdfg_Regularize_195459 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195460;
    __Vdfg_Regularize_195460 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195461;
    __Vdfg_Regularize_195461 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195462;
    __Vdfg_Regularize_195462 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195463;
    __Vdfg_Regularize_195463 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195464;
    __Vdfg_Regularize_195464 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195465;
    __Vdfg_Regularize_195465 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195466;
    __Vdfg_Regularize_195466 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195467;
    __Vdfg_Regularize_195467 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195468;
    __Vdfg_Regularize_195468 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195469;
    __Vdfg_Regularize_195469 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195470;
    __Vdfg_Regularize_195470 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195471;
    __Vdfg_Regularize_195471 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195472;
    __Vdfg_Regularize_195472 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195473;
    __Vdfg_Regularize_195473 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195474;
    __Vdfg_Regularize_195474 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195475;
    __Vdfg_Regularize_195475 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195476;
    __Vdfg_Regularize_195476 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195477;
    __Vdfg_Regularize_195477 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195478;
    __Vdfg_Regularize_195478 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195479;
    __Vdfg_Regularize_195479 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195480;
    __Vdfg_Regularize_195480 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195481;
    __Vdfg_Regularize_195481 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195482;
    __Vdfg_Regularize_195482 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195483;
    __Vdfg_Regularize_195483 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195484;
    __Vdfg_Regularize_195484 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195485;
    __Vdfg_Regularize_195485 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195486;
    __Vdfg_Regularize_195486 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201816;
    __Vdfg_Regularize_201816 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201817;
    __Vdfg_Regularize_201817 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201818;
    __Vdfg_Regularize_201818 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201819;
    __Vdfg_Regularize_201819 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201820;
    __Vdfg_Regularize_201820 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201821;
    __Vdfg_Regularize_201821 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201822;
    __Vdfg_Regularize_201822 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201823;
    __Vdfg_Regularize_201823 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201824;
    __Vdfg_Regularize_201824 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201825;
    __Vdfg_Regularize_201825 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201831;
    __Vdfg_Regularize_201831 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201837;
    __Vdfg_Regularize_201837 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201856;
    __Vdfg_Regularize_201856 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201857;
    __Vdfg_Regularize_201857 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201858;
    __Vdfg_Regularize_201858 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201859;
    __Vdfg_Regularize_201859 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201860;
    __Vdfg_Regularize_201860 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201861;
    __Vdfg_Regularize_201861 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201862;
    __Vdfg_Regularize_201862 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201863;
    __Vdfg_Regularize_201863 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201864;
    __Vdfg_Regularize_201864 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201865;
    __Vdfg_Regularize_201865 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201866;
    __Vdfg_Regularize_201866 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201867;
    __Vdfg_Regularize_201867 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201868;
    __Vdfg_Regularize_201868 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201869;
    __Vdfg_Regularize_201869 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201870;
    __Vdfg_Regularize_201870 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201871;
    __Vdfg_Regularize_201871 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201872;
    __Vdfg_Regularize_201872 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201873;
    __Vdfg_Regularize_201873 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201874;
    __Vdfg_Regularize_201874 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201875;
    __Vdfg_Regularize_201875 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201876;
    __Vdfg_Regularize_201876 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201877;
    __Vdfg_Regularize_201877 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201878;
    __Vdfg_Regularize_201878 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201879;
    __Vdfg_Regularize_201879 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201880;
    __Vdfg_Regularize_201880 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201881;
    __Vdfg_Regularize_201881 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201882;
    __Vdfg_Regularize_201882 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201883;
    __Vdfg_Regularize_201883 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201884;
    __Vdfg_Regularize_201884 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201885;
    __Vdfg_Regularize_201885 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201886;
    __Vdfg_Regularize_201886 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201887;
    __Vdfg_Regularize_201887 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201888;
    __Vdfg_Regularize_201888 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201889;
    __Vdfg_Regularize_201889 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201890;
    __Vdfg_Regularize_201890 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201891;
    __Vdfg_Regularize_201891 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201892;
    __Vdfg_Regularize_201892 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201893;
    __Vdfg_Regularize_201893 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201894;
    __Vdfg_Regularize_201894 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201895;
    __Vdfg_Regularize_201895 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201896;
    __Vdfg_Regularize_201896 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201897;
    __Vdfg_Regularize_201897 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201898;
    __Vdfg_Regularize_201898 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201899;
    __Vdfg_Regularize_201899 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201900;
    __Vdfg_Regularize_201900 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201901;
    __Vdfg_Regularize_201901 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201902;
    __Vdfg_Regularize_201902 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201903;
    __Vdfg_Regularize_201903 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201904;
    __Vdfg_Regularize_201904 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201905;
    __Vdfg_Regularize_201905 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201906;
    __Vdfg_Regularize_201906 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201907;
    __Vdfg_Regularize_201907 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201908;
    __Vdfg_Regularize_201908 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201909;
    __Vdfg_Regularize_201909 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201910;
    __Vdfg_Regularize_201910 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201911;
    __Vdfg_Regularize_201911 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201912;
    __Vdfg_Regularize_201912 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201913;
    __Vdfg_Regularize_201913 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201914;
    __Vdfg_Regularize_201914 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201915;
    __Vdfg_Regularize_201915 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201916;
    __Vdfg_Regularize_201916 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201917;
    __Vdfg_Regularize_201917 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201918;
    __Vdfg_Regularize_201918 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201919;
    __Vdfg_Regularize_201919 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201920;
    __Vdfg_Regularize_201920 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201921;
    __Vdfg_Regularize_201921 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201922;
    __Vdfg_Regularize_201922 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201923;
    __Vdfg_Regularize_201923 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201924;
    __Vdfg_Regularize_201924 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201925;
    __Vdfg_Regularize_201925 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201926;
    __Vdfg_Regularize_201926 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201927;
    __Vdfg_Regularize_201927 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201928;
    __Vdfg_Regularize_201928 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201929;
    __Vdfg_Regularize_201929 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201930;
    __Vdfg_Regularize_201930 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201931;
    __Vdfg_Regularize_201931 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201932;
    __Vdfg_Regularize_201932 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201933;
    __Vdfg_Regularize_201933 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201934;
    __Vdfg_Regularize_201934 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201935;
    __Vdfg_Regularize_201935 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201936;
    __Vdfg_Regularize_201936 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201937;
    __Vdfg_Regularize_201937 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201938;
    __Vdfg_Regularize_201938 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201939;
    __Vdfg_Regularize_201939 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201940;
    __Vdfg_Regularize_201940 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201941;
    __Vdfg_Regularize_201941 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201942;
    __Vdfg_Regularize_201942 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201943;
    __Vdfg_Regularize_201943 = 0;
    // Body
    if (vlSymsp->vlInst.TOP.__VprimaryPorts.rst_n) {
        if (vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__first_frame) {
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        } else if ((1U == (::IData)(vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
        }
    } else {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
    }
    __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    __Vdfg_Regularize_201816 = ((0x00010000U & ((::IData)(__PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201848 = ((0x00010000U & ((::IData)(__PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201880 = ((0x00010000U & ((::IData)(__PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201912 = ((0x00010000U & ((::IData)(__PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_195486 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[3U]) 
                                               + __Vdfg_Regularize_201816));
    __Vdfg_Regularize_195454 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[2U]) 
                                               + __Vdfg_Regularize_201848));
    __Vdfg_Regularize_195422 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[1U]) 
                                               + __Vdfg_Regularize_201880));
    __Vdfg_Regularize_195390 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[0U]) 
                                               + __Vdfg_Regularize_201912));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201817 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195486)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195486)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195486));
        __Vdfg_Regularize_201849 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195454)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195454)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195454));
        __Vdfg_Regularize_201881 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195422)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195422)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195422));
        __Vdfg_Regularize_201913 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195390)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195390)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195390));
    } else {
        __Vdfg_Regularize_201817 = __Vdfg_Regularize_201816;
        __Vdfg_Regularize_201849 = __Vdfg_Regularize_201848;
        __Vdfg_Regularize_201881 = __Vdfg_Regularize_201880;
        __Vdfg_Regularize_201913 = __Vdfg_Regularize_201912;
    }
    __Vdfg_Regularize_195485 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[11U]) 
                                               + __Vdfg_Regularize_201817));
    __Vdfg_Regularize_195453 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[10U]) 
                                               + __Vdfg_Regularize_201849));
    __Vdfg_Regularize_195421 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[9U]) 
                                               + __Vdfg_Regularize_201881));
    __Vdfg_Regularize_195389 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[8U]) 
                                               + __Vdfg_Regularize_201913));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201818 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195485)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195485)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195485));
        __Vdfg_Regularize_201850 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195453)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195453)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195453));
        __Vdfg_Regularize_201882 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195421)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195421)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195421));
        __Vdfg_Regularize_201914 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195389)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195389)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195389));
    } else {
        __Vdfg_Regularize_201818 = __Vdfg_Regularize_201817;
        __Vdfg_Regularize_201850 = __Vdfg_Regularize_201849;
        __Vdfg_Regularize_201882 = __Vdfg_Regularize_201881;
        __Vdfg_Regularize_201914 = __Vdfg_Regularize_201913;
    }
    __Vdfg_Regularize_195484 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[19U]) 
                                               + __Vdfg_Regularize_201818));
    __Vdfg_Regularize_195452 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[18U]) 
                                               + __Vdfg_Regularize_201850));
    __Vdfg_Regularize_195420 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[17U]) 
                                               + __Vdfg_Regularize_201882));
    __Vdfg_Regularize_195388 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[16U]) 
                                               + __Vdfg_Regularize_201914));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201819 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195484)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195484)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195484));
        __Vdfg_Regularize_201851 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195452)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195452)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195452));
        __Vdfg_Regularize_201883 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195420)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195420)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195420));
        __Vdfg_Regularize_201915 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195388)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195388)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195388));
    } else {
        __Vdfg_Regularize_201819 = __Vdfg_Regularize_201818;
        __Vdfg_Regularize_201851 = __Vdfg_Regularize_201850;
        __Vdfg_Regularize_201883 = __Vdfg_Regularize_201882;
        __Vdfg_Regularize_201915 = __Vdfg_Regularize_201914;
    }
    __Vdfg_Regularize_195483 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[27U]) 
                                               + __Vdfg_Regularize_201819));
    __Vdfg_Regularize_195451 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[26U]) 
                                               + __Vdfg_Regularize_201851));
    __Vdfg_Regularize_195419 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[25U]) 
                                               + __Vdfg_Regularize_201883));
    __Vdfg_Regularize_195387 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[24U]) 
                                               + __Vdfg_Regularize_201915));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201820 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195483)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195483)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195483));
        __Vdfg_Regularize_201852 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195451)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195451)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195451));
        __Vdfg_Regularize_201884 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195419)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195419)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195419));
        __Vdfg_Regularize_201916 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195387)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195387)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195387));
    } else {
        __Vdfg_Regularize_201820 = __Vdfg_Regularize_201819;
        __Vdfg_Regularize_201852 = __Vdfg_Regularize_201851;
        __Vdfg_Regularize_201884 = __Vdfg_Regularize_201883;
        __Vdfg_Regularize_201916 = __Vdfg_Regularize_201915;
    }
    __Vdfg_Regularize_195482 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[35U]) 
                                               + __Vdfg_Regularize_201820));
    __Vdfg_Regularize_195450 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[34U]) 
                                               + __Vdfg_Regularize_201852));
    __Vdfg_Regularize_195418 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[33U]) 
                                               + __Vdfg_Regularize_201884));
    __Vdfg_Regularize_195386 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[32U]) 
                                               + __Vdfg_Regularize_201916));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201821 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195482)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195482)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195482));
        __Vdfg_Regularize_201853 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195450)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195450)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195450));
        __Vdfg_Regularize_201885 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195418)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195418)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195418));
        __Vdfg_Regularize_201917 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195386)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195386)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195386));
    } else {
        __Vdfg_Regularize_201821 = __Vdfg_Regularize_201820;
        __Vdfg_Regularize_201853 = __Vdfg_Regularize_201852;
        __Vdfg_Regularize_201885 = __Vdfg_Regularize_201884;
        __Vdfg_Regularize_201917 = __Vdfg_Regularize_201916;
    }
    __Vdfg_Regularize_195481 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[43U]) 
                                               + __Vdfg_Regularize_201821));
    __Vdfg_Regularize_195449 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[42U]) 
                                               + __Vdfg_Regularize_201853));
    __Vdfg_Regularize_195417 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[41U]) 
                                               + __Vdfg_Regularize_201885));
    __Vdfg_Regularize_195385 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[40U]) 
                                               + __Vdfg_Regularize_201917));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201822 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195481)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195481)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195481));
        __Vdfg_Regularize_201854 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195449)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195449)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195449));
        __Vdfg_Regularize_201886 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195417)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195417)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195417));
        __Vdfg_Regularize_201918 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195385)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195385)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195385));
    } else {
        __Vdfg_Regularize_201822 = __Vdfg_Regularize_201821;
        __Vdfg_Regularize_201854 = __Vdfg_Regularize_201853;
        __Vdfg_Regularize_201886 = __Vdfg_Regularize_201885;
        __Vdfg_Regularize_201918 = __Vdfg_Regularize_201917;
    }
    __Vdfg_Regularize_195480 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[51U]) 
                                               + __Vdfg_Regularize_201822));
    __Vdfg_Regularize_195448 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[50U]) 
                                               + __Vdfg_Regularize_201854));
    __Vdfg_Regularize_195416 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[49U]) 
                                               + __Vdfg_Regularize_201886));
    __Vdfg_Regularize_195384 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[48U]) 
                                               + __Vdfg_Regularize_201918));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201823 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195480)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195480)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195480));
        __Vdfg_Regularize_201855 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195448)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195448)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195448));
        __Vdfg_Regularize_201887 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195416)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195416)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195416));
        __Vdfg_Regularize_201919 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195384)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195384)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195384));
    } else {
        __Vdfg_Regularize_201823 = __Vdfg_Regularize_201822;
        __Vdfg_Regularize_201855 = __Vdfg_Regularize_201854;
        __Vdfg_Regularize_201887 = __Vdfg_Regularize_201886;
        __Vdfg_Regularize_201919 = __Vdfg_Regularize_201918;
    }
    __Vdfg_Regularize_195479 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[59U]) 
                                               + __Vdfg_Regularize_201823));
    __Vdfg_Regularize_195447 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[58U]) 
                                               + __Vdfg_Regularize_201855));
    __Vdfg_Regularize_195415 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[57U]) 
                                               + __Vdfg_Regularize_201887));
    __Vdfg_Regularize_195383 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[56U]) 
                                               + __Vdfg_Regularize_201919));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201824 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195479)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195479)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195479));
        __Vdfg_Regularize_201856 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195447)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195447)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195447));
        __Vdfg_Regularize_201888 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195415)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195415)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195415));
        __Vdfg_Regularize_201920 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195383)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195383)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195383));
    } else {
        __Vdfg_Regularize_201824 = __Vdfg_Regularize_201823;
        __Vdfg_Regularize_201856 = __Vdfg_Regularize_201855;
        __Vdfg_Regularize_201888 = __Vdfg_Regularize_201887;
        __Vdfg_Regularize_201920 = __Vdfg_Regularize_201919;
    }
    __Vdfg_Regularize_195478 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[67U]) 
                                               + __Vdfg_Regularize_201824));
    __Vdfg_Regularize_195446 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[66U]) 
                                               + __Vdfg_Regularize_201856));
    __Vdfg_Regularize_195414 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[65U]) 
                                               + __Vdfg_Regularize_201888));
    __Vdfg_Regularize_195382 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[64U]) 
                                               + __Vdfg_Regularize_201920));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201825 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195478)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195478)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195478));
        __Vdfg_Regularize_201857 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195446)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195446)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195446));
        __Vdfg_Regularize_201889 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195414)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195414)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195414));
        __Vdfg_Regularize_201921 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195382)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195382)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195382));
    } else {
        __Vdfg_Regularize_201825 = __Vdfg_Regularize_201824;
        __Vdfg_Regularize_201857 = __Vdfg_Regularize_201856;
        __Vdfg_Regularize_201889 = __Vdfg_Regularize_201888;
        __Vdfg_Regularize_201921 = __Vdfg_Regularize_201920;
    }
    __Vdfg_Regularize_195477 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[75U]) 
                                               + __Vdfg_Regularize_201825));
    __Vdfg_Regularize_195445 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[74U]) 
                                               + __Vdfg_Regularize_201857));
    __Vdfg_Regularize_195413 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[73U]) 
                                               + __Vdfg_Regularize_201889));
    __Vdfg_Regularize_195381 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[72U]) 
                                               + __Vdfg_Regularize_201921));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201826 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195477)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195477)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195477));
        __Vdfg_Regularize_201858 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195445)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195445)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195445));
        __Vdfg_Regularize_201890 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195413)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195413)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195413));
        __Vdfg_Regularize_201922 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195381)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195381)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195381));
    } else {
        __Vdfg_Regularize_201826 = __Vdfg_Regularize_201825;
        __Vdfg_Regularize_201858 = __Vdfg_Regularize_201857;
        __Vdfg_Regularize_201890 = __Vdfg_Regularize_201889;
        __Vdfg_Regularize_201922 = __Vdfg_Regularize_201921;
    }
    __Vdfg_Regularize_195476 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[83U]) 
                                               + __Vdfg_Regularize_201826));
    __Vdfg_Regularize_195444 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[82U]) 
                                               + __Vdfg_Regularize_201858));
    __Vdfg_Regularize_195412 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[81U]) 
                                               + __Vdfg_Regularize_201890));
    __Vdfg_Regularize_195380 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[80U]) 
                                               + __Vdfg_Regularize_201922));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201827 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195476)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195476)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195476));
        __Vdfg_Regularize_201859 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195444)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195444)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195444));
        __Vdfg_Regularize_201891 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195412)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195412)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195412));
        __Vdfg_Regularize_201923 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195380)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195380)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195380));
    } else {
        __Vdfg_Regularize_201827 = __Vdfg_Regularize_201826;
        __Vdfg_Regularize_201859 = __Vdfg_Regularize_201858;
        __Vdfg_Regularize_201891 = __Vdfg_Regularize_201890;
        __Vdfg_Regularize_201923 = __Vdfg_Regularize_201922;
    }
    __Vdfg_Regularize_195475 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[91U]) 
                                               + __Vdfg_Regularize_201827));
    __Vdfg_Regularize_195443 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[90U]) 
                                               + __Vdfg_Regularize_201859));
    __Vdfg_Regularize_195411 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[89U]) 
                                               + __Vdfg_Regularize_201891));
    __Vdfg_Regularize_195379 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[88U]) 
                                               + __Vdfg_Regularize_201923));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201828 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195475)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195475)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195475));
        __Vdfg_Regularize_201860 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195443)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195443)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195443));
        __Vdfg_Regularize_201892 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195411)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195411)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195411));
        __Vdfg_Regularize_201924 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195379)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195379)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195379));
    } else {
        __Vdfg_Regularize_201828 = __Vdfg_Regularize_201827;
        __Vdfg_Regularize_201860 = __Vdfg_Regularize_201859;
        __Vdfg_Regularize_201892 = __Vdfg_Regularize_201891;
        __Vdfg_Regularize_201924 = __Vdfg_Regularize_201923;
    }
    __Vdfg_Regularize_195474 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[99U]) 
                                               + __Vdfg_Regularize_201828));
    __Vdfg_Regularize_195442 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[98U]) 
                                               + __Vdfg_Regularize_201860));
    __Vdfg_Regularize_195410 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[97U]) 
                                               + __Vdfg_Regularize_201892));
    __Vdfg_Regularize_195378 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[96U]) 
                                               + __Vdfg_Regularize_201924));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201829 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195474)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195474)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195474));
        __Vdfg_Regularize_201861 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195442)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195442)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195442));
        __Vdfg_Regularize_201893 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195410)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195410)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195410));
        __Vdfg_Regularize_201925 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195378)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195378)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195378));
    } else {
        __Vdfg_Regularize_201829 = __Vdfg_Regularize_201828;
        __Vdfg_Regularize_201861 = __Vdfg_Regularize_201860;
        __Vdfg_Regularize_201893 = __Vdfg_Regularize_201892;
        __Vdfg_Regularize_201925 = __Vdfg_Regularize_201924;
    }
    __Vdfg_Regularize_195473 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[107U]) 
                                               + __Vdfg_Regularize_201829));
    __Vdfg_Regularize_195441 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[106U]) 
                                               + __Vdfg_Regularize_201861));
    __Vdfg_Regularize_195409 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[105U]) 
                                               + __Vdfg_Regularize_201893));
    __Vdfg_Regularize_195377 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[104U]) 
                                               + __Vdfg_Regularize_201925));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201830 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195473)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195473)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195473));
        __Vdfg_Regularize_201862 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195441)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195441)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195441));
        __Vdfg_Regularize_201894 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195409)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195409)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195409));
        __Vdfg_Regularize_201926 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195377)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195377)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195377));
    } else {
        __Vdfg_Regularize_201830 = __Vdfg_Regularize_201829;
        __Vdfg_Regularize_201862 = __Vdfg_Regularize_201861;
        __Vdfg_Regularize_201894 = __Vdfg_Regularize_201893;
        __Vdfg_Regularize_201926 = __Vdfg_Regularize_201925;
    }
    __Vdfg_Regularize_195472 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[115U]) 
                                               + __Vdfg_Regularize_201830));
    __Vdfg_Regularize_195440 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[114U]) 
                                               + __Vdfg_Regularize_201862));
    __Vdfg_Regularize_195408 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[113U]) 
                                               + __Vdfg_Regularize_201894));
    __Vdfg_Regularize_195376 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[112U]) 
                                               + __Vdfg_Regularize_201926));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201831 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195472)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195472)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195472));
        __Vdfg_Regularize_201863 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195440)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195440)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195440));
        __Vdfg_Regularize_201895 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195408)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195408)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195408));
        __Vdfg_Regularize_201927 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195376)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195376)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195376));
    } else {
        __Vdfg_Regularize_201831 = __Vdfg_Regularize_201830;
        __Vdfg_Regularize_201863 = __Vdfg_Regularize_201862;
        __Vdfg_Regularize_201895 = __Vdfg_Regularize_201894;
        __Vdfg_Regularize_201927 = __Vdfg_Regularize_201926;
    }
    __Vdfg_Regularize_195471 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[123U]) 
                                               + __Vdfg_Regularize_201831));
    __Vdfg_Regularize_195439 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[122U]) 
                                               + __Vdfg_Regularize_201863));
    __Vdfg_Regularize_195407 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[121U]) 
                                               + __Vdfg_Regularize_201895));
    __Vdfg_Regularize_195375 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[120U]) 
                                               + __Vdfg_Regularize_201927));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201832 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195471)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195471)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195471));
        __Vdfg_Regularize_201864 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195439)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195439)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195439));
        __Vdfg_Regularize_201896 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195407)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195407)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195407));
        __Vdfg_Regularize_201928 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195375)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195375)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195375));
    } else {
        __Vdfg_Regularize_201832 = __Vdfg_Regularize_201831;
        __Vdfg_Regularize_201864 = __Vdfg_Regularize_201863;
        __Vdfg_Regularize_201896 = __Vdfg_Regularize_201895;
        __Vdfg_Regularize_201928 = __Vdfg_Regularize_201927;
    }
    __Vdfg_Regularize_195470 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[131U]) 
                                               + __Vdfg_Regularize_201832));
    __Vdfg_Regularize_195438 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[130U]) 
                                               + __Vdfg_Regularize_201864));
    __Vdfg_Regularize_195406 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[129U]) 
                                               + __Vdfg_Regularize_201896));
    __Vdfg_Regularize_195374 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[128U]) 
                                               + __Vdfg_Regularize_201928));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201833 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195470)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195470)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195470));
        __Vdfg_Regularize_201865 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195438)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195438)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195438));
        __Vdfg_Regularize_201897 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195406)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195406)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195406));
        __Vdfg_Regularize_201929 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195374)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195374)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195374));
    } else {
        __Vdfg_Regularize_201833 = __Vdfg_Regularize_201832;
        __Vdfg_Regularize_201865 = __Vdfg_Regularize_201864;
        __Vdfg_Regularize_201897 = __Vdfg_Regularize_201896;
        __Vdfg_Regularize_201929 = __Vdfg_Regularize_201928;
    }
    __Vdfg_Regularize_195469 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[139U]) 
                                               + __Vdfg_Regularize_201833));
    __Vdfg_Regularize_195437 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[138U]) 
                                               + __Vdfg_Regularize_201865));
    __Vdfg_Regularize_195405 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[137U]) 
                                               + __Vdfg_Regularize_201897));
    __Vdfg_Regularize_195373 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[136U]) 
                                               + __Vdfg_Regularize_201929));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201834 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195469)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195469)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195469));
        __Vdfg_Regularize_201866 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195437)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195437)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195437));
        __Vdfg_Regularize_201898 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195405)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195405)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195405));
        __Vdfg_Regularize_201930 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195373)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195373)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195373));
    } else {
        __Vdfg_Regularize_201834 = __Vdfg_Regularize_201833;
        __Vdfg_Regularize_201866 = __Vdfg_Regularize_201865;
        __Vdfg_Regularize_201898 = __Vdfg_Regularize_201897;
        __Vdfg_Regularize_201930 = __Vdfg_Regularize_201929;
    }
    __Vdfg_Regularize_195468 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[147U]) 
                                               + __Vdfg_Regularize_201834));
    __Vdfg_Regularize_195436 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[146U]) 
                                               + __Vdfg_Regularize_201866));
    __Vdfg_Regularize_195404 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[145U]) 
                                               + __Vdfg_Regularize_201898));
    __Vdfg_Regularize_195372 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[144U]) 
                                               + __Vdfg_Regularize_201930));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201835 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195468)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195468)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195468));
        __Vdfg_Regularize_201867 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195436)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195436)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195436));
        __Vdfg_Regularize_201899 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195404)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195404)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195404));
        __Vdfg_Regularize_201931 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195372)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195372)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195372));
    } else {
        __Vdfg_Regularize_201835 = __Vdfg_Regularize_201834;
        __Vdfg_Regularize_201867 = __Vdfg_Regularize_201866;
        __Vdfg_Regularize_201899 = __Vdfg_Regularize_201898;
        __Vdfg_Regularize_201931 = __Vdfg_Regularize_201930;
    }
    __Vdfg_Regularize_195467 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[155U]) 
                                               + __Vdfg_Regularize_201835));
    __Vdfg_Regularize_195435 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[154U]) 
                                               + __Vdfg_Regularize_201867));
    __Vdfg_Regularize_195403 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[153U]) 
                                               + __Vdfg_Regularize_201899));
    __Vdfg_Regularize_195371 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[152U]) 
                                               + __Vdfg_Regularize_201931));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201836 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195467)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195467)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195467));
        __Vdfg_Regularize_201868 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195435)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195435)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195435));
        __Vdfg_Regularize_201900 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195403)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195403)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195403));
        __Vdfg_Regularize_201932 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195371)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195371)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195371));
    } else {
        __Vdfg_Regularize_201836 = __Vdfg_Regularize_201835;
        __Vdfg_Regularize_201868 = __Vdfg_Regularize_201867;
        __Vdfg_Regularize_201900 = __Vdfg_Regularize_201899;
        __Vdfg_Regularize_201932 = __Vdfg_Regularize_201931;
    }
    __Vdfg_Regularize_195466 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[163U]) 
                                               + __Vdfg_Regularize_201836));
    __Vdfg_Regularize_195434 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[162U]) 
                                               + __Vdfg_Regularize_201868));
    __Vdfg_Regularize_195402 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[161U]) 
                                               + __Vdfg_Regularize_201900));
    __Vdfg_Regularize_195370 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[160U]) 
                                               + __Vdfg_Regularize_201932));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201837 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195466)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195466)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195466));
        __Vdfg_Regularize_201869 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195434)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195434)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195434));
        __Vdfg_Regularize_201901 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195402)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195402)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195402));
        __Vdfg_Regularize_201933 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195370)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195370)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195370));
    } else {
        __Vdfg_Regularize_201837 = __Vdfg_Regularize_201836;
        __Vdfg_Regularize_201869 = __Vdfg_Regularize_201868;
        __Vdfg_Regularize_201901 = __Vdfg_Regularize_201900;
        __Vdfg_Regularize_201933 = __Vdfg_Regularize_201932;
    }
    __Vdfg_Regularize_195465 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[171U]) 
                                               + __Vdfg_Regularize_201837));
    __Vdfg_Regularize_195433 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[170U]) 
                                               + __Vdfg_Regularize_201869));
    __Vdfg_Regularize_195401 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[169U]) 
                                               + __Vdfg_Regularize_201901));
    __Vdfg_Regularize_195369 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[168U]) 
                                               + __Vdfg_Regularize_201933));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201838 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195465)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195465)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195465));
        __Vdfg_Regularize_201870 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195433)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195433)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195433));
        __Vdfg_Regularize_201902 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195401)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195401)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195401));
        __Vdfg_Regularize_201934 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195369)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195369)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195369));
    } else {
        __Vdfg_Regularize_201838 = __Vdfg_Regularize_201837;
        __Vdfg_Regularize_201870 = __Vdfg_Regularize_201869;
        __Vdfg_Regularize_201902 = __Vdfg_Regularize_201901;
        __Vdfg_Regularize_201934 = __Vdfg_Regularize_201933;
    }
    __Vdfg_Regularize_195464 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[179U]) 
                                               + __Vdfg_Regularize_201838));
    __Vdfg_Regularize_195432 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[178U]) 
                                               + __Vdfg_Regularize_201870));
    __Vdfg_Regularize_195400 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[177U]) 
                                               + __Vdfg_Regularize_201902));
    __Vdfg_Regularize_195368 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[176U]) 
                                               + __Vdfg_Regularize_201934));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201839 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195464)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195464)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195464));
        __Vdfg_Regularize_201871 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195432)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195432)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195432));
        __Vdfg_Regularize_201903 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195400)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195400)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195400));
        __Vdfg_Regularize_201935 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195368)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195368)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195368));
    } else {
        __Vdfg_Regularize_201839 = __Vdfg_Regularize_201838;
        __Vdfg_Regularize_201871 = __Vdfg_Regularize_201870;
        __Vdfg_Regularize_201903 = __Vdfg_Regularize_201902;
        __Vdfg_Regularize_201935 = __Vdfg_Regularize_201934;
    }
    __Vdfg_Regularize_195463 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[187U]) 
                                               + __Vdfg_Regularize_201839));
    __Vdfg_Regularize_195431 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[186U]) 
                                               + __Vdfg_Regularize_201871));
    __Vdfg_Regularize_195399 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[185U]) 
                                               + __Vdfg_Regularize_201903));
    __Vdfg_Regularize_195367 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[184U]) 
                                               + __Vdfg_Regularize_201935));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201840 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195463)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195463)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195463));
        __Vdfg_Regularize_201872 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195431)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195431)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195431));
        __Vdfg_Regularize_201904 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195399)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195399)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195399));
        __Vdfg_Regularize_201936 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195367)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195367)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195367));
    } else {
        __Vdfg_Regularize_201840 = __Vdfg_Regularize_201839;
        __Vdfg_Regularize_201872 = __Vdfg_Regularize_201871;
        __Vdfg_Regularize_201904 = __Vdfg_Regularize_201903;
        __Vdfg_Regularize_201936 = __Vdfg_Regularize_201935;
    }
    __Vdfg_Regularize_195462 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[195U]) 
                                               + __Vdfg_Regularize_201840));
    __Vdfg_Regularize_195430 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[194U]) 
                                               + __Vdfg_Regularize_201872));
    __Vdfg_Regularize_195398 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[193U]) 
                                               + __Vdfg_Regularize_201904));
    __Vdfg_Regularize_195366 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[192U]) 
                                               + __Vdfg_Regularize_201936));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201841 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195462)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195462)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195462));
        __Vdfg_Regularize_201873 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195430)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195430)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195430));
        __Vdfg_Regularize_201905 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195398)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195398)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195398));
        __Vdfg_Regularize_201937 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195366)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195366)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195366));
    } else {
        __Vdfg_Regularize_201841 = __Vdfg_Regularize_201840;
        __Vdfg_Regularize_201873 = __Vdfg_Regularize_201872;
        __Vdfg_Regularize_201905 = __Vdfg_Regularize_201904;
        __Vdfg_Regularize_201937 = __Vdfg_Regularize_201936;
    }
    __Vdfg_Regularize_195461 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[203U]) 
                                               + __Vdfg_Regularize_201841));
    __Vdfg_Regularize_195429 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[202U]) 
                                               + __Vdfg_Regularize_201873));
    __Vdfg_Regularize_195397 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[201U]) 
                                               + __Vdfg_Regularize_201905));
    __Vdfg_Regularize_195365 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[200U]) 
                                               + __Vdfg_Regularize_201937));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201842 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195461)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195461)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195461));
        __Vdfg_Regularize_201874 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195429)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195429)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195429));
        __Vdfg_Regularize_201906 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195397)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195397)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195397));
        __Vdfg_Regularize_201938 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195365)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195365)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195365));
    } else {
        __Vdfg_Regularize_201842 = __Vdfg_Regularize_201841;
        __Vdfg_Regularize_201874 = __Vdfg_Regularize_201873;
        __Vdfg_Regularize_201906 = __Vdfg_Regularize_201905;
        __Vdfg_Regularize_201938 = __Vdfg_Regularize_201937;
    }
    __Vdfg_Regularize_195460 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[211U]) 
                                               + __Vdfg_Regularize_201842));
    __Vdfg_Regularize_195428 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[210U]) 
                                               + __Vdfg_Regularize_201874));
    __Vdfg_Regularize_195396 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[209U]) 
                                               + __Vdfg_Regularize_201906));
    __Vdfg_Regularize_195364 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[208U]) 
                                               + __Vdfg_Regularize_201938));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201843 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195460)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195460)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195460));
        __Vdfg_Regularize_201875 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195428)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195428)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195428));
        __Vdfg_Regularize_201907 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195396)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195396)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195396));
        __Vdfg_Regularize_201939 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195364)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195364)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195364));
    } else {
        __Vdfg_Regularize_201843 = __Vdfg_Regularize_201842;
        __Vdfg_Regularize_201875 = __Vdfg_Regularize_201874;
        __Vdfg_Regularize_201907 = __Vdfg_Regularize_201906;
        __Vdfg_Regularize_201939 = __Vdfg_Regularize_201938;
    }
    __Vdfg_Regularize_195459 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[219U]) 
                                               + __Vdfg_Regularize_201843));
    __Vdfg_Regularize_195427 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[218U]) 
                                               + __Vdfg_Regularize_201875));
    __Vdfg_Regularize_195395 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[217U]) 
                                               + __Vdfg_Regularize_201907));
    __Vdfg_Regularize_195363 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[216U]) 
                                               + __Vdfg_Regularize_201939));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201844 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195459)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195459)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195459));
        __Vdfg_Regularize_201876 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195427)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195427)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195427));
        __Vdfg_Regularize_201908 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195395)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195395)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195395));
        __Vdfg_Regularize_201940 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195363)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195363)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195363));
    } else {
        __Vdfg_Regularize_201844 = __Vdfg_Regularize_201843;
        __Vdfg_Regularize_201876 = __Vdfg_Regularize_201875;
        __Vdfg_Regularize_201908 = __Vdfg_Regularize_201907;
        __Vdfg_Regularize_201940 = __Vdfg_Regularize_201939;
    }
    __Vdfg_Regularize_195458 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[227U]) 
                                               + __Vdfg_Regularize_201844));
    __Vdfg_Regularize_195426 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[226U]) 
                                               + __Vdfg_Regularize_201876));
    __Vdfg_Regularize_195394 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[225U]) 
                                               + __Vdfg_Regularize_201908));
    __Vdfg_Regularize_195362 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[224U]) 
                                               + __Vdfg_Regularize_201940));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201845 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195458)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195458)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195458));
        __Vdfg_Regularize_201877 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195426)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195426)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195426));
        __Vdfg_Regularize_201909 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195394)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195394)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195394));
        __Vdfg_Regularize_201941 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195362)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195362)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195362));
    } else {
        __Vdfg_Regularize_201845 = __Vdfg_Regularize_201844;
        __Vdfg_Regularize_201877 = __Vdfg_Regularize_201876;
        __Vdfg_Regularize_201909 = __Vdfg_Regularize_201908;
        __Vdfg_Regularize_201941 = __Vdfg_Regularize_201940;
    }
    __Vdfg_Regularize_195457 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[235U]) 
                                               + __Vdfg_Regularize_201845));
    __Vdfg_Regularize_195425 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[234U]) 
                                               + __Vdfg_Regularize_201877));
    __Vdfg_Regularize_195393 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[233U]) 
                                               + __Vdfg_Regularize_201909));
    __Vdfg_Regularize_195361 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[232U]) 
                                               + __Vdfg_Regularize_201941));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ 
                         >> 0x0000001bU)))) {
        __Vdfg_Regularize_201846 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195457)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195457)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195457));
        __Vdfg_Regularize_201878 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195425)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195425)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195425));
        __Vdfg_Regularize_201910 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195393)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195393)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195393));
        __Vdfg_Regularize_201942 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195361)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195361)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195361));
    } else {
        __Vdfg_Regularize_201846 = __Vdfg_Regularize_201845;
        __Vdfg_Regularize_201878 = __Vdfg_Regularize_201877;
        __Vdfg_Regularize_201910 = __Vdfg_Regularize_201909;
        __Vdfg_Regularize_201942 = __Vdfg_Regularize_201941;
    }
    __Vdfg_Regularize_195456 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[243U]) 
                                               + __Vdfg_Regularize_201846));
    __Vdfg_Regularize_195424 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[242U]) 
                                               + __Vdfg_Regularize_201878));
    __Vdfg_Regularize_195392 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[241U]) 
                                               + __Vdfg_Regularize_201910));
    __Vdfg_Regularize_195360 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[240U]) 
                                               + __Vdfg_Regularize_201942));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ 
                         >> 0x0000001aU)))) {
        __Vdfg_Regularize_201847 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195456)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195456)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195456));
        __Vdfg_Regularize_201879 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195424)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195424)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195424));
        __Vdfg_Regularize_201911 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195392)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195392)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195392));
        __Vdfg_Regularize_201943 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195360)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195360)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195360));
    } else {
        __Vdfg_Regularize_201847 = __Vdfg_Regularize_201846;
        __Vdfg_Regularize_201879 = __Vdfg_Regularize_201878;
        __Vdfg_Regularize_201911 = __Vdfg_Regularize_201910;
        __Vdfg_Regularize_201943 = __Vdfg_Regularize_201942;
    }
    __Vdfg_Regularize_195455 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[251U]) 
                                               + __Vdfg_Regularize_201847));
    __Vdfg_Regularize_195423 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[250U]) 
                                               + __Vdfg_Regularize_201879));
    __Vdfg_Regularize_195391 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[249U]) 
                                               + __Vdfg_Regularize_201911));
    __Vdfg_Regularize_195359 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[248U]) 
                                               + __Vdfg_Regularize_201943));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ 
                         >> 0x0000001bU)))) {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195455)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195455)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195455)));
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195423)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195423)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195423)));
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195391)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195391)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195391)));
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195359)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195359)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195359)));
    } else {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201847);
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201879);
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201911);
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201943);
    }
}

void Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_comb__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons__0(Vensemble_lif_layer__N20_NB4_Uz461fae86* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_comb__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201945 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195488));
        vlSelfRef.__Vdfg_Regularize_201947 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195490));
    } else {
        vlSelfRef.__Vdfg_Regularize_201945 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_201945;
        vlSelfRef.__Vdfg_Regularize_201947 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_201947;
    }
    if (vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201949 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195492));
        vlSelfRef.__Vdfg_Regularize_201951 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195494));
    } else {
        vlSelfRef.__Vdfg_Regularize_201949 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_201949;
        vlSelfRef.__Vdfg_Regularize_201951 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_201951;
    }
    if (vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201953 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195496));
        vlSelfRef.__Vdfg_Regularize_201955 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195498));
    } else {
        vlSelfRef.__Vdfg_Regularize_201953 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_201953;
        vlSelfRef.__Vdfg_Regularize_201955 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_201955;
    }
    if (vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201957 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195500));
        vlSelfRef.__Vdfg_Regularize_201959 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_195502));
    } else {
        vlSelfRef.__Vdfg_Regularize_201957 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_201957;
        vlSelfRef.__Vdfg_Regularize_201959 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons.__Vdfg_Regularize_201959;
    }
    vlSelfRef.__Vdfg_Regularize_195488 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201945 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[231U])));
    vlSelfRef.__Vdfg_Regularize_195490 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201947 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[230U])));
    vlSelfRef.__Vdfg_Regularize_195492 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201949 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[229U])));
    vlSelfRef.__Vdfg_Regularize_195494 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201951 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[228U])));
    vlSelfRef.__Vdfg_Regularize_195496 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201953 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[227U])));
    vlSelfRef.__Vdfg_Regularize_195498 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201955 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[226U])));
    vlSelfRef.__Vdfg_Regularize_195500 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201957 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[225U])));
    vlSelfRef.__Vdfg_Regularize_195502 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201959 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[224U])));
}

void Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_sequent__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons__0(Vensemble_lif_layer__N20_NB4_Uz461fae86* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_sequent__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*15:0*/ __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195368;
    __Vdfg_Regularize_195368 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195374;
    __Vdfg_Regularize_195374 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195380;
    __Vdfg_Regularize_195380 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195399;
    __Vdfg_Regularize_195399 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195400;
    __Vdfg_Regularize_195400 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195401;
    __Vdfg_Regularize_195401 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195402;
    __Vdfg_Regularize_195402 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195403;
    __Vdfg_Regularize_195403 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195404;
    __Vdfg_Regularize_195404 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195405;
    __Vdfg_Regularize_195405 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195406;
    __Vdfg_Regularize_195406 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195407;
    __Vdfg_Regularize_195407 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195408;
    __Vdfg_Regularize_195408 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195409;
    __Vdfg_Regularize_195409 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195410;
    __Vdfg_Regularize_195410 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195411;
    __Vdfg_Regularize_195411 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195412;
    __Vdfg_Regularize_195412 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195413;
    __Vdfg_Regularize_195413 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195414;
    __Vdfg_Regularize_195414 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195415;
    __Vdfg_Regularize_195415 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195416;
    __Vdfg_Regularize_195416 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195417;
    __Vdfg_Regularize_195417 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195418;
    __Vdfg_Regularize_195418 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195419;
    __Vdfg_Regularize_195419 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195420;
    __Vdfg_Regularize_195420 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195421;
    __Vdfg_Regularize_195421 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195422;
    __Vdfg_Regularize_195422 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195423;
    __Vdfg_Regularize_195423 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195424;
    __Vdfg_Regularize_195424 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195425;
    __Vdfg_Regularize_195425 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195426;
    __Vdfg_Regularize_195426 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195427;
    __Vdfg_Regularize_195427 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195428;
    __Vdfg_Regularize_195428 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195429;
    __Vdfg_Regularize_195429 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195430;
    __Vdfg_Regularize_195430 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195431;
    __Vdfg_Regularize_195431 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195432;
    __Vdfg_Regularize_195432 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195433;
    __Vdfg_Regularize_195433 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195434;
    __Vdfg_Regularize_195434 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195435;
    __Vdfg_Regularize_195435 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195436;
    __Vdfg_Regularize_195436 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195437;
    __Vdfg_Regularize_195437 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195438;
    __Vdfg_Regularize_195438 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195439;
    __Vdfg_Regularize_195439 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195440;
    __Vdfg_Regularize_195440 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195441;
    __Vdfg_Regularize_195441 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195442;
    __Vdfg_Regularize_195442 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195443;
    __Vdfg_Regularize_195443 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195444;
    __Vdfg_Regularize_195444 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195445;
    __Vdfg_Regularize_195445 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195446;
    __Vdfg_Regularize_195446 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195447;
    __Vdfg_Regularize_195447 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195448;
    __Vdfg_Regularize_195448 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195449;
    __Vdfg_Regularize_195449 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195450;
    __Vdfg_Regularize_195450 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195451;
    __Vdfg_Regularize_195451 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195452;
    __Vdfg_Regularize_195452 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195453;
    __Vdfg_Regularize_195453 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195454;
    __Vdfg_Regularize_195454 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195455;
    __Vdfg_Regularize_195455 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195456;
    __Vdfg_Regularize_195456 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195457;
    __Vdfg_Regularize_195457 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195458;
    __Vdfg_Regularize_195458 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195459;
    __Vdfg_Regularize_195459 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195460;
    __Vdfg_Regularize_195460 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195461;
    __Vdfg_Regularize_195461 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195462;
    __Vdfg_Regularize_195462 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195463;
    __Vdfg_Regularize_195463 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195464;
    __Vdfg_Regularize_195464 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195465;
    __Vdfg_Regularize_195465 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195466;
    __Vdfg_Regularize_195466 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195467;
    __Vdfg_Regularize_195467 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195468;
    __Vdfg_Regularize_195468 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195469;
    __Vdfg_Regularize_195469 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195470;
    __Vdfg_Regularize_195470 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195471;
    __Vdfg_Regularize_195471 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195472;
    __Vdfg_Regularize_195472 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195473;
    __Vdfg_Regularize_195473 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195474;
    __Vdfg_Regularize_195474 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195475;
    __Vdfg_Regularize_195475 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195476;
    __Vdfg_Regularize_195476 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195477;
    __Vdfg_Regularize_195477 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195478;
    __Vdfg_Regularize_195478 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195479;
    __Vdfg_Regularize_195479 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195480;
    __Vdfg_Regularize_195480 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195481;
    __Vdfg_Regularize_195481 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195482;
    __Vdfg_Regularize_195482 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195483;
    __Vdfg_Regularize_195483 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195484;
    __Vdfg_Regularize_195484 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195485;
    __Vdfg_Regularize_195485 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195486;
    __Vdfg_Regularize_195486 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201816;
    __Vdfg_Regularize_201816 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201817;
    __Vdfg_Regularize_201817 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201818;
    __Vdfg_Regularize_201818 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201819;
    __Vdfg_Regularize_201819 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201820;
    __Vdfg_Regularize_201820 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201821;
    __Vdfg_Regularize_201821 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201822;
    __Vdfg_Regularize_201822 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201823;
    __Vdfg_Regularize_201823 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201824;
    __Vdfg_Regularize_201824 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201825;
    __Vdfg_Regularize_201825 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201831;
    __Vdfg_Regularize_201831 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201837;
    __Vdfg_Regularize_201837 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201856;
    __Vdfg_Regularize_201856 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201857;
    __Vdfg_Regularize_201857 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201858;
    __Vdfg_Regularize_201858 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201859;
    __Vdfg_Regularize_201859 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201860;
    __Vdfg_Regularize_201860 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201861;
    __Vdfg_Regularize_201861 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201862;
    __Vdfg_Regularize_201862 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201863;
    __Vdfg_Regularize_201863 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201864;
    __Vdfg_Regularize_201864 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201865;
    __Vdfg_Regularize_201865 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201866;
    __Vdfg_Regularize_201866 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201867;
    __Vdfg_Regularize_201867 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201868;
    __Vdfg_Regularize_201868 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201869;
    __Vdfg_Regularize_201869 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201870;
    __Vdfg_Regularize_201870 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201871;
    __Vdfg_Regularize_201871 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201872;
    __Vdfg_Regularize_201872 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201873;
    __Vdfg_Regularize_201873 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201874;
    __Vdfg_Regularize_201874 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201875;
    __Vdfg_Regularize_201875 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201876;
    __Vdfg_Regularize_201876 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201877;
    __Vdfg_Regularize_201877 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201878;
    __Vdfg_Regularize_201878 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201879;
    __Vdfg_Regularize_201879 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201880;
    __Vdfg_Regularize_201880 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201881;
    __Vdfg_Regularize_201881 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201882;
    __Vdfg_Regularize_201882 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201883;
    __Vdfg_Regularize_201883 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201884;
    __Vdfg_Regularize_201884 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201885;
    __Vdfg_Regularize_201885 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201886;
    __Vdfg_Regularize_201886 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201887;
    __Vdfg_Regularize_201887 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201888;
    __Vdfg_Regularize_201888 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201889;
    __Vdfg_Regularize_201889 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201890;
    __Vdfg_Regularize_201890 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201891;
    __Vdfg_Regularize_201891 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201892;
    __Vdfg_Regularize_201892 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201893;
    __Vdfg_Regularize_201893 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201894;
    __Vdfg_Regularize_201894 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201895;
    __Vdfg_Regularize_201895 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201896;
    __Vdfg_Regularize_201896 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201897;
    __Vdfg_Regularize_201897 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201898;
    __Vdfg_Regularize_201898 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201899;
    __Vdfg_Regularize_201899 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201900;
    __Vdfg_Regularize_201900 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201901;
    __Vdfg_Regularize_201901 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201902;
    __Vdfg_Regularize_201902 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201903;
    __Vdfg_Regularize_201903 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201904;
    __Vdfg_Regularize_201904 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201905;
    __Vdfg_Regularize_201905 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201906;
    __Vdfg_Regularize_201906 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201907;
    __Vdfg_Regularize_201907 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201908;
    __Vdfg_Regularize_201908 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201909;
    __Vdfg_Regularize_201909 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201910;
    __Vdfg_Regularize_201910 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201911;
    __Vdfg_Regularize_201911 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201912;
    __Vdfg_Regularize_201912 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201913;
    __Vdfg_Regularize_201913 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201914;
    __Vdfg_Regularize_201914 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201915;
    __Vdfg_Regularize_201915 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201916;
    __Vdfg_Regularize_201916 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201917;
    __Vdfg_Regularize_201917 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201918;
    __Vdfg_Regularize_201918 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201919;
    __Vdfg_Regularize_201919 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201920;
    __Vdfg_Regularize_201920 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201921;
    __Vdfg_Regularize_201921 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201922;
    __Vdfg_Regularize_201922 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201923;
    __Vdfg_Regularize_201923 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201924;
    __Vdfg_Regularize_201924 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201925;
    __Vdfg_Regularize_201925 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201926;
    __Vdfg_Regularize_201926 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201927;
    __Vdfg_Regularize_201927 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201928;
    __Vdfg_Regularize_201928 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201929;
    __Vdfg_Regularize_201929 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201930;
    __Vdfg_Regularize_201930 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201931;
    __Vdfg_Regularize_201931 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201932;
    __Vdfg_Regularize_201932 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201933;
    __Vdfg_Regularize_201933 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201934;
    __Vdfg_Regularize_201934 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201935;
    __Vdfg_Regularize_201935 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201936;
    __Vdfg_Regularize_201936 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201937;
    __Vdfg_Regularize_201937 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201938;
    __Vdfg_Regularize_201938 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201939;
    __Vdfg_Regularize_201939 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201940;
    __Vdfg_Regularize_201940 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201941;
    __Vdfg_Regularize_201941 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201942;
    __Vdfg_Regularize_201942 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201943;
    __Vdfg_Regularize_201943 = 0;
    // Body
    if (vlSymsp->vlInst.TOP.__VprimaryPorts.rst_n) {
        if (vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__first_frame) {
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        } else if ((1U == (::IData)(vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
        }
    } else {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
    }
    __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    __Vdfg_Regularize_201816 = ((0x00010000U & ((::IData)(__PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201848 = ((0x00010000U & ((::IData)(__PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201880 = ((0x00010000U & ((::IData)(__PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201912 = ((0x00010000U & ((::IData)(__PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_195486 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[3U]) 
                                               + __Vdfg_Regularize_201816));
    __Vdfg_Regularize_195454 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[2U]) 
                                               + __Vdfg_Regularize_201848));
    __Vdfg_Regularize_195422 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[1U]) 
                                               + __Vdfg_Regularize_201880));
    __Vdfg_Regularize_195390 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[0U]) 
                                               + __Vdfg_Regularize_201912));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201817 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195486)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195486)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195486));
        __Vdfg_Regularize_201849 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195454)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195454)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195454));
        __Vdfg_Regularize_201881 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195422)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195422)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195422));
        __Vdfg_Regularize_201913 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195390)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195390)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195390));
    } else {
        __Vdfg_Regularize_201817 = __Vdfg_Regularize_201816;
        __Vdfg_Regularize_201849 = __Vdfg_Regularize_201848;
        __Vdfg_Regularize_201881 = __Vdfg_Regularize_201880;
        __Vdfg_Regularize_201913 = __Vdfg_Regularize_201912;
    }
    __Vdfg_Regularize_195485 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[11U]) 
                                               + __Vdfg_Regularize_201817));
    __Vdfg_Regularize_195453 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[10U]) 
                                               + __Vdfg_Regularize_201849));
    __Vdfg_Regularize_195421 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[9U]) 
                                               + __Vdfg_Regularize_201881));
    __Vdfg_Regularize_195389 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[8U]) 
                                               + __Vdfg_Regularize_201913));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201818 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195485)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195485)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195485));
        __Vdfg_Regularize_201850 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195453)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195453)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195453));
        __Vdfg_Regularize_201882 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195421)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195421)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195421));
        __Vdfg_Regularize_201914 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195389)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195389)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195389));
    } else {
        __Vdfg_Regularize_201818 = __Vdfg_Regularize_201817;
        __Vdfg_Regularize_201850 = __Vdfg_Regularize_201849;
        __Vdfg_Regularize_201882 = __Vdfg_Regularize_201881;
        __Vdfg_Regularize_201914 = __Vdfg_Regularize_201913;
    }
    __Vdfg_Regularize_195484 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[19U]) 
                                               + __Vdfg_Regularize_201818));
    __Vdfg_Regularize_195452 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[18U]) 
                                               + __Vdfg_Regularize_201850));
    __Vdfg_Regularize_195420 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[17U]) 
                                               + __Vdfg_Regularize_201882));
    __Vdfg_Regularize_195388 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[16U]) 
                                               + __Vdfg_Regularize_201914));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201819 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195484)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195484)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195484));
        __Vdfg_Regularize_201851 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195452)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195452)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195452));
        __Vdfg_Regularize_201883 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195420)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195420)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195420));
        __Vdfg_Regularize_201915 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195388)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195388)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195388));
    } else {
        __Vdfg_Regularize_201819 = __Vdfg_Regularize_201818;
        __Vdfg_Regularize_201851 = __Vdfg_Regularize_201850;
        __Vdfg_Regularize_201883 = __Vdfg_Regularize_201882;
        __Vdfg_Regularize_201915 = __Vdfg_Regularize_201914;
    }
    __Vdfg_Regularize_195483 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[27U]) 
                                               + __Vdfg_Regularize_201819));
    __Vdfg_Regularize_195451 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[26U]) 
                                               + __Vdfg_Regularize_201851));
    __Vdfg_Regularize_195419 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[25U]) 
                                               + __Vdfg_Regularize_201883));
    __Vdfg_Regularize_195387 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[24U]) 
                                               + __Vdfg_Regularize_201915));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201820 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195483)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195483)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195483));
        __Vdfg_Regularize_201852 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195451)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195451)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195451));
        __Vdfg_Regularize_201884 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195419)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195419)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195419));
        __Vdfg_Regularize_201916 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195387)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195387)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195387));
    } else {
        __Vdfg_Regularize_201820 = __Vdfg_Regularize_201819;
        __Vdfg_Regularize_201852 = __Vdfg_Regularize_201851;
        __Vdfg_Regularize_201884 = __Vdfg_Regularize_201883;
        __Vdfg_Regularize_201916 = __Vdfg_Regularize_201915;
    }
    __Vdfg_Regularize_195482 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[35U]) 
                                               + __Vdfg_Regularize_201820));
    __Vdfg_Regularize_195450 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[34U]) 
                                               + __Vdfg_Regularize_201852));
    __Vdfg_Regularize_195418 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[33U]) 
                                               + __Vdfg_Regularize_201884));
    __Vdfg_Regularize_195386 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[32U]) 
                                               + __Vdfg_Regularize_201916));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201821 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195482)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195482)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195482));
        __Vdfg_Regularize_201853 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195450)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195450)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195450));
        __Vdfg_Regularize_201885 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195418)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195418)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195418));
        __Vdfg_Regularize_201917 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195386)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195386)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195386));
    } else {
        __Vdfg_Regularize_201821 = __Vdfg_Regularize_201820;
        __Vdfg_Regularize_201853 = __Vdfg_Regularize_201852;
        __Vdfg_Regularize_201885 = __Vdfg_Regularize_201884;
        __Vdfg_Regularize_201917 = __Vdfg_Regularize_201916;
    }
    __Vdfg_Regularize_195481 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[43U]) 
                                               + __Vdfg_Regularize_201821));
    __Vdfg_Regularize_195449 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[42U]) 
                                               + __Vdfg_Regularize_201853));
    __Vdfg_Regularize_195417 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[41U]) 
                                               + __Vdfg_Regularize_201885));
    __Vdfg_Regularize_195385 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[40U]) 
                                               + __Vdfg_Regularize_201917));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201822 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195481)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195481)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195481));
        __Vdfg_Regularize_201854 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195449)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195449)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195449));
        __Vdfg_Regularize_201886 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195417)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195417)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195417));
        __Vdfg_Regularize_201918 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195385)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195385)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195385));
    } else {
        __Vdfg_Regularize_201822 = __Vdfg_Regularize_201821;
        __Vdfg_Regularize_201854 = __Vdfg_Regularize_201853;
        __Vdfg_Regularize_201886 = __Vdfg_Regularize_201885;
        __Vdfg_Regularize_201918 = __Vdfg_Regularize_201917;
    }
    __Vdfg_Regularize_195480 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[51U]) 
                                               + __Vdfg_Regularize_201822));
    __Vdfg_Regularize_195448 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[50U]) 
                                               + __Vdfg_Regularize_201854));
    __Vdfg_Regularize_195416 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[49U]) 
                                               + __Vdfg_Regularize_201886));
    __Vdfg_Regularize_195384 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[48U]) 
                                               + __Vdfg_Regularize_201918));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201823 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195480)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195480)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195480));
        __Vdfg_Regularize_201855 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195448)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195448)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195448));
        __Vdfg_Regularize_201887 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195416)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195416)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195416));
        __Vdfg_Regularize_201919 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195384)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195384)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195384));
    } else {
        __Vdfg_Regularize_201823 = __Vdfg_Regularize_201822;
        __Vdfg_Regularize_201855 = __Vdfg_Regularize_201854;
        __Vdfg_Regularize_201887 = __Vdfg_Regularize_201886;
        __Vdfg_Regularize_201919 = __Vdfg_Regularize_201918;
    }
    __Vdfg_Regularize_195479 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[59U]) 
                                               + __Vdfg_Regularize_201823));
    __Vdfg_Regularize_195447 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[58U]) 
                                               + __Vdfg_Regularize_201855));
    __Vdfg_Regularize_195415 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[57U]) 
                                               + __Vdfg_Regularize_201887));
    __Vdfg_Regularize_195383 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[56U]) 
                                               + __Vdfg_Regularize_201919));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201824 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195479)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195479)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195479));
        __Vdfg_Regularize_201856 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195447)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195447)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195447));
        __Vdfg_Regularize_201888 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195415)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195415)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195415));
        __Vdfg_Regularize_201920 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195383)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195383)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195383));
    } else {
        __Vdfg_Regularize_201824 = __Vdfg_Regularize_201823;
        __Vdfg_Regularize_201856 = __Vdfg_Regularize_201855;
        __Vdfg_Regularize_201888 = __Vdfg_Regularize_201887;
        __Vdfg_Regularize_201920 = __Vdfg_Regularize_201919;
    }
    __Vdfg_Regularize_195478 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[67U]) 
                                               + __Vdfg_Regularize_201824));
    __Vdfg_Regularize_195446 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[66U]) 
                                               + __Vdfg_Regularize_201856));
    __Vdfg_Regularize_195414 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[65U]) 
                                               + __Vdfg_Regularize_201888));
    __Vdfg_Regularize_195382 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[64U]) 
                                               + __Vdfg_Regularize_201920));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201825 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195478)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195478)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195478));
        __Vdfg_Regularize_201857 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195446)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195446)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195446));
        __Vdfg_Regularize_201889 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195414)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195414)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195414));
        __Vdfg_Regularize_201921 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195382)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195382)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195382));
    } else {
        __Vdfg_Regularize_201825 = __Vdfg_Regularize_201824;
        __Vdfg_Regularize_201857 = __Vdfg_Regularize_201856;
        __Vdfg_Regularize_201889 = __Vdfg_Regularize_201888;
        __Vdfg_Regularize_201921 = __Vdfg_Regularize_201920;
    }
    __Vdfg_Regularize_195477 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[75U]) 
                                               + __Vdfg_Regularize_201825));
    __Vdfg_Regularize_195445 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[74U]) 
                                               + __Vdfg_Regularize_201857));
    __Vdfg_Regularize_195413 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[73U]) 
                                               + __Vdfg_Regularize_201889));
    __Vdfg_Regularize_195381 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[72U]) 
                                               + __Vdfg_Regularize_201921));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201826 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195477)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195477)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195477));
        __Vdfg_Regularize_201858 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195445)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195445)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195445));
        __Vdfg_Regularize_201890 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195413)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195413)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195413));
        __Vdfg_Regularize_201922 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195381)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195381)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195381));
    } else {
        __Vdfg_Regularize_201826 = __Vdfg_Regularize_201825;
        __Vdfg_Regularize_201858 = __Vdfg_Regularize_201857;
        __Vdfg_Regularize_201890 = __Vdfg_Regularize_201889;
        __Vdfg_Regularize_201922 = __Vdfg_Regularize_201921;
    }
    __Vdfg_Regularize_195476 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[83U]) 
                                               + __Vdfg_Regularize_201826));
    __Vdfg_Regularize_195444 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[82U]) 
                                               + __Vdfg_Regularize_201858));
    __Vdfg_Regularize_195412 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[81U]) 
                                               + __Vdfg_Regularize_201890));
    __Vdfg_Regularize_195380 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[80U]) 
                                               + __Vdfg_Regularize_201922));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201827 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195476)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195476)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195476));
        __Vdfg_Regularize_201859 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195444)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195444)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195444));
        __Vdfg_Regularize_201891 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195412)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195412)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195412));
        __Vdfg_Regularize_201923 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195380)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195380)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195380));
    } else {
        __Vdfg_Regularize_201827 = __Vdfg_Regularize_201826;
        __Vdfg_Regularize_201859 = __Vdfg_Regularize_201858;
        __Vdfg_Regularize_201891 = __Vdfg_Regularize_201890;
        __Vdfg_Regularize_201923 = __Vdfg_Regularize_201922;
    }
    __Vdfg_Regularize_195475 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[91U]) 
                                               + __Vdfg_Regularize_201827));
    __Vdfg_Regularize_195443 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[90U]) 
                                               + __Vdfg_Regularize_201859));
    __Vdfg_Regularize_195411 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[89U]) 
                                               + __Vdfg_Regularize_201891));
    __Vdfg_Regularize_195379 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[88U]) 
                                               + __Vdfg_Regularize_201923));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201828 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195475)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195475)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195475));
        __Vdfg_Regularize_201860 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195443)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195443)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195443));
        __Vdfg_Regularize_201892 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195411)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195411)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195411));
        __Vdfg_Regularize_201924 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195379)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195379)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195379));
    } else {
        __Vdfg_Regularize_201828 = __Vdfg_Regularize_201827;
        __Vdfg_Regularize_201860 = __Vdfg_Regularize_201859;
        __Vdfg_Regularize_201892 = __Vdfg_Regularize_201891;
        __Vdfg_Regularize_201924 = __Vdfg_Regularize_201923;
    }
    __Vdfg_Regularize_195474 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[99U]) 
                                               + __Vdfg_Regularize_201828));
    __Vdfg_Regularize_195442 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[98U]) 
                                               + __Vdfg_Regularize_201860));
    __Vdfg_Regularize_195410 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[97U]) 
                                               + __Vdfg_Regularize_201892));
    __Vdfg_Regularize_195378 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[96U]) 
                                               + __Vdfg_Regularize_201924));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201829 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195474)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195474)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195474));
        __Vdfg_Regularize_201861 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195442)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195442)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195442));
        __Vdfg_Regularize_201893 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195410)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195410)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195410));
        __Vdfg_Regularize_201925 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195378)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195378)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195378));
    } else {
        __Vdfg_Regularize_201829 = __Vdfg_Regularize_201828;
        __Vdfg_Regularize_201861 = __Vdfg_Regularize_201860;
        __Vdfg_Regularize_201893 = __Vdfg_Regularize_201892;
        __Vdfg_Regularize_201925 = __Vdfg_Regularize_201924;
    }
    __Vdfg_Regularize_195473 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[107U]) 
                                               + __Vdfg_Regularize_201829));
    __Vdfg_Regularize_195441 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[106U]) 
                                               + __Vdfg_Regularize_201861));
    __Vdfg_Regularize_195409 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[105U]) 
                                               + __Vdfg_Regularize_201893));
    __Vdfg_Regularize_195377 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[104U]) 
                                               + __Vdfg_Regularize_201925));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201830 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195473)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195473)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195473));
        __Vdfg_Regularize_201862 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195441)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195441)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195441));
        __Vdfg_Regularize_201894 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195409)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195409)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195409));
        __Vdfg_Regularize_201926 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195377)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195377)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195377));
    } else {
        __Vdfg_Regularize_201830 = __Vdfg_Regularize_201829;
        __Vdfg_Regularize_201862 = __Vdfg_Regularize_201861;
        __Vdfg_Regularize_201894 = __Vdfg_Regularize_201893;
        __Vdfg_Regularize_201926 = __Vdfg_Regularize_201925;
    }
    __Vdfg_Regularize_195472 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[115U]) 
                                               + __Vdfg_Regularize_201830));
    __Vdfg_Regularize_195440 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[114U]) 
                                               + __Vdfg_Regularize_201862));
    __Vdfg_Regularize_195408 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[113U]) 
                                               + __Vdfg_Regularize_201894));
    __Vdfg_Regularize_195376 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[112U]) 
                                               + __Vdfg_Regularize_201926));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201831 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195472)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195472)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195472));
        __Vdfg_Regularize_201863 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195440)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195440)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195440));
        __Vdfg_Regularize_201895 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195408)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195408)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195408));
        __Vdfg_Regularize_201927 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195376)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195376)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195376));
    } else {
        __Vdfg_Regularize_201831 = __Vdfg_Regularize_201830;
        __Vdfg_Regularize_201863 = __Vdfg_Regularize_201862;
        __Vdfg_Regularize_201895 = __Vdfg_Regularize_201894;
        __Vdfg_Regularize_201927 = __Vdfg_Regularize_201926;
    }
    __Vdfg_Regularize_195471 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[123U]) 
                                               + __Vdfg_Regularize_201831));
    __Vdfg_Regularize_195439 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[122U]) 
                                               + __Vdfg_Regularize_201863));
    __Vdfg_Regularize_195407 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[121U]) 
                                               + __Vdfg_Regularize_201895));
    __Vdfg_Regularize_195375 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[120U]) 
                                               + __Vdfg_Regularize_201927));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201832 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195471)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195471)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195471));
        __Vdfg_Regularize_201864 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195439)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195439)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195439));
        __Vdfg_Regularize_201896 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195407)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195407)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195407));
        __Vdfg_Regularize_201928 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195375)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195375)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195375));
    } else {
        __Vdfg_Regularize_201832 = __Vdfg_Regularize_201831;
        __Vdfg_Regularize_201864 = __Vdfg_Regularize_201863;
        __Vdfg_Regularize_201896 = __Vdfg_Regularize_201895;
        __Vdfg_Regularize_201928 = __Vdfg_Regularize_201927;
    }
    __Vdfg_Regularize_195470 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[131U]) 
                                               + __Vdfg_Regularize_201832));
    __Vdfg_Regularize_195438 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[130U]) 
                                               + __Vdfg_Regularize_201864));
    __Vdfg_Regularize_195406 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[129U]) 
                                               + __Vdfg_Regularize_201896));
    __Vdfg_Regularize_195374 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[128U]) 
                                               + __Vdfg_Regularize_201928));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201833 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195470)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195470)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195470));
        __Vdfg_Regularize_201865 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195438)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195438)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195438));
        __Vdfg_Regularize_201897 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195406)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195406)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195406));
        __Vdfg_Regularize_201929 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195374)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195374)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195374));
    } else {
        __Vdfg_Regularize_201833 = __Vdfg_Regularize_201832;
        __Vdfg_Regularize_201865 = __Vdfg_Regularize_201864;
        __Vdfg_Regularize_201897 = __Vdfg_Regularize_201896;
        __Vdfg_Regularize_201929 = __Vdfg_Regularize_201928;
    }
    __Vdfg_Regularize_195469 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[139U]) 
                                               + __Vdfg_Regularize_201833));
    __Vdfg_Regularize_195437 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[138U]) 
                                               + __Vdfg_Regularize_201865));
    __Vdfg_Regularize_195405 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[137U]) 
                                               + __Vdfg_Regularize_201897));
    __Vdfg_Regularize_195373 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[136U]) 
                                               + __Vdfg_Regularize_201929));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201834 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195469)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195469)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195469));
        __Vdfg_Regularize_201866 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195437)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195437)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195437));
        __Vdfg_Regularize_201898 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195405)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195405)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195405));
        __Vdfg_Regularize_201930 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195373)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195373)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195373));
    } else {
        __Vdfg_Regularize_201834 = __Vdfg_Regularize_201833;
        __Vdfg_Regularize_201866 = __Vdfg_Regularize_201865;
        __Vdfg_Regularize_201898 = __Vdfg_Regularize_201897;
        __Vdfg_Regularize_201930 = __Vdfg_Regularize_201929;
    }
    __Vdfg_Regularize_195468 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[147U]) 
                                               + __Vdfg_Regularize_201834));
    __Vdfg_Regularize_195436 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[146U]) 
                                               + __Vdfg_Regularize_201866));
    __Vdfg_Regularize_195404 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[145U]) 
                                               + __Vdfg_Regularize_201898));
    __Vdfg_Regularize_195372 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[144U]) 
                                               + __Vdfg_Regularize_201930));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201835 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195468)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195468)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195468));
        __Vdfg_Regularize_201867 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195436)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195436)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195436));
        __Vdfg_Regularize_201899 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195404)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195404)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195404));
        __Vdfg_Regularize_201931 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195372)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195372)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195372));
    } else {
        __Vdfg_Regularize_201835 = __Vdfg_Regularize_201834;
        __Vdfg_Regularize_201867 = __Vdfg_Regularize_201866;
        __Vdfg_Regularize_201899 = __Vdfg_Regularize_201898;
        __Vdfg_Regularize_201931 = __Vdfg_Regularize_201930;
    }
    __Vdfg_Regularize_195467 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[155U]) 
                                               + __Vdfg_Regularize_201835));
    __Vdfg_Regularize_195435 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[154U]) 
                                               + __Vdfg_Regularize_201867));
    __Vdfg_Regularize_195403 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[153U]) 
                                               + __Vdfg_Regularize_201899));
    __Vdfg_Regularize_195371 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[152U]) 
                                               + __Vdfg_Regularize_201931));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201836 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195467)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195467)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195467));
        __Vdfg_Regularize_201868 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195435)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195435)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195435));
        __Vdfg_Regularize_201900 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195403)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195403)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195403));
        __Vdfg_Regularize_201932 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195371)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195371)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195371));
    } else {
        __Vdfg_Regularize_201836 = __Vdfg_Regularize_201835;
        __Vdfg_Regularize_201868 = __Vdfg_Regularize_201867;
        __Vdfg_Regularize_201900 = __Vdfg_Regularize_201899;
        __Vdfg_Regularize_201932 = __Vdfg_Regularize_201931;
    }
    __Vdfg_Regularize_195466 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[163U]) 
                                               + __Vdfg_Regularize_201836));
    __Vdfg_Regularize_195434 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[162U]) 
                                               + __Vdfg_Regularize_201868));
    __Vdfg_Regularize_195402 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[161U]) 
                                               + __Vdfg_Regularize_201900));
    __Vdfg_Regularize_195370 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[160U]) 
                                               + __Vdfg_Regularize_201932));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201837 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195466)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195466)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195466));
        __Vdfg_Regularize_201869 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195434)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195434)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195434));
        __Vdfg_Regularize_201901 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195402)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195402)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195402));
        __Vdfg_Regularize_201933 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195370)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195370)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195370));
    } else {
        __Vdfg_Regularize_201837 = __Vdfg_Regularize_201836;
        __Vdfg_Regularize_201869 = __Vdfg_Regularize_201868;
        __Vdfg_Regularize_201901 = __Vdfg_Regularize_201900;
        __Vdfg_Regularize_201933 = __Vdfg_Regularize_201932;
    }
    __Vdfg_Regularize_195465 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[171U]) 
                                               + __Vdfg_Regularize_201837));
    __Vdfg_Regularize_195433 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[170U]) 
                                               + __Vdfg_Regularize_201869));
    __Vdfg_Regularize_195401 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[169U]) 
                                               + __Vdfg_Regularize_201901));
    __Vdfg_Regularize_195369 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[168U]) 
                                               + __Vdfg_Regularize_201933));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201838 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195465)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195465)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195465));
        __Vdfg_Regularize_201870 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195433)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195433)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195433));
        __Vdfg_Regularize_201902 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195401)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195401)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195401));
        __Vdfg_Regularize_201934 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195369)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195369)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195369));
    } else {
        __Vdfg_Regularize_201838 = __Vdfg_Regularize_201837;
        __Vdfg_Regularize_201870 = __Vdfg_Regularize_201869;
        __Vdfg_Regularize_201902 = __Vdfg_Regularize_201901;
        __Vdfg_Regularize_201934 = __Vdfg_Regularize_201933;
    }
    __Vdfg_Regularize_195464 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[179U]) 
                                               + __Vdfg_Regularize_201838));
    __Vdfg_Regularize_195432 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[178U]) 
                                               + __Vdfg_Regularize_201870));
    __Vdfg_Regularize_195400 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[177U]) 
                                               + __Vdfg_Regularize_201902));
    __Vdfg_Regularize_195368 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[176U]) 
                                               + __Vdfg_Regularize_201934));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201839 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195464)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195464)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195464));
        __Vdfg_Regularize_201871 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195432)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195432)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195432));
        __Vdfg_Regularize_201903 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195400)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195400)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195400));
        __Vdfg_Regularize_201935 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195368)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195368)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195368));
    } else {
        __Vdfg_Regularize_201839 = __Vdfg_Regularize_201838;
        __Vdfg_Regularize_201871 = __Vdfg_Regularize_201870;
        __Vdfg_Regularize_201903 = __Vdfg_Regularize_201902;
        __Vdfg_Regularize_201935 = __Vdfg_Regularize_201934;
    }
    __Vdfg_Regularize_195463 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[187U]) 
                                               + __Vdfg_Regularize_201839));
    __Vdfg_Regularize_195431 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[186U]) 
                                               + __Vdfg_Regularize_201871));
    __Vdfg_Regularize_195399 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[185U]) 
                                               + __Vdfg_Regularize_201903));
    __Vdfg_Regularize_195367 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[184U]) 
                                               + __Vdfg_Regularize_201935));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201840 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195463)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195463)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195463));
        __Vdfg_Regularize_201872 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195431)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195431)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195431));
        __Vdfg_Regularize_201904 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195399)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195399)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195399));
        __Vdfg_Regularize_201936 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195367)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195367)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195367));
    } else {
        __Vdfg_Regularize_201840 = __Vdfg_Regularize_201839;
        __Vdfg_Regularize_201872 = __Vdfg_Regularize_201871;
        __Vdfg_Regularize_201904 = __Vdfg_Regularize_201903;
        __Vdfg_Regularize_201936 = __Vdfg_Regularize_201935;
    }
    __Vdfg_Regularize_195462 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[195U]) 
                                               + __Vdfg_Regularize_201840));
    __Vdfg_Regularize_195430 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[194U]) 
                                               + __Vdfg_Regularize_201872));
    __Vdfg_Regularize_195398 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[193U]) 
                                               + __Vdfg_Regularize_201904));
    __Vdfg_Regularize_195366 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[192U]) 
                                               + __Vdfg_Regularize_201936));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201841 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195462)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195462)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195462));
        __Vdfg_Regularize_201873 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195430)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195430)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195430));
        __Vdfg_Regularize_201905 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195398)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195398)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195398));
        __Vdfg_Regularize_201937 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195366)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195366)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195366));
    } else {
        __Vdfg_Regularize_201841 = __Vdfg_Regularize_201840;
        __Vdfg_Regularize_201873 = __Vdfg_Regularize_201872;
        __Vdfg_Regularize_201905 = __Vdfg_Regularize_201904;
        __Vdfg_Regularize_201937 = __Vdfg_Regularize_201936;
    }
    __Vdfg_Regularize_195461 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[203U]) 
                                               + __Vdfg_Regularize_201841));
    __Vdfg_Regularize_195429 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[202U]) 
                                               + __Vdfg_Regularize_201873));
    __Vdfg_Regularize_195397 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[201U]) 
                                               + __Vdfg_Regularize_201905));
    __Vdfg_Regularize_195365 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[200U]) 
                                               + __Vdfg_Regularize_201937));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201842 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195461)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195461)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195461));
        __Vdfg_Regularize_201874 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195429)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195429)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195429));
        __Vdfg_Regularize_201906 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195397)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195397)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195397));
        __Vdfg_Regularize_201938 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195365)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195365)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195365));
    } else {
        __Vdfg_Regularize_201842 = __Vdfg_Regularize_201841;
        __Vdfg_Regularize_201874 = __Vdfg_Regularize_201873;
        __Vdfg_Regularize_201906 = __Vdfg_Regularize_201905;
        __Vdfg_Regularize_201938 = __Vdfg_Regularize_201937;
    }
    __Vdfg_Regularize_195460 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[211U]) 
                                               + __Vdfg_Regularize_201842));
    __Vdfg_Regularize_195428 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[210U]) 
                                               + __Vdfg_Regularize_201874));
    __Vdfg_Regularize_195396 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[209U]) 
                                               + __Vdfg_Regularize_201906));
    __Vdfg_Regularize_195364 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[208U]) 
                                               + __Vdfg_Regularize_201938));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201843 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195460)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195460)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195460));
        __Vdfg_Regularize_201875 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195428)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195428)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195428));
        __Vdfg_Regularize_201907 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195396)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195396)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195396));
        __Vdfg_Regularize_201939 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195364)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195364)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195364));
    } else {
        __Vdfg_Regularize_201843 = __Vdfg_Regularize_201842;
        __Vdfg_Regularize_201875 = __Vdfg_Regularize_201874;
        __Vdfg_Regularize_201907 = __Vdfg_Regularize_201906;
        __Vdfg_Regularize_201939 = __Vdfg_Regularize_201938;
    }
    __Vdfg_Regularize_195459 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[219U]) 
                                               + __Vdfg_Regularize_201843));
    __Vdfg_Regularize_195427 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[218U]) 
                                               + __Vdfg_Regularize_201875));
    __Vdfg_Regularize_195395 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[217U]) 
                                               + __Vdfg_Regularize_201907));
    __Vdfg_Regularize_195363 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[216U]) 
                                               + __Vdfg_Regularize_201939));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201844 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195459)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195459)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195459));
        __Vdfg_Regularize_201876 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195427)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195427)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195427));
        __Vdfg_Regularize_201908 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195395)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195395)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195395));
        __Vdfg_Regularize_201940 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195363)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195363)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195363));
    } else {
        __Vdfg_Regularize_201844 = __Vdfg_Regularize_201843;
        __Vdfg_Regularize_201876 = __Vdfg_Regularize_201875;
        __Vdfg_Regularize_201908 = __Vdfg_Regularize_201907;
        __Vdfg_Regularize_201940 = __Vdfg_Regularize_201939;
    }
    __Vdfg_Regularize_195458 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[227U]) 
                                               + __Vdfg_Regularize_201844));
    __Vdfg_Regularize_195426 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[226U]) 
                                               + __Vdfg_Regularize_201876));
    __Vdfg_Regularize_195394 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[225U]) 
                                               + __Vdfg_Regularize_201908));
    __Vdfg_Regularize_195362 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[224U]) 
                                               + __Vdfg_Regularize_201940));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201845 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195458)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195458)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195458));
        __Vdfg_Regularize_201877 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195426)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195426)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195426));
        __Vdfg_Regularize_201909 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195394)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195394)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195394));
        __Vdfg_Regularize_201941 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195362)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195362)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195362));
    } else {
        __Vdfg_Regularize_201845 = __Vdfg_Regularize_201844;
        __Vdfg_Regularize_201877 = __Vdfg_Regularize_201876;
        __Vdfg_Regularize_201909 = __Vdfg_Regularize_201908;
        __Vdfg_Regularize_201941 = __Vdfg_Regularize_201940;
    }
    __Vdfg_Regularize_195457 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[235U]) 
                                               + __Vdfg_Regularize_201845));
    __Vdfg_Regularize_195425 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[234U]) 
                                               + __Vdfg_Regularize_201877));
    __Vdfg_Regularize_195393 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[233U]) 
                                               + __Vdfg_Regularize_201909));
    __Vdfg_Regularize_195361 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[232U]) 
                                               + __Vdfg_Regularize_201941));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ 
                         >> 0x0000001dU)))) {
        __Vdfg_Regularize_201846 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195457)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195457)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195457));
        __Vdfg_Regularize_201878 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195425)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195425)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195425));
        __Vdfg_Regularize_201910 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195393)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195393)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195393));
        __Vdfg_Regularize_201942 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195361)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195361)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195361));
    } else {
        __Vdfg_Regularize_201846 = __Vdfg_Regularize_201845;
        __Vdfg_Regularize_201878 = __Vdfg_Regularize_201877;
        __Vdfg_Regularize_201910 = __Vdfg_Regularize_201909;
        __Vdfg_Regularize_201942 = __Vdfg_Regularize_201941;
    }
    __Vdfg_Regularize_195456 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[243U]) 
                                               + __Vdfg_Regularize_201846));
    __Vdfg_Regularize_195424 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[242U]) 
                                               + __Vdfg_Regularize_201878));
    __Vdfg_Regularize_195392 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[241U]) 
                                               + __Vdfg_Regularize_201910));
    __Vdfg_Regularize_195360 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[240U]) 
                                               + __Vdfg_Regularize_201942));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ 
                         >> 0x0000001cU)))) {
        __Vdfg_Regularize_201847 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195456)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195456)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195456));
        __Vdfg_Regularize_201879 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195424)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195424)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195424));
        __Vdfg_Regularize_201911 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195392)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195392)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195392));
        __Vdfg_Regularize_201943 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195360)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195360)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195360));
    } else {
        __Vdfg_Regularize_201847 = __Vdfg_Regularize_201846;
        __Vdfg_Regularize_201879 = __Vdfg_Regularize_201878;
        __Vdfg_Regularize_201911 = __Vdfg_Regularize_201910;
        __Vdfg_Regularize_201943 = __Vdfg_Regularize_201942;
    }
    __Vdfg_Regularize_195455 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[251U]) 
                                               + __Vdfg_Regularize_201847));
    __Vdfg_Regularize_195423 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[250U]) 
                                               + __Vdfg_Regularize_201879));
    __Vdfg_Regularize_195391 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[249U]) 
                                               + __Vdfg_Regularize_201911));
    __Vdfg_Regularize_195359 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[248U]) 
                                               + __Vdfg_Regularize_201943));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ 
                         >> 0x0000001dU)))) {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195455)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195455)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195455)));
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195423)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195423)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195423)));
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195391)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195391)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195391)));
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195359)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195359)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195359)));
    } else {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201847);
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201879);
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201911);
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201943);
    }
}

void Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_comb__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons__0(Vensemble_lif_layer__N20_NB4_Uz461fae86* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_comb__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201945 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195488)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195488));
        vlSelfRef.__Vdfg_Regularize_201947 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195490)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195490));
    } else {
        vlSelfRef.__Vdfg_Regularize_201945 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_201945;
        vlSelfRef.__Vdfg_Regularize_201947 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_201947;
    }
    if (vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201949 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195492)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195492));
        vlSelfRef.__Vdfg_Regularize_201951 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195494)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195494));
    } else {
        vlSelfRef.__Vdfg_Regularize_201949 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_201949;
        vlSelfRef.__Vdfg_Regularize_201951 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_201951;
    }
    if (vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201953 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195496)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195496));
        vlSelfRef.__Vdfg_Regularize_201955 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195498)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195498));
    } else {
        vlSelfRef.__Vdfg_Regularize_201953 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_201953;
        vlSelfRef.__Vdfg_Regularize_201955 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_201955;
    }
    if (vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike) {
        vlSelfRef.__Vdfg_Regularize_201957 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195500)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195500));
        vlSelfRef.__Vdfg_Regularize_201959 = (VL_LTS_III(17, 0x00007fffU, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                               ? 0x00007fffU
                                               : (VL_GTS_III(17, 0x00018000U, vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195502)
                                                   ? 0x00018000U
                                                   : vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_195502));
    } else {
        vlSelfRef.__Vdfg_Regularize_201957 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_201957;
        vlSelfRef.__Vdfg_Regularize_201959 = vlSymsp->vlInst.TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons.__Vdfg_Regularize_201959;
    }
    vlSelfRef.__Vdfg_Regularize_195488 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201945 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[247U])));
    vlSelfRef.__Vdfg_Regularize_195490 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201947 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[246U])));
    vlSelfRef.__Vdfg_Regularize_195492 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201949 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[245U])));
    vlSelfRef.__Vdfg_Regularize_195494 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201951 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[244U])));
    vlSelfRef.__Vdfg_Regularize_195496 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201953 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[243U])));
    vlSelfRef.__Vdfg_Regularize_195498 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201955 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[242U])));
    vlSelfRef.__Vdfg_Regularize_195500 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201957 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[241U])));
    vlSelfRef.__Vdfg_Regularize_195502 = (0x0001ffffU 
                                          & (vlSelfRef.__Vdfg_Regularize_201959 
                                             + VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w2[240U])));
}

void Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_sequent__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons__0(Vensemble_lif_layer__N20_NB4_Uz461fae86* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vensemble_lif_layer__N20_NB4_Uz461fae86___nba_sequent__TOP__ensemble__DOT__scnn_lif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons__0\n"); );
    Vensemble__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::SData/*15:0*/ __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev = 0;
    ::SData/*15:0*/ __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev;
    __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195368;
    __Vdfg_Regularize_195368 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195374;
    __Vdfg_Regularize_195374 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195380;
    __Vdfg_Regularize_195380 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_195399;
    __Vdfg_Regularize_195399 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195400;
    __Vdfg_Regularize_195400 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195401;
    __Vdfg_Regularize_195401 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195402;
    __Vdfg_Regularize_195402 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195403;
    __Vdfg_Regularize_195403 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195404;
    __Vdfg_Regularize_195404 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195405;
    __Vdfg_Regularize_195405 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195406;
    __Vdfg_Regularize_195406 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195407;
    __Vdfg_Regularize_195407 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195408;
    __Vdfg_Regularize_195408 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195409;
    __Vdfg_Regularize_195409 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195410;
    __Vdfg_Regularize_195410 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195411;
    __Vdfg_Regularize_195411 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195412;
    __Vdfg_Regularize_195412 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195413;
    __Vdfg_Regularize_195413 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195414;
    __Vdfg_Regularize_195414 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195415;
    __Vdfg_Regularize_195415 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195416;
    __Vdfg_Regularize_195416 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195417;
    __Vdfg_Regularize_195417 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195418;
    __Vdfg_Regularize_195418 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195419;
    __Vdfg_Regularize_195419 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195420;
    __Vdfg_Regularize_195420 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195421;
    __Vdfg_Regularize_195421 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195422;
    __Vdfg_Regularize_195422 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195423;
    __Vdfg_Regularize_195423 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195424;
    __Vdfg_Regularize_195424 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195425;
    __Vdfg_Regularize_195425 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195426;
    __Vdfg_Regularize_195426 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195427;
    __Vdfg_Regularize_195427 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195428;
    __Vdfg_Regularize_195428 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195429;
    __Vdfg_Regularize_195429 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195430;
    __Vdfg_Regularize_195430 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195431;
    __Vdfg_Regularize_195431 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195432;
    __Vdfg_Regularize_195432 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195433;
    __Vdfg_Regularize_195433 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195434;
    __Vdfg_Regularize_195434 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195435;
    __Vdfg_Regularize_195435 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195436;
    __Vdfg_Regularize_195436 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195437;
    __Vdfg_Regularize_195437 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195438;
    __Vdfg_Regularize_195438 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195439;
    __Vdfg_Regularize_195439 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195440;
    __Vdfg_Regularize_195440 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195441;
    __Vdfg_Regularize_195441 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195442;
    __Vdfg_Regularize_195442 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195443;
    __Vdfg_Regularize_195443 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195444;
    __Vdfg_Regularize_195444 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195445;
    __Vdfg_Regularize_195445 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195446;
    __Vdfg_Regularize_195446 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195447;
    __Vdfg_Regularize_195447 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195448;
    __Vdfg_Regularize_195448 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195449;
    __Vdfg_Regularize_195449 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195450;
    __Vdfg_Regularize_195450 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195451;
    __Vdfg_Regularize_195451 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195452;
    __Vdfg_Regularize_195452 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195453;
    __Vdfg_Regularize_195453 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195454;
    __Vdfg_Regularize_195454 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195455;
    __Vdfg_Regularize_195455 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195456;
    __Vdfg_Regularize_195456 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195457;
    __Vdfg_Regularize_195457 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195458;
    __Vdfg_Regularize_195458 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195459;
    __Vdfg_Regularize_195459 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195460;
    __Vdfg_Regularize_195460 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195461;
    __Vdfg_Regularize_195461 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195462;
    __Vdfg_Regularize_195462 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195463;
    __Vdfg_Regularize_195463 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195464;
    __Vdfg_Regularize_195464 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195465;
    __Vdfg_Regularize_195465 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195466;
    __Vdfg_Regularize_195466 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195467;
    __Vdfg_Regularize_195467 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195468;
    __Vdfg_Regularize_195468 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195469;
    __Vdfg_Regularize_195469 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195470;
    __Vdfg_Regularize_195470 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195471;
    __Vdfg_Regularize_195471 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195472;
    __Vdfg_Regularize_195472 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195473;
    __Vdfg_Regularize_195473 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195474;
    __Vdfg_Regularize_195474 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195475;
    __Vdfg_Regularize_195475 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195476;
    __Vdfg_Regularize_195476 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195477;
    __Vdfg_Regularize_195477 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195478;
    __Vdfg_Regularize_195478 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195479;
    __Vdfg_Regularize_195479 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195480;
    __Vdfg_Regularize_195480 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195481;
    __Vdfg_Regularize_195481 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195482;
    __Vdfg_Regularize_195482 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195483;
    __Vdfg_Regularize_195483 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195484;
    __Vdfg_Regularize_195484 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195485;
    __Vdfg_Regularize_195485 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_195486;
    __Vdfg_Regularize_195486 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201816;
    __Vdfg_Regularize_201816 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201817;
    __Vdfg_Regularize_201817 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201818;
    __Vdfg_Regularize_201818 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201819;
    __Vdfg_Regularize_201819 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201820;
    __Vdfg_Regularize_201820 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201821;
    __Vdfg_Regularize_201821 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201822;
    __Vdfg_Regularize_201822 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201823;
    __Vdfg_Regularize_201823 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201824;
    __Vdfg_Regularize_201824 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201825;
    __Vdfg_Regularize_201825 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201831;
    __Vdfg_Regularize_201831 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201837;
    __Vdfg_Regularize_201837 = 0;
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
    ::IData/*16:0*/ __Vdfg_Regularize_201856;
    __Vdfg_Regularize_201856 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201857;
    __Vdfg_Regularize_201857 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201858;
    __Vdfg_Regularize_201858 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201859;
    __Vdfg_Regularize_201859 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201860;
    __Vdfg_Regularize_201860 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201861;
    __Vdfg_Regularize_201861 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201862;
    __Vdfg_Regularize_201862 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201863;
    __Vdfg_Regularize_201863 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201864;
    __Vdfg_Regularize_201864 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201865;
    __Vdfg_Regularize_201865 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201866;
    __Vdfg_Regularize_201866 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201867;
    __Vdfg_Regularize_201867 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201868;
    __Vdfg_Regularize_201868 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201869;
    __Vdfg_Regularize_201869 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201870;
    __Vdfg_Regularize_201870 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201871;
    __Vdfg_Regularize_201871 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201872;
    __Vdfg_Regularize_201872 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201873;
    __Vdfg_Regularize_201873 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201874;
    __Vdfg_Regularize_201874 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201875;
    __Vdfg_Regularize_201875 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201876;
    __Vdfg_Regularize_201876 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201877;
    __Vdfg_Regularize_201877 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201878;
    __Vdfg_Regularize_201878 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201879;
    __Vdfg_Regularize_201879 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201880;
    __Vdfg_Regularize_201880 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201881;
    __Vdfg_Regularize_201881 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201882;
    __Vdfg_Regularize_201882 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201883;
    __Vdfg_Regularize_201883 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201884;
    __Vdfg_Regularize_201884 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201885;
    __Vdfg_Regularize_201885 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201886;
    __Vdfg_Regularize_201886 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201887;
    __Vdfg_Regularize_201887 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201888;
    __Vdfg_Regularize_201888 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201889;
    __Vdfg_Regularize_201889 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201890;
    __Vdfg_Regularize_201890 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201891;
    __Vdfg_Regularize_201891 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201892;
    __Vdfg_Regularize_201892 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201893;
    __Vdfg_Regularize_201893 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201894;
    __Vdfg_Regularize_201894 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201895;
    __Vdfg_Regularize_201895 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201896;
    __Vdfg_Regularize_201896 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201897;
    __Vdfg_Regularize_201897 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201898;
    __Vdfg_Regularize_201898 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201899;
    __Vdfg_Regularize_201899 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201900;
    __Vdfg_Regularize_201900 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201901;
    __Vdfg_Regularize_201901 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201902;
    __Vdfg_Regularize_201902 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201903;
    __Vdfg_Regularize_201903 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201904;
    __Vdfg_Regularize_201904 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201905;
    __Vdfg_Regularize_201905 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201906;
    __Vdfg_Regularize_201906 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201907;
    __Vdfg_Regularize_201907 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201908;
    __Vdfg_Regularize_201908 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201909;
    __Vdfg_Regularize_201909 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201910;
    __Vdfg_Regularize_201910 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201911;
    __Vdfg_Regularize_201911 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201912;
    __Vdfg_Regularize_201912 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201913;
    __Vdfg_Regularize_201913 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201914;
    __Vdfg_Regularize_201914 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201915;
    __Vdfg_Regularize_201915 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201916;
    __Vdfg_Regularize_201916 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201917;
    __Vdfg_Regularize_201917 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201918;
    __Vdfg_Regularize_201918 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201919;
    __Vdfg_Regularize_201919 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201920;
    __Vdfg_Regularize_201920 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201921;
    __Vdfg_Regularize_201921 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201922;
    __Vdfg_Regularize_201922 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201923;
    __Vdfg_Regularize_201923 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201924;
    __Vdfg_Regularize_201924 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201925;
    __Vdfg_Regularize_201925 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201926;
    __Vdfg_Regularize_201926 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201927;
    __Vdfg_Regularize_201927 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201928;
    __Vdfg_Regularize_201928 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201929;
    __Vdfg_Regularize_201929 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201930;
    __Vdfg_Regularize_201930 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201931;
    __Vdfg_Regularize_201931 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201932;
    __Vdfg_Regularize_201932 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201933;
    __Vdfg_Regularize_201933 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201934;
    __Vdfg_Regularize_201934 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201935;
    __Vdfg_Regularize_201935 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201936;
    __Vdfg_Regularize_201936 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201937;
    __Vdfg_Regularize_201937 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201938;
    __Vdfg_Regularize_201938 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201939;
    __Vdfg_Regularize_201939 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201940;
    __Vdfg_Regularize_201940 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201941;
    __Vdfg_Regularize_201941 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201942;
    __Vdfg_Regularize_201942 = 0;
    ::IData/*16:0*/ __Vdfg_Regularize_201943;
    __Vdfg_Regularize_201943 = 0;
    // Body
    if (vlSymsp->vlInst.TOP.__VprimaryPorts.rst_n) {
        if (vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__first_frame) {
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
        } else if ((1U == (::IData)(vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__state))) {
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike 
                = VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat));
            vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat)));
            vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j 
                = (0x0000ffffU & (VL_LTES_III(16, 0x0040U, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat))
                                   ? ((::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat) 
                                      - (::IData)(0x0040U))
                                   : (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat)));
        }
    } else {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__spike = 0U;
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j = 0U;
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j = 0U;
    }
    __PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__v_j), 5U)));
    __PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev 
        = (0x0000ffffU & ((::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j) 
                          - VL_SHIFTRS_III(16,16,32, (::IData)(vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__v_j), 5U)));
    __Vdfg_Regularize_201816 = ((0x00010000U & ((::IData)(__PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__3__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201848 = ((0x00010000U & ((::IData)(__PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__2__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201880 = ((0x00010000U & ((::IData)(__PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__1__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_201912 = ((0x00010000U & ((::IData)(__PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev) 
                                                << 1U)) 
                                | (::IData)(__PVT__N__BRA__0__KET____DOT__u__DOT__v_j_prev));
    __Vdfg_Regularize_195486 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[3U]) 
                                               + __Vdfg_Regularize_201816));
    __Vdfg_Regularize_195454 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[2U]) 
                                               + __Vdfg_Regularize_201848));
    __Vdfg_Regularize_195422 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[1U]) 
                                               + __Vdfg_Regularize_201880));
    __Vdfg_Regularize_195390 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[0U]) 
                                               + __Vdfg_Regularize_201912));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201817 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195486)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195486)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195486));
        __Vdfg_Regularize_201849 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195454)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195454)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195454));
        __Vdfg_Regularize_201881 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195422)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195422)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195422));
        __Vdfg_Regularize_201913 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195390)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195390)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195390));
    } else {
        __Vdfg_Regularize_201817 = __Vdfg_Regularize_201816;
        __Vdfg_Regularize_201849 = __Vdfg_Regularize_201848;
        __Vdfg_Regularize_201881 = __Vdfg_Regularize_201880;
        __Vdfg_Regularize_201913 = __Vdfg_Regularize_201912;
    }
    __Vdfg_Regularize_195485 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[11U]) 
                                               + __Vdfg_Regularize_201817));
    __Vdfg_Regularize_195453 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[10U]) 
                                               + __Vdfg_Regularize_201849));
    __Vdfg_Regularize_195421 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[9U]) 
                                               + __Vdfg_Regularize_201881));
    __Vdfg_Regularize_195389 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[8U]) 
                                               + __Vdfg_Regularize_201913));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__0__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201818 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195485)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195485)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195485));
        __Vdfg_Regularize_201850 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195453)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195453)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195453));
        __Vdfg_Regularize_201882 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195421)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195421)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195421));
        __Vdfg_Regularize_201914 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195389)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195389)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195389));
    } else {
        __Vdfg_Regularize_201818 = __Vdfg_Regularize_201817;
        __Vdfg_Regularize_201850 = __Vdfg_Regularize_201849;
        __Vdfg_Regularize_201882 = __Vdfg_Regularize_201881;
        __Vdfg_Regularize_201914 = __Vdfg_Regularize_201913;
    }
    __Vdfg_Regularize_195484 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[19U]) 
                                               + __Vdfg_Regularize_201818));
    __Vdfg_Regularize_195452 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[18U]) 
                                               + __Vdfg_Regularize_201850));
    __Vdfg_Regularize_195420 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[17U]) 
                                               + __Vdfg_Regularize_201882));
    __Vdfg_Regularize_195388 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[16U]) 
                                               + __Vdfg_Regularize_201914));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201819 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195484)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195484)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195484));
        __Vdfg_Regularize_201851 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195452)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195452)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195452));
        __Vdfg_Regularize_201883 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195420)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195420)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195420));
        __Vdfg_Regularize_201915 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195388)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195388)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195388));
    } else {
        __Vdfg_Regularize_201819 = __Vdfg_Regularize_201818;
        __Vdfg_Regularize_201851 = __Vdfg_Regularize_201850;
        __Vdfg_Regularize_201883 = __Vdfg_Regularize_201882;
        __Vdfg_Regularize_201915 = __Vdfg_Regularize_201914;
    }
    __Vdfg_Regularize_195483 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[27U]) 
                                               + __Vdfg_Regularize_201819));
    __Vdfg_Regularize_195451 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[26U]) 
                                               + __Vdfg_Regularize_201851));
    __Vdfg_Regularize_195419 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[25U]) 
                                               + __Vdfg_Regularize_201883));
    __Vdfg_Regularize_195387 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[24U]) 
                                               + __Vdfg_Regularize_201915));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__1__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201820 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195483)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195483)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195483));
        __Vdfg_Regularize_201852 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195451)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195451)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195451));
        __Vdfg_Regularize_201884 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195419)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195419)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195419));
        __Vdfg_Regularize_201916 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195387)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195387)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195387));
    } else {
        __Vdfg_Regularize_201820 = __Vdfg_Regularize_201819;
        __Vdfg_Regularize_201852 = __Vdfg_Regularize_201851;
        __Vdfg_Regularize_201884 = __Vdfg_Regularize_201883;
        __Vdfg_Regularize_201916 = __Vdfg_Regularize_201915;
    }
    __Vdfg_Regularize_195482 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[35U]) 
                                               + __Vdfg_Regularize_201820));
    __Vdfg_Regularize_195450 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[34U]) 
                                               + __Vdfg_Regularize_201852));
    __Vdfg_Regularize_195418 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[33U]) 
                                               + __Vdfg_Regularize_201884));
    __Vdfg_Regularize_195386 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[32U]) 
                                               + __Vdfg_Regularize_201916));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201821 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195482)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195482)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195482));
        __Vdfg_Regularize_201853 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195450)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195450)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195450));
        __Vdfg_Regularize_201885 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195418)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195418)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195418));
        __Vdfg_Regularize_201917 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195386)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195386)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195386));
    } else {
        __Vdfg_Regularize_201821 = __Vdfg_Regularize_201820;
        __Vdfg_Regularize_201853 = __Vdfg_Regularize_201852;
        __Vdfg_Regularize_201885 = __Vdfg_Regularize_201884;
        __Vdfg_Regularize_201917 = __Vdfg_Regularize_201916;
    }
    __Vdfg_Regularize_195481 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[43U]) 
                                               + __Vdfg_Regularize_201821));
    __Vdfg_Regularize_195449 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[42U]) 
                                               + __Vdfg_Regularize_201853));
    __Vdfg_Regularize_195417 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[41U]) 
                                               + __Vdfg_Regularize_201885));
    __Vdfg_Regularize_195385 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[40U]) 
                                               + __Vdfg_Regularize_201917));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__2__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201822 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195481)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195481)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195481));
        __Vdfg_Regularize_201854 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195449)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195449)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195449));
        __Vdfg_Regularize_201886 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195417)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195417)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195417));
        __Vdfg_Regularize_201918 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195385)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195385)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195385));
    } else {
        __Vdfg_Regularize_201822 = __Vdfg_Regularize_201821;
        __Vdfg_Regularize_201854 = __Vdfg_Regularize_201853;
        __Vdfg_Regularize_201886 = __Vdfg_Regularize_201885;
        __Vdfg_Regularize_201918 = __Vdfg_Regularize_201917;
    }
    __Vdfg_Regularize_195480 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[51U]) 
                                               + __Vdfg_Regularize_201822));
    __Vdfg_Regularize_195448 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[50U]) 
                                               + __Vdfg_Regularize_201854));
    __Vdfg_Regularize_195416 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[49U]) 
                                               + __Vdfg_Regularize_201886));
    __Vdfg_Regularize_195384 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[48U]) 
                                               + __Vdfg_Regularize_201918));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201823 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195480)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195480)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195480));
        __Vdfg_Regularize_201855 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195448)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195448)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195448));
        __Vdfg_Regularize_201887 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195416)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195416)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195416));
        __Vdfg_Regularize_201919 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195384)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195384)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195384));
    } else {
        __Vdfg_Regularize_201823 = __Vdfg_Regularize_201822;
        __Vdfg_Regularize_201855 = __Vdfg_Regularize_201854;
        __Vdfg_Regularize_201887 = __Vdfg_Regularize_201886;
        __Vdfg_Regularize_201919 = __Vdfg_Regularize_201918;
    }
    __Vdfg_Regularize_195479 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[59U]) 
                                               + __Vdfg_Regularize_201823));
    __Vdfg_Regularize_195447 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[58U]) 
                                               + __Vdfg_Regularize_201855));
    __Vdfg_Regularize_195415 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[57U]) 
                                               + __Vdfg_Regularize_201887));
    __Vdfg_Regularize_195383 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[56U]) 
                                               + __Vdfg_Regularize_201919));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__3__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201824 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195479)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195479)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195479));
        __Vdfg_Regularize_201856 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195447)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195447)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195447));
        __Vdfg_Regularize_201888 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195415)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195415)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195415));
        __Vdfg_Regularize_201920 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195383)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195383)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195383));
    } else {
        __Vdfg_Regularize_201824 = __Vdfg_Regularize_201823;
        __Vdfg_Regularize_201856 = __Vdfg_Regularize_201855;
        __Vdfg_Regularize_201888 = __Vdfg_Regularize_201887;
        __Vdfg_Regularize_201920 = __Vdfg_Regularize_201919;
    }
    __Vdfg_Regularize_195478 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[67U]) 
                                               + __Vdfg_Regularize_201824));
    __Vdfg_Regularize_195446 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[66U]) 
                                               + __Vdfg_Regularize_201856));
    __Vdfg_Regularize_195414 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[65U]) 
                                               + __Vdfg_Regularize_201888));
    __Vdfg_Regularize_195382 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[64U]) 
                                               + __Vdfg_Regularize_201920));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201825 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195478)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195478)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195478));
        __Vdfg_Regularize_201857 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195446)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195446)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195446));
        __Vdfg_Regularize_201889 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195414)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195414)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195414));
        __Vdfg_Regularize_201921 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195382)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195382)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195382));
    } else {
        __Vdfg_Regularize_201825 = __Vdfg_Regularize_201824;
        __Vdfg_Regularize_201857 = __Vdfg_Regularize_201856;
        __Vdfg_Regularize_201889 = __Vdfg_Regularize_201888;
        __Vdfg_Regularize_201921 = __Vdfg_Regularize_201920;
    }
    __Vdfg_Regularize_195477 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[75U]) 
                                               + __Vdfg_Regularize_201825));
    __Vdfg_Regularize_195445 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[74U]) 
                                               + __Vdfg_Regularize_201857));
    __Vdfg_Regularize_195413 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[73U]) 
                                               + __Vdfg_Regularize_201889));
    __Vdfg_Regularize_195381 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[72U]) 
                                               + __Vdfg_Regularize_201921));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__4__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201826 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195477)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195477)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195477));
        __Vdfg_Regularize_201858 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195445)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195445)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195445));
        __Vdfg_Regularize_201890 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195413)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195413)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195413));
        __Vdfg_Regularize_201922 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195381)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195381)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195381));
    } else {
        __Vdfg_Regularize_201826 = __Vdfg_Regularize_201825;
        __Vdfg_Regularize_201858 = __Vdfg_Regularize_201857;
        __Vdfg_Regularize_201890 = __Vdfg_Regularize_201889;
        __Vdfg_Regularize_201922 = __Vdfg_Regularize_201921;
    }
    __Vdfg_Regularize_195476 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[83U]) 
                                               + __Vdfg_Regularize_201826));
    __Vdfg_Regularize_195444 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[82U]) 
                                               + __Vdfg_Regularize_201858));
    __Vdfg_Regularize_195412 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[81U]) 
                                               + __Vdfg_Regularize_201890));
    __Vdfg_Regularize_195380 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[80U]) 
                                               + __Vdfg_Regularize_201922));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201827 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195476)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195476)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195476));
        __Vdfg_Regularize_201859 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195444)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195444)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195444));
        __Vdfg_Regularize_201891 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195412)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195412)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195412));
        __Vdfg_Regularize_201923 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195380)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195380)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195380));
    } else {
        __Vdfg_Regularize_201827 = __Vdfg_Regularize_201826;
        __Vdfg_Regularize_201859 = __Vdfg_Regularize_201858;
        __Vdfg_Regularize_201891 = __Vdfg_Regularize_201890;
        __Vdfg_Regularize_201923 = __Vdfg_Regularize_201922;
    }
    __Vdfg_Regularize_195475 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[91U]) 
                                               + __Vdfg_Regularize_201827));
    __Vdfg_Regularize_195443 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[90U]) 
                                               + __Vdfg_Regularize_201859));
    __Vdfg_Regularize_195411 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[89U]) 
                                               + __Vdfg_Regularize_201891));
    __Vdfg_Regularize_195379 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[88U]) 
                                               + __Vdfg_Regularize_201923));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__5__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201828 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195475)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195475)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195475));
        __Vdfg_Regularize_201860 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195443)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195443)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195443));
        __Vdfg_Regularize_201892 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195411)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195411)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195411));
        __Vdfg_Regularize_201924 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195379)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195379)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195379));
    } else {
        __Vdfg_Regularize_201828 = __Vdfg_Regularize_201827;
        __Vdfg_Regularize_201860 = __Vdfg_Regularize_201859;
        __Vdfg_Regularize_201892 = __Vdfg_Regularize_201891;
        __Vdfg_Regularize_201924 = __Vdfg_Regularize_201923;
    }
    __Vdfg_Regularize_195474 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[99U]) 
                                               + __Vdfg_Regularize_201828));
    __Vdfg_Regularize_195442 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[98U]) 
                                               + __Vdfg_Regularize_201860));
    __Vdfg_Regularize_195410 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[97U]) 
                                               + __Vdfg_Regularize_201892));
    __Vdfg_Regularize_195378 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[96U]) 
                                               + __Vdfg_Regularize_201924));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201829 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195474)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195474)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195474));
        __Vdfg_Regularize_201861 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195442)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195442)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195442));
        __Vdfg_Regularize_201893 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195410)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195410)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195410));
        __Vdfg_Regularize_201925 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195378)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195378)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195378));
    } else {
        __Vdfg_Regularize_201829 = __Vdfg_Regularize_201828;
        __Vdfg_Regularize_201861 = __Vdfg_Regularize_201860;
        __Vdfg_Regularize_201893 = __Vdfg_Regularize_201892;
        __Vdfg_Regularize_201925 = __Vdfg_Regularize_201924;
    }
    __Vdfg_Regularize_195473 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[107U]) 
                                               + __Vdfg_Regularize_201829));
    __Vdfg_Regularize_195441 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[106U]) 
                                               + __Vdfg_Regularize_201861));
    __Vdfg_Regularize_195409 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[105U]) 
                                               + __Vdfg_Regularize_201893));
    __Vdfg_Regularize_195377 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[104U]) 
                                               + __Vdfg_Regularize_201925));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__6__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201830 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195473)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195473)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195473));
        __Vdfg_Regularize_201862 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195441)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195441)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195441));
        __Vdfg_Regularize_201894 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195409)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195409)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195409));
        __Vdfg_Regularize_201926 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195377)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195377)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195377));
    } else {
        __Vdfg_Regularize_201830 = __Vdfg_Regularize_201829;
        __Vdfg_Regularize_201862 = __Vdfg_Regularize_201861;
        __Vdfg_Regularize_201894 = __Vdfg_Regularize_201893;
        __Vdfg_Regularize_201926 = __Vdfg_Regularize_201925;
    }
    __Vdfg_Regularize_195472 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[115U]) 
                                               + __Vdfg_Regularize_201830));
    __Vdfg_Regularize_195440 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[114U]) 
                                               + __Vdfg_Regularize_201862));
    __Vdfg_Regularize_195408 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[113U]) 
                                               + __Vdfg_Regularize_201894));
    __Vdfg_Regularize_195376 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[112U]) 
                                               + __Vdfg_Regularize_201926));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201831 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195472)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195472)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195472));
        __Vdfg_Regularize_201863 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195440)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195440)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195440));
        __Vdfg_Regularize_201895 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195408)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195408)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195408));
        __Vdfg_Regularize_201927 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195376)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195376)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195376));
    } else {
        __Vdfg_Regularize_201831 = __Vdfg_Regularize_201830;
        __Vdfg_Regularize_201863 = __Vdfg_Regularize_201862;
        __Vdfg_Regularize_201895 = __Vdfg_Regularize_201894;
        __Vdfg_Regularize_201927 = __Vdfg_Regularize_201926;
    }
    __Vdfg_Regularize_195471 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[123U]) 
                                               + __Vdfg_Regularize_201831));
    __Vdfg_Regularize_195439 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[122U]) 
                                               + __Vdfg_Regularize_201863));
    __Vdfg_Regularize_195407 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[121U]) 
                                               + __Vdfg_Regularize_201895));
    __Vdfg_Regularize_195375 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[120U]) 
                                               + __Vdfg_Regularize_201927));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__7__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201832 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195471)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195471)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195471));
        __Vdfg_Regularize_201864 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195439)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195439)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195439));
        __Vdfg_Regularize_201896 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195407)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195407)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195407));
        __Vdfg_Regularize_201928 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195375)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195375)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195375));
    } else {
        __Vdfg_Regularize_201832 = __Vdfg_Regularize_201831;
        __Vdfg_Regularize_201864 = __Vdfg_Regularize_201863;
        __Vdfg_Regularize_201896 = __Vdfg_Regularize_201895;
        __Vdfg_Regularize_201928 = __Vdfg_Regularize_201927;
    }
    __Vdfg_Regularize_195470 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[131U]) 
                                               + __Vdfg_Regularize_201832));
    __Vdfg_Regularize_195438 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[130U]) 
                                               + __Vdfg_Regularize_201864));
    __Vdfg_Regularize_195406 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[129U]) 
                                               + __Vdfg_Regularize_201896));
    __Vdfg_Regularize_195374 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[128U]) 
                                               + __Vdfg_Regularize_201928));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201833 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195470)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195470)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195470));
        __Vdfg_Regularize_201865 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195438)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195438)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195438));
        __Vdfg_Regularize_201897 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195406)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195406)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195406));
        __Vdfg_Regularize_201929 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195374)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195374)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195374));
    } else {
        __Vdfg_Regularize_201833 = __Vdfg_Regularize_201832;
        __Vdfg_Regularize_201865 = __Vdfg_Regularize_201864;
        __Vdfg_Regularize_201897 = __Vdfg_Regularize_201896;
        __Vdfg_Regularize_201929 = __Vdfg_Regularize_201928;
    }
    __Vdfg_Regularize_195469 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[139U]) 
                                               + __Vdfg_Regularize_201833));
    __Vdfg_Regularize_195437 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[138U]) 
                                               + __Vdfg_Regularize_201865));
    __Vdfg_Regularize_195405 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[137U]) 
                                               + __Vdfg_Regularize_201897));
    __Vdfg_Regularize_195373 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[136U]) 
                                               + __Vdfg_Regularize_201929));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__8__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201834 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195469)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195469)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195469));
        __Vdfg_Regularize_201866 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195437)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195437)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195437));
        __Vdfg_Regularize_201898 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195405)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195405)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195405));
        __Vdfg_Regularize_201930 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195373)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195373)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195373));
    } else {
        __Vdfg_Regularize_201834 = __Vdfg_Regularize_201833;
        __Vdfg_Regularize_201866 = __Vdfg_Regularize_201865;
        __Vdfg_Regularize_201898 = __Vdfg_Regularize_201897;
        __Vdfg_Regularize_201930 = __Vdfg_Regularize_201929;
    }
    __Vdfg_Regularize_195468 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[147U]) 
                                               + __Vdfg_Regularize_201834));
    __Vdfg_Regularize_195436 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[146U]) 
                                               + __Vdfg_Regularize_201866));
    __Vdfg_Regularize_195404 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[145U]) 
                                               + __Vdfg_Regularize_201898));
    __Vdfg_Regularize_195372 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[144U]) 
                                               + __Vdfg_Regularize_201930));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201835 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195468)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195468)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195468));
        __Vdfg_Regularize_201867 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195436)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195436)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195436));
        __Vdfg_Regularize_201899 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195404)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195404)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195404));
        __Vdfg_Regularize_201931 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195372)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195372)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195372));
    } else {
        __Vdfg_Regularize_201835 = __Vdfg_Regularize_201834;
        __Vdfg_Regularize_201867 = __Vdfg_Regularize_201866;
        __Vdfg_Regularize_201899 = __Vdfg_Regularize_201898;
        __Vdfg_Regularize_201931 = __Vdfg_Regularize_201930;
    }
    __Vdfg_Regularize_195467 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[155U]) 
                                               + __Vdfg_Regularize_201835));
    __Vdfg_Regularize_195435 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[154U]) 
                                               + __Vdfg_Regularize_201867));
    __Vdfg_Regularize_195403 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[153U]) 
                                               + __Vdfg_Regularize_201899));
    __Vdfg_Regularize_195371 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[152U]) 
                                               + __Vdfg_Regularize_201931));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__9__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201836 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195467)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195467)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195467));
        __Vdfg_Regularize_201868 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195435)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195435)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195435));
        __Vdfg_Regularize_201900 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195403)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195403)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195403));
        __Vdfg_Regularize_201932 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195371)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195371)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195371));
    } else {
        __Vdfg_Regularize_201836 = __Vdfg_Regularize_201835;
        __Vdfg_Regularize_201868 = __Vdfg_Regularize_201867;
        __Vdfg_Regularize_201900 = __Vdfg_Regularize_201899;
        __Vdfg_Regularize_201932 = __Vdfg_Regularize_201931;
    }
    __Vdfg_Regularize_195466 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[163U]) 
                                               + __Vdfg_Regularize_201836));
    __Vdfg_Regularize_195434 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[162U]) 
                                               + __Vdfg_Regularize_201868));
    __Vdfg_Regularize_195402 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[161U]) 
                                               + __Vdfg_Regularize_201900));
    __Vdfg_Regularize_195370 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[160U]) 
                                               + __Vdfg_Regularize_201932));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201837 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195466)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195466)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195466));
        __Vdfg_Regularize_201869 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195434)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195434)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195434));
        __Vdfg_Regularize_201901 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195402)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195402)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195402));
        __Vdfg_Regularize_201933 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195370)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195370)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195370));
    } else {
        __Vdfg_Regularize_201837 = __Vdfg_Regularize_201836;
        __Vdfg_Regularize_201869 = __Vdfg_Regularize_201868;
        __Vdfg_Regularize_201901 = __Vdfg_Regularize_201900;
        __Vdfg_Regularize_201933 = __Vdfg_Regularize_201932;
    }
    __Vdfg_Regularize_195465 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[171U]) 
                                               + __Vdfg_Regularize_201837));
    __Vdfg_Regularize_195433 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[170U]) 
                                               + __Vdfg_Regularize_201869));
    __Vdfg_Regularize_195401 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[169U]) 
                                               + __Vdfg_Regularize_201901));
    __Vdfg_Regularize_195369 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[168U]) 
                                               + __Vdfg_Regularize_201933));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__10__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201838 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195465)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195465)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195465));
        __Vdfg_Regularize_201870 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195433)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195433)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195433));
        __Vdfg_Regularize_201902 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195401)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195401)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195401));
        __Vdfg_Regularize_201934 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195369)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195369)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195369));
    } else {
        __Vdfg_Regularize_201838 = __Vdfg_Regularize_201837;
        __Vdfg_Regularize_201870 = __Vdfg_Regularize_201869;
        __Vdfg_Regularize_201902 = __Vdfg_Regularize_201901;
        __Vdfg_Regularize_201934 = __Vdfg_Regularize_201933;
    }
    __Vdfg_Regularize_195464 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[179U]) 
                                               + __Vdfg_Regularize_201838));
    __Vdfg_Regularize_195432 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[178U]) 
                                               + __Vdfg_Regularize_201870));
    __Vdfg_Regularize_195400 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[177U]) 
                                               + __Vdfg_Regularize_201902));
    __Vdfg_Regularize_195368 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[176U]) 
                                               + __Vdfg_Regularize_201934));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201839 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195464)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195464)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195464));
        __Vdfg_Regularize_201871 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195432)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195432)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195432));
        __Vdfg_Regularize_201903 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195400)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195400)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195400));
        __Vdfg_Regularize_201935 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195368)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195368)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195368));
    } else {
        __Vdfg_Regularize_201839 = __Vdfg_Regularize_201838;
        __Vdfg_Regularize_201871 = __Vdfg_Regularize_201870;
        __Vdfg_Regularize_201903 = __Vdfg_Regularize_201902;
        __Vdfg_Regularize_201935 = __Vdfg_Regularize_201934;
    }
    __Vdfg_Regularize_195463 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[187U]) 
                                               + __Vdfg_Regularize_201839));
    __Vdfg_Regularize_195431 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[186U]) 
                                               + __Vdfg_Regularize_201871));
    __Vdfg_Regularize_195399 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[185U]) 
                                               + __Vdfg_Regularize_201903));
    __Vdfg_Regularize_195367 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[184U]) 
                                               + __Vdfg_Regularize_201935));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__11__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201840 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195463)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195463)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195463));
        __Vdfg_Regularize_201872 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195431)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195431)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195431));
        __Vdfg_Regularize_201904 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195399)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195399)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195399));
        __Vdfg_Regularize_201936 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195367)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195367)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195367));
    } else {
        __Vdfg_Regularize_201840 = __Vdfg_Regularize_201839;
        __Vdfg_Regularize_201872 = __Vdfg_Regularize_201871;
        __Vdfg_Regularize_201904 = __Vdfg_Regularize_201903;
        __Vdfg_Regularize_201936 = __Vdfg_Regularize_201935;
    }
    __Vdfg_Regularize_195462 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[195U]) 
                                               + __Vdfg_Regularize_201840));
    __Vdfg_Regularize_195430 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[194U]) 
                                               + __Vdfg_Regularize_201872));
    __Vdfg_Regularize_195398 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[193U]) 
                                               + __Vdfg_Regularize_201904));
    __Vdfg_Regularize_195366 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[192U]) 
                                               + __Vdfg_Regularize_201936));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201841 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195462)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195462)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195462));
        __Vdfg_Regularize_201873 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195430)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195430)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195430));
        __Vdfg_Regularize_201905 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195398)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195398)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195398));
        __Vdfg_Regularize_201937 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195366)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195366)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195366));
    } else {
        __Vdfg_Regularize_201841 = __Vdfg_Regularize_201840;
        __Vdfg_Regularize_201873 = __Vdfg_Regularize_201872;
        __Vdfg_Regularize_201905 = __Vdfg_Regularize_201904;
        __Vdfg_Regularize_201937 = __Vdfg_Regularize_201936;
    }
    __Vdfg_Regularize_195461 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[203U]) 
                                               + __Vdfg_Regularize_201841));
    __Vdfg_Regularize_195429 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[202U]) 
                                               + __Vdfg_Regularize_201873));
    __Vdfg_Regularize_195397 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[201U]) 
                                               + __Vdfg_Regularize_201905));
    __Vdfg_Regularize_195365 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[200U]) 
                                               + __Vdfg_Regularize_201937));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__12__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201842 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195461)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195461)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195461));
        __Vdfg_Regularize_201874 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195429)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195429)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195429));
        __Vdfg_Regularize_201906 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195397)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195397)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195397));
        __Vdfg_Regularize_201938 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195365)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195365)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195365));
    } else {
        __Vdfg_Regularize_201842 = __Vdfg_Regularize_201841;
        __Vdfg_Regularize_201874 = __Vdfg_Regularize_201873;
        __Vdfg_Regularize_201906 = __Vdfg_Regularize_201905;
        __Vdfg_Regularize_201938 = __Vdfg_Regularize_201937;
    }
    __Vdfg_Regularize_195460 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[211U]) 
                                               + __Vdfg_Regularize_201842));
    __Vdfg_Regularize_195428 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[210U]) 
                                               + __Vdfg_Regularize_201874));
    __Vdfg_Regularize_195396 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[209U]) 
                                               + __Vdfg_Regularize_201906));
    __Vdfg_Regularize_195364 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[208U]) 
                                               + __Vdfg_Regularize_201938));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201843 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195460)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195460)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195460));
        __Vdfg_Regularize_201875 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195428)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195428)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195428));
        __Vdfg_Regularize_201907 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195396)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195396)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195396));
        __Vdfg_Regularize_201939 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195364)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195364)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195364));
    } else {
        __Vdfg_Regularize_201843 = __Vdfg_Regularize_201842;
        __Vdfg_Regularize_201875 = __Vdfg_Regularize_201874;
        __Vdfg_Regularize_201907 = __Vdfg_Regularize_201906;
        __Vdfg_Regularize_201939 = __Vdfg_Regularize_201938;
    }
    __Vdfg_Regularize_195459 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[219U]) 
                                               + __Vdfg_Regularize_201843));
    __Vdfg_Regularize_195427 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[218U]) 
                                               + __Vdfg_Regularize_201875));
    __Vdfg_Regularize_195395 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[217U]) 
                                               + __Vdfg_Regularize_201907));
    __Vdfg_Regularize_195363 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[216U]) 
                                               + __Vdfg_Regularize_201939));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__13__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201844 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195459)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195459)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195459));
        __Vdfg_Regularize_201876 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195427)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195427)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195427));
        __Vdfg_Regularize_201908 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195395)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195395)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195395));
        __Vdfg_Regularize_201940 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195363)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195363)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195363));
    } else {
        __Vdfg_Regularize_201844 = __Vdfg_Regularize_201843;
        __Vdfg_Regularize_201876 = __Vdfg_Regularize_201875;
        __Vdfg_Regularize_201908 = __Vdfg_Regularize_201907;
        __Vdfg_Regularize_201940 = __Vdfg_Regularize_201939;
    }
    __Vdfg_Regularize_195458 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[227U]) 
                                               + __Vdfg_Regularize_201844));
    __Vdfg_Regularize_195426 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[226U]) 
                                               + __Vdfg_Regularize_201876));
    __Vdfg_Regularize_195394 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[225U]) 
                                               + __Vdfg_Regularize_201908));
    __Vdfg_Regularize_195362 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[224U]) 
                                               + __Vdfg_Regularize_201940));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201845 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195458)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195458)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195458));
        __Vdfg_Regularize_201877 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195426)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195426)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195426));
        __Vdfg_Regularize_201909 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195394)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195394)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195394));
        __Vdfg_Regularize_201941 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195362)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195362)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195362));
    } else {
        __Vdfg_Regularize_201845 = __Vdfg_Regularize_201844;
        __Vdfg_Regularize_201877 = __Vdfg_Regularize_201876;
        __Vdfg_Regularize_201909 = __Vdfg_Regularize_201908;
        __Vdfg_Regularize_201941 = __Vdfg_Regularize_201940;
    }
    __Vdfg_Regularize_195457 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[235U]) 
                                               + __Vdfg_Regularize_201845));
    __Vdfg_Regularize_195425 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[234U]) 
                                               + __Vdfg_Regularize_201877));
    __Vdfg_Regularize_195393 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[233U]) 
                                               + __Vdfg_Regularize_201909));
    __Vdfg_Regularize_195361 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[232U]) 
                                               + __Vdfg_Regularize_201941));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__14__KET__ 
                         >> 0x0000001fU)))) {
        __Vdfg_Regularize_201846 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195457)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195457)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195457));
        __Vdfg_Regularize_201878 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195425)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195425)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195425));
        __Vdfg_Regularize_201910 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195393)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195393)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195393));
        __Vdfg_Regularize_201942 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195361)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195361)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195361));
    } else {
        __Vdfg_Regularize_201846 = __Vdfg_Regularize_201845;
        __Vdfg_Regularize_201878 = __Vdfg_Regularize_201877;
        __Vdfg_Regularize_201910 = __Vdfg_Regularize_201909;
        __Vdfg_Regularize_201942 = __Vdfg_Regularize_201941;
    }
    __Vdfg_Regularize_195456 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[243U]) 
                                               + __Vdfg_Regularize_201846));
    __Vdfg_Regularize_195424 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[242U]) 
                                               + __Vdfg_Regularize_201878));
    __Vdfg_Regularize_195392 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[241U]) 
                                               + __Vdfg_Regularize_201910));
    __Vdfg_Regularize_195360 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[240U]) 
                                               + __Vdfg_Regularize_201942));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ 
                         >> 0x0000001eU)))) {
        __Vdfg_Regularize_201847 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195456)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195456)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195456));
        __Vdfg_Regularize_201879 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195424)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195424)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195424));
        __Vdfg_Regularize_201911 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195392)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195392)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195392));
        __Vdfg_Regularize_201943 = (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195360)
                                     ? 0x00007fffU : 
                                    (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195360)
                                      ? 0x00018000U
                                      : __Vdfg_Regularize_195360));
    } else {
        __Vdfg_Regularize_201847 = __Vdfg_Regularize_201846;
        __Vdfg_Regularize_201879 = __Vdfg_Regularize_201878;
        __Vdfg_Regularize_201911 = __Vdfg_Regularize_201910;
        __Vdfg_Regularize_201943 = __Vdfg_Regularize_201942;
    }
    __Vdfg_Regularize_195455 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[251U]) 
                                               + __Vdfg_Regularize_201847));
    __Vdfg_Regularize_195423 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[250U]) 
                                               + __Vdfg_Regularize_201879));
    __Vdfg_Regularize_195391 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[249U]) 
                                               + __Vdfg_Regularize_201911));
    __Vdfg_Regularize_195359 = (0x0001ffffU & (VL_EXTENDS_II(17,8, vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__w1[248U]) 
                                               + __Vdfg_Regularize_201943));
    if ((1U & (::IData)((vlSymsp->vlInst.TOP.ensemble__DOT__scnn_lif__DOT__model__DOT__history__BRA__15__KET__ 
                         >> 0x0000001fU)))) {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195455)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195455)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195455)));
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195423)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195423)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195423)));
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195391)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195391)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195391)));
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & (VL_LTS_III(17, 0x00007fffU, __Vdfg_Regularize_195359)
                               ? 0x7fffU : (VL_GTS_III(17, 0x00018000U, __Vdfg_Regularize_195359)
                                             ? 0x8000U
                                             : __Vdfg_Regularize_195359)));
    } else {
        vlSelfRef.__PVT__N__BRA__3__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201847);
        vlSelfRef.__PVT__N__BRA__2__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201879);
        vlSelfRef.__PVT__N__BRA__1__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201911);
        vlSelfRef.__PVT__N__BRA__0__KET____DOT__u__DOT__u_j_sat 
            = (0x0000ffffU & __Vdfg_Regularize_201943);
    }
}
