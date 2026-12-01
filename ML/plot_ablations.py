"""
Poster figure: what each ablation changed, compared with its model's default (forest-plot style).

    # from ML/
    ../.venv/Scripts/python plot_ablations.py            # writes figures/ablations.png, .pdf, .csv

Each row is one ablation, scored on validation for chb01 and chb03 (seed 0, the stage-1 screen)
and paired with the default run of the same model on the same patient. Open circles are the two
per-patient differences, the filled marker is their mean. Two panels:
  (a) change in window F1 (right = better)
  (b) change in false-positive rate: % of non-seizure windows flagged (left = better). We use the
      rate, not false positives per hour, because the window step scales with the window length
      (0.5 s windows decide 4x as often as 2 s ones), which would inflate per-hour counts.
"""

import csv
import json
from pathlib import Path

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

RUNS = Path("runs")
OUT = Path("figures")
PATIENTS = ("chb01", "chb03")
NAVY = "#012169"                 # Duke navy, matches the poster
INK, MUTED, RULE, BAND = "#1a1a1a", "#5f5f5f", "#c8c8c8", "#eef1f7"

# Groups of (row label, ablation run suffix, default run suffix); runs are <patient>_<suffix>.
GROUPS = [
    ("Window length (default 1 s)", [
        ("0.5 s",                       "lif_s0_w64",          "lif_s0"),
        ("2 s",                         "lif_s0_w256",         "lif_s0")]),
    ("Leak shift k (default 5)", [
        ("k = 4 (adopted)",             "lif_s0_leak_shift4",  "lif_s0"),
        ("k = 6",                       "lif_s0_leak_shift6",  "lif_s0")]),
    ("Hidden neurons (default 64)", [
        ("32",                          "lif_s0_h32",          "lif_s0"),
        ("192",                         "lif_s0_h192",         "lif_s0")]),
    ("Weight precision (default int8)", [
        ("Float (no quantization)",     "lif_s0_float",        "lif_s0")]),
]


def val_metrics(patient, suffix):
    """(F1, false-positive rate in %) of one run's validation windows."""
    v = json.load(open(RUNS / f"{patient}_{suffix}" / "results.json"))["val"]
    return v["f1"], 100 * v["fp"] / (v["fp"] + v["tn"])


def paired_changes(suffix, base):
    """Per-patient (ablation - default) lists for F1 and false-positive rate."""
    d_f1, d_fp = [], []
    for p in PATIENTS:
        f1, fp = val_metrics(p, suffix)
        f1_0, fp_0 = val_metrics(p, base)
        d_f1.append(f1 - f1_0)
        d_fp.append(fp - fp_0)
    return d_f1, d_fp


def panel(ax, rows, key, xlabel, title, subtitle):
    """Forest plot: range line + open per-patient circles + filled mean marker per row."""
    for r in rows:
        vals = r[key]
        mean = sum(vals) / len(vals)
        ax.plot([min(vals), max(vals)], [r["y"], r["y"]], color=NAVY, lw=1.2, alpha=0.45, zorder=2)
        ax.scatter(vals, [r["y"]] * len(vals), s=28, facecolor="white", edgecolor=NAVY, lw=1.1, zorder=3)
        ax.scatter([mean], [r["y"]], s=70, marker="D", color=NAVY, zorder=4)
    ax.axvline(0, color=INK, lw=0.9, ls=(0, (4, 3)), zorder=1)
    lim = max(abs(v) for r in rows for v in r[key]) * 1.15
    ax.set_xlim(-lim, lim)
    ax.set_xlabel(xlabel, fontsize=11, color=INK, labelpad=6)
    ax.tick_params(axis="x", labelsize=10, colors=INK, length=4, width=0.8)
    ax.tick_params(axis="y", length=0)
    for side in ("top", "right", "left"):
        ax.spines[side].set_visible(False)
    ax.spines["bottom"].set_linewidth(0.8)
    # panel title: what the metric is, then which way is good and the default it is measured from
    ax.text(0.5, 1.075, title, transform=ax.transAxes, fontsize=12.5, fontweight="bold",
            color=INK, ha="center", va="bottom")
    ax.text(0.5, 1.03, subtitle, transform=ax.transAxes, fontsize=9.5, color=MUTED,
            ha="center", va="bottom")


