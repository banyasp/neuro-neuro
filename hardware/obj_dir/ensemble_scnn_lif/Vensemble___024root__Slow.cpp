// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vensemble.h for the primary calling header

#include "Vensemble__pch.h"

void Vensemble___024root___ctor_var_reset(Vensemble___024root* vlSelf);

void Vensemble___024root__ctor(Vensemble___024root* vlSelf, Vensemble__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    // Reset structure values
    Vensemble___024root___ctor_var_reset(vlSelf);
}

Vensemble___024root::Vensemble___024root(Vensemble__Syms* symsp, const char* namep) {
    Vensemble___024root__ctor(this, symsp, namep);
}

void Vensemble___024root__dtor(Vensemble___024root* vlSelf) {
    // Destroy members
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vensemble___024root::~Vensemble___024root() {
    Vensemble___024root__dtor(this);
}
