// Cycle-accurate harness for the verilated ensemble (hardware/ensemble.sv).
//
// Feeds the same input windows to all three members (SNN-LIF, SNN-ALIF, SCNN), each through
// its own valid/ready port, and records what happens on every clock.
//
//   ensemble_harness --windows data/chb01_test/windows.hex --out results/chb01_test
//                    [--labels data/chb01_test/windows.csv] [--max-windows N]
//                    [--no-cycles] [--vcd wave.vcd]   (--vcd needs a TRACE=1 build)
//
// Input: windows.hex from prepare_inputs.py, one 46-bit hex word per timestep, 128 per window.
// Output (in --out):
//   cycles.csv   one row per clock: the inputs offered that clock (valid/ready per member), and
//                the registered outputs right after its rising edge.
//   windows.csv  one row per accumulator window: cycle timing, per-member counts and decisions,
//                tallies, ensemble decision, and the label when --labels is given.
//
// Clock convention: inputs change while clk is low; a member's step is taken on the rising edge
// where valid && ready. Cycle n's row shows the inputs before edge n and the outputs after it.
#include "Vensemble.h"
#include "verilated.h"
#if VM_TRACE
#include "verilated_vcd_c.h"
#endif

#include <array>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <memory>
#include <sstream>
#include <string>
#include <sys/stat.h>
#include <vector>

#ifndef HANDOFF_DIR
#define HANDOFF_DIR "../ML/handoff/"
#endif
#ifndef PATIENT
#define PATIENT "chb01"
#endif
#ifndef ACC_DIR
#define ACC_DIR "accumulator_weights/" PATIENT "/"
#endif
#ifndef SCNN_ALIF
#define SCNN_ALIF 0
#endif

static constexpr int T = 128;        // WINDOW_LEN in ensemble.sv
static constexpr int COUNT_W = 8;    // $clog2(T + 1)
static constexpr int N_MEMBERS = 3;
static const char* MEMBER[N_MEMBERS] = {"lif", "alif", "scnn"};

static void die(const std::string& msg) {
    std::fprintf(stderr, "ensemble_harness: %s\n", msg.c_str());
    std::exit(1);
}

static bool exists(const std::string& path) {
    struct stat st;
    return stat(path.c_str(), &st) == 0;
}

// The RTL loads its weights from ML/handoff with $readmemh at time 0. A missing file is not fatal in Verilator
// (the memory just stays 0), so check up front instead of producing silent garbage.
static void check_weights() {
    const std::string dir = HANDOFF_DIR, pd = std::string("/patient_") + PATIENT + "/";
    const std::string scnn = (SCNN_ALIF ? "scnn_alif_final" : "scnn_lif_final") + pd;
    const std::string acc = ACC_DIR;
    std::vector<std::string> need = {
        dir + "lif_final" + pd + "weights_l1.mem", dir + "lif_final" + pd + "weights_l2.mem",
        dir + "alif_final" + pd + "weights_l1.mem", dir + "alif_final" + pd + "weights_l2.mem",
        dir + scnn + "weights_l1.mem", dir + scnn + "weights_l2.mem", dir + scnn + "weights_l3.mem",
        acc + "weights_shift.mem", acc + "weights_margin.mem", acc + "weights_mode.mem"};
    std::string missing;
    for (auto& f : need)
        if (!exists(f)) missing += "\n  " + f;
    if (!missing.empty())
        die(std::string("missing weight files for patient ") + PATIENT + ":" + missing);
}

static std::vector<uint64_t> read_windows(const std::string& path, long max_windows) {
    std::ifstream in(path);
    if (!in) die("can't open " + path);
    std::vector<uint64_t> steps;
    std::string line;
    while (std::getline(in, line)) {
        if (line.empty() || line[0] == '/' || line[0] == '#') continue;
        steps.push_back(std::strtoull(line.c_str(), nullptr, 16));
        if (max_windows > 0 && (long)steps.size() >= max_windows * T) break;
    }
    if (steps.empty() || steps.size() % T) die(path + ": need a whole number of " + std::to_string(T) + "-step windows");
    return steps;
}

