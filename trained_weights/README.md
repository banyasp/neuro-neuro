# trained_weights

Trained int8 weights for the hardware models, copied in by hand. Random test-case weights stay in `ML/handoff/`, next to their expected outputs.

The files at the top of this folder are the current set. Every `model_*.v` loads them by default (`WEIGHT_DIR = "../trained_weights/"`, relative to `hardware/`). Name them:

```
weights_<snn|scnn>_<lif|alif>_layer<n>.mem
```

Other versions go in subfolders, with the same file names. To use one, point the model's `WEIGHT_DIR` at that subfolder.

Make each subfolder's origin unmistakable. Give it a descriptive name (for example `chb03_seed2_patience30`), add a short `README.md` inside, or both. Say which ML run the weights came from: patient, seed, training settings, date, and the `ML/handoff/` or `ML/results/` folder they were copied from. Without that, the options get mixed up once there are several.

## Current set

| Files | Origin |
|---|---|
| `weights_snn_lif_layer*.mem` | CHB-MIT patient chb01, seed 0. Copied from `ML/handoff/lif_chb01/` |
| `weights_snn_alif_layer*.mem` | CHB-MIT patient chb01, seed 0. Copied from `ML/handoff/alif_chb01/`, which matches `ML/results/chb01_alif_s0_p15/weights_int8.npz` (an older patience-15 run) |
| SCNN LIF / ALIF | None yet. Add them once ML trains them |
