// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vensemble.h for the primary calling header

#include "Vensemble__pch.h"

void Vensemble_alif_layer__N20_NB4_Uz461fae86___ctor_var_reset(Vensemble_alif_layer__N20_NB4_Uz461fae86* vlSelf);

void Vensemble_alif_layer__N20_NB4_Uz461fae86__ctor(Vensemble_alif_layer__N20_NB4_Uz461fae86* vlSelf, Vensemble__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vensemble_alif_layer__N20_NB4_Uz461fae86___ctor_var_reset(vlSelf);
}

Vensemble_alif_layer__N20_NB4_Uz461fae86::Vensemble_alif_layer__N20_NB4_Uz461fae86(Vensemble__Syms* symsp, const char* namep) {
    Vensemble_alif_layer__N20_NB4_Uz461fae86__ctor(this, symsp, namep);
}

void Vensemble_alif_layer__N20_NB4_Uz461fae86__dtor(Vensemble_alif_layer__N20_NB4_Uz461fae86* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vensemble_alif_layer__N20_NB4_Uz461fae86::~Vensemble_alif_layer__N20_NB4_Uz461fae86() {
    Vensemble_alif_layer__N20_NB4_Uz461fae86__dtor(this);
}
