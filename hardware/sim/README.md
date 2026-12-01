# Ensemble harness

Cycle-accurate C++ harness for the verilated ensemble (`../ensemble.sv`: SNN-LIF, SNN-ALIF and SCNN
feeding the accumulator), run on real CHB-MIT EEG.

Needs `verilator`, `aws` (no account needed) and `uv`.

```
make data PATIENT=chb01         # download + preprocess (ML/colab.ipynb sections 3 and 4), cut test windows
make run  PATIENT=chb01         # build if needed, simulate, write results/chb01_test/
```

`make data` runs `prepare_inputs.py`:
1. Downloads `s3://physionet-open/chbmit/1.0.0/<patient>/` to `ML/data/raw/` (notebook section 3, about 1.6 GB for chb01).
2. Runs `ML/data/preprocess.py <patient>` into `ML/data/cache/` (notebook section 4).
3. Cuts windows like `ML/data/dataset.py`: 128 samples, a new one every 64, label 1 if over half the window is seizure.

It writes `data/<patient>_<split>/windows.hex` (one 46-bit word per timestep, the `input_spikes.mem` layout)
and `windows.csv` (recording, start sample, seizure fraction, label per window).

## Outputs

`results/<patient>_<split>/`:

| File | One row per | Columns |
|---|---|---|
| `cycles.csv` | clock | inputs offered before the rising edge (`*_valid`, `*_ready`, `*_step` = step index taken or -1), and the registered outputs after it: `member_valid`, `member_spikes` (hex, bit 2m = member m non-seizure, 2m+1 = seizure), `step_valid`, `window_valid`, `window_decision`, `out_onehot`, `tally0/1`, `overflow`, per-member running counts |
| `windows.csv` | window | first-accept and done cycles, per-member counts and decisions (`c1 > c0`), tallies, ensemble decision, and the label |

All three members get the same windows. The SCNN takes about 5 clocks per step, so a window takes about 642 clocks.
`cycles.csv` is roughly 60 kB per window; pass `NO_CYCLES=1` for long runs, or `MAX_WINDOWS=N` to limit them.

## Options

| Variable | Default | Meaning |
|---|---|---|
| `PATIENT` | `chb01` | CHB-MIT patient |
| `SPLIT` | `test` | `train` / `val` / `test` / `all` |
| `SCNN_ALIF` | `0` | `1` = `model_scnn_alif` as member 2 |
| `HANDOFF_DIR` | `../../ML/handoff/` | weights baked into the build (see below) |
| `TRACE` | `0` | `1` = VCD build; then `make run TRACE=1 VCD=wave.vcd` |
| `MAX_WINDOWS` | `0` (all) | limit windows |
| `NO_CYCLES` | `0` | `1` = skip `cycles.csv` |

Each build is for one patient. The model weights come straight from
`ML/handoff/<lif|alif|scnn_lif|scnn_alif>_final/patient_<PATIENT>/weights_l<n>.mem`, and the patient's fitted
accumulator rule (`weights_shift.mem`, `weights_margin.mem`, `weights_mode.mem`, exported with
`../export_params.py`) from `../accumulator_weights/<PATIENT>/`. The harness refuses to run if any of these is
missing; Verilator would otherwise load zeros without complaint. A build takes about 35 s.

## Latency and summary

`python3 latency.py results/<patient>_test` reads `cycles.csv` and writes `latency_windows.csv` (decision latency,
window span and period per window) plus a summary against the 0.5 s real-time budget.
`poster_summary.csv` holds the per-patient detection and latency results of the five test runs.
