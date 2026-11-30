// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VENSEMBLE__SYMS_H_
#define VERILATED_VENSEMBLE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vensemble.h"

// INCLUDE MODULE CLASSES
#include "Vensemble___024root.h"
#include "Vensemble_alif_layer__N20_NB4_Uz461fae86.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vensemble__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vensemble* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vensemble___024root            TOP;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__0__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__16__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__17__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__18__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__19__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__1__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__20__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__2__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__3__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__4__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__5__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__6__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__7__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__8__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__0__KET____DOT__active__DOT__channel__BRA__9__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__0__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__10__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__11__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__12__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__13__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__14__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__15__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__16__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__17__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__18__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__19__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__1__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__20__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__21__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__22__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__2__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__3__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__4__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__5__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__6__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__7__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__8__KET____DOT__neurons;
            Vensemble_alif_layer__N20_NB4_Uz461fae86 TOP__ensemble__DOT__scnn_alif__DOT__model__DOT__temporal_group__BRA__1__KET____DOT__active__DOT__channel__BRA__9__KET____DOT__neurons;
        } vlInst;
    };

    // CONSTRUCTORS
    Vensemble__Syms(VerilatedContext* contextp, Vensemble* modelp, const char* namep, bool isRoot);
    ~Vensemble__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
};

#endif  // guard