// Label column of prepare_inputs.py's windows.csv (last field), indexed by window.
static std::vector<std::string> read_labels(const std::string& path) {
    std::vector<std::string> labels;
    if (path.empty()) return labels;
    std::ifstream in(path);
    if (!in) die("can't open " + path);
    std::string line;
    std::getline(in, line);  // header
    while (std::getline(in, line)) {
        if (line.empty()) continue;
        std::stringstream ss(line);
        std::string field;
        std::vector<std::string> cols;
        while (std::getline(ss, field, ',')) cols.push_back(field);
        labels.push_back(cols.size() >= 7 ? cols[2] + "," + cols[4] + "," + cols[5] + "," + cols[6] : ",,,");
    }
    return labels;
}

int main(int argc, char** argv) {
    std::string windows_path, labels_path, out_dir = ".", vcd_path;
    long max_windows = 0;
    bool cycles = true;
    for (int i = 1; i < argc; i++) {
        std::string a = argv[i];
        auto next = [&]() -> std::string { if (i + 1 >= argc) die("missing value for " + a); return argv[++i]; };
        if (a == "--windows") windows_path = next();
        else if (a == "--labels") labels_path = next();
        else if (a == "--out") out_dir = next();
        else if (a == "--max-windows") max_windows = std::atol(next().c_str());
        else if (a == "--no-cycles") cycles = false;
        else if (a == "--vcd") vcd_path = next();
        else if (a[0] != '+') die("unknown argument " + a);   // +args go to Verilator
    }
    if (windows_path.empty()) die("--windows <windows.hex> is required");
    check_weights();
    const std::vector<uint64_t> steps = read_windows(windows_path, max_windows);
    const std::vector<std::string> labels = read_labels(labels_path);
    const long n_windows = (long)steps.size() / T;
    std::filesystem::create_directories(out_dir);

    auto ctx = std::make_unique<VerilatedContext>();
    ctx->commandArgs(argc, argv);
    auto top = std::make_unique<Vensemble>(ctx.get());
#if VM_TRACE
    std::unique_ptr<VerilatedVcdC> vcd;
    if (!vcd_path.empty()) {
        ctx->traceEverOn(true);
        vcd = std::make_unique<VerilatedVcdC>();
        top->trace(vcd.get(), 99);
        vcd->open(vcd_path.c_str());
    }
#else
    if (!vcd_path.empty()) die("--vcd needs a build with TRACE=1");
#endif
    uint64_t time = 0;
    auto tick_half = [&](int clk) {
        top->clk = clk;
        top->eval();
#if VM_TRACE
        if (vcd) vcd->dump(time);
#endif
        time += 5;   // 10-unit clock period
        ctx->timeInc(5);
    };

    FILE* cyc = nullptr;
    if (cycles) {
        cyc = std::fopen((out_dir + "/cycles.csv").c_str(), "w");
        if (!cyc) die("can't write cycles.csv");
        std::fprintf(cyc, "cycle,window,lif_valid,lif_ready,lif_step,alif_valid,alif_ready,alif_step,"
                          "scnn_valid,scnn_ready,scnn_step,member_valid,member_spikes,step_valid,window_valid,"
                          "window_decision,out_onehot,tally0,tally1,overflow,"
                          "lif_c0,lif_c1,alif_c0,alif_c1,scnn_c0,scnn_c1\n");
    }
    FILE* win = std::fopen((out_dir + "/windows.csv").c_str(), "w");
    if (!win) die("can't write windows.csv");
    std::fprintf(win, "window,first_accept_cycle,done_cycle,cycles,");
    for (auto m : MEMBER) std::fprintf(win, "%s_c0,%s_c1,%s_decision,", m, m, m);
    std::fprintf(win, "tally0,tally1,decision%s\n", labels.empty() ? "" : ",recording,start_sample,seizure_frac,label");

    // Reset for a few clocks.
    top->rst_n = 0;
    top->lif_in_valid = top->alif_in_valid = top->scnn_in_valid = 0;
    for (int i = 0; i < 4; i++) { tick_half(0); tick_half(1); }
    top->rst_n = 1;

    std::array<long, N_MEMBERS> pos{};   // next timestep each member will be offered
    long cycle = 0, done = 0, first_accept = -1, correct = 0, labelled = 0;
    const long limit = (long)steps.size() * 20 + 10000;   // generous: SCNN takes ~5 clocks/step
    while (done < n_windows) {
        if (cycle > limit) die("timeout: ensemble stopped making progress");
        // Inputs for this clock (clk low).
        std::array<int, N_MEMBERS> valid;
        for (int m = 0; m < N_MEMBERS; m++) valid[m] = pos[m] < (long)steps.size();
        top->lif_in_valid = valid[0];
        top->lif_in_spikes = valid[0] ? steps[pos[0]] : 0;
        top->alif_in_valid = valid[1];
        top->alif_in_spikes = valid[1] ? steps[pos[1]] : 0;
        top->scnn_in_valid = valid[2];
        top->scnn_in_spikes = valid[2] ? steps[pos[2]] : 0;
        tick_half(0);
        const std::array<int, N_MEMBERS> ready = {top->lif_in_ready, top->alif_in_ready, top->scnn_in_ready};
        std::array<long, N_MEMBERS> taken;
        for (int m = 0; m < N_MEMBERS; m++) taken[m] = valid[m] && ready[m] ? pos[m] : -1;
        tick_half(1);   // rising edge
        for (int m = 0; m < N_MEMBERS; m++) {
            if (taken[m] >= 0) {
                if (first_accept < 0 && taken[m] == done * T) first_accept = cycle;
                pos[m]++;
            }
        }
        const uint64_t counts = top->member_counts;
        auto count = [&](int i) { return (unsigned)((counts >> (i * COUNT_W)) & ((1u << COUNT_W) - 1)); };
        if (top->overflow) die("accumulator FIFO overflow at cycle " + std::to_string(cycle));
        if (cyc) {
            std::fprintf(cyc, "%ld,%ld", cycle, done);
            for (int m = 0; m < N_MEMBERS; m++)
                std::fprintf(cyc, ",%d,%d,%ld", valid[m], ready[m], taken[m] >= 0 ? taken[m] % T : -1);
            std::fprintf(cyc, ",%u,%02x,%u,%u,%u,%u,%u,%u,%u", top->member_valid, top->member_spikes,
                         top->step_valid, top->window_valid, top->window_decision, top->out_onehot,
                         top->tally0, top->tally1, top->overflow);
            for (int i = 0; i < 2 * N_MEMBERS; i++) std::fprintf(cyc, ",%u", count(i));
            std::fputc('\n', cyc);
        }
        if (top->window_valid) {
            std::fprintf(win, "%ld,%ld,%ld,%ld,", done, first_accept, cycle, cycle - first_accept + 1);
            for (int m = 0; m < N_MEMBERS; m++)
                std::fprintf(win, "%u,%u,%u,", count(2 * m), count(2 * m + 1), count(2 * m + 1) > count(2 * m));
            std::fprintf(win, "%u,%u,%u", top->tally0, top->tally1, top->window_decision);
            if (!labels.empty()) {
                const std::string& l = done < (long)labels.size() ? labels[done] : std::string(",,,");
                std::fprintf(win, ",%s", l.c_str());
                if (!l.empty() && l.back() != ',') {
                    labelled++;
                    correct += (l.back() - '0') == (int)top->window_decision;
                }
            }
            std::fputc('\n', win);
            done++;
            first_accept = -1;
        }
        cycle++;
    }
    top->final();
#if VM_TRACE
    if (vcd) vcd->close();
#endif
    if (cyc) std::fclose(cyc);
    std::fclose(win);
    std::printf("%s: %ld windows, %ld cycles (%.1f cycles/window), SCNN member: %s\n", PATIENT, n_windows, cycle,
                (double)cycle / n_windows, SCNN_ALIF ? "scnn_alif" : "scnn_lif");
    if (labelled) std::printf("window accuracy vs labels: %ld/%ld (%.1f%%)\n", correct, labelled, 100.0 * correct / labelled);
    std::printf("wrote %s/windows.csv%s\n", out_dir.c_str(), cycles ? (" and " + out_dir + "/cycles.csv").c_str() : "");
    return 0;
}