def main():
    OUT.mkdir(exist_ok=True)
    # Layout top to bottom: a header line per group, then its rows. y counts down from the top.
    rows, headers, y = [], [], 0.0
    for group, items in GROUPS:
        headers.append((y, group))
        y -= 0.9
        for label, suffix, base in items:
            d_f1, d_fp = paired_changes(suffix, base)
            rows.append({"group": group, "ablation": label, "y": y, "d_f1": d_f1, "d_fp": d_fp})
            y -= 0.8
        y -= 0.3
    with open(OUT / "ablations.csv", "w", newline="") as f:
        w = csv.writer(f)
        w.writerow(["group", "ablation"] + [f"d_f1_{p}" for p in PATIENTS] + [f"d_fp_pct_{p}" for p in PATIENTS])
        for r in rows:
            w.writerow([r["group"], r["ablation"]] + [round(v, 4) for v in r["d_f1"] + r["d_fp"]])

    plt.rcParams.update({"font.family": "Arial", "axes.edgecolor": INK})
    fig, (a1, a2) = plt.subplots(1, 2, figsize=(9, 5.3), sharey=True, gridspec_kw={"wspace": 0.12})
    for ax in (a1, a2):                            # shade the adopted row
        for r in rows:
            if "adopted" in r["ablation"]:
                ax.axhspan(r["y"] - 0.4, r["y"] + 0.4, color=BAND, zorder=0, lw=0)
    # default LIF values the changes are measured from (mean of PATIENTS)
    base = [val_metrics(p, "lif_s0") for p in PATIENTS]
    f1_0 = sum(b[0] for b in base) / len(base)
    fp_0 = sum(b[1] for b in base) / len(base)
    panel(a1, rows, "d_f1", "Change in F1 vs. default", "Seizure detection (F1)",
          f"Higher is better  ·  default LIF F1 = {f1_0:.2f}")
    panel(a2, rows, "d_fp", "Change in percentage points vs. default",
          "False alarms (window level)",
          f"Lower is better  ·  default LIF flags {fp_0:.2f}% of normal windows")

    ys = [r["y"] for r in rows]
    a1.set_ylim(y + 0.5, 0.55)
    a1.set_yticks(ys, [r["ablation"] for r in rows], fontsize=11, color=INK)
    for hy, text in headers:
        a1.text(-0.04, hy, text, transform=a1.get_yaxis_transform(), ha="right", va="center",
                fontsize=11, fontweight="bold", color=INK)
    for t in a1.get_yticklabels():
        t.set_x(-0.01)

    # key + caption
    from matplotlib.lines import Line2D
    key = [Line2D([], [], marker="D", ls="", color=NAVY, markersize=7, label="Mean of 2 patients"),
           Line2D([], [], marker="o", ls="", markerfacecolor="white", markeredgecolor=NAVY,
                  markersize=6, label="Individual patient")]
    fig.legend(handles=key, loc="upper right", bbox_to_anchor=(0.995, 1.0), ncol=2, frameon=False,
               fontsize=9.5, handletextpad=0.3, columnspacing=1.2)
    fig.text(0.015, 0.975, "SNN-LIF ablations, one change at a time",
             fontsize=13.5, fontweight="bold", color=INK, va="top")
    fig.subplots_adjust(left=0.27, right=0.965, top=0.83, bottom=0.12)
    fig.savefig(OUT / "ablations.png", dpi=300)
    fig.savefig(OUT / "ablations.pdf")              # vector copy for the poster
    for r in rows:
        print(f"{r['ablation']:28s} dF1 {[round(v, 3) for v in r['d_f1']]}   dFP {[round(v, 3) for v in r['d_fp']]}")


if __name__ == "__main__":
    main()
