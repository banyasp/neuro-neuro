"""Build results tables from the accumulator ensemble runs.

Two splits:

    val   Reads every ``results.json`` written by ``fit_accumulator.py --search fixed --cv``.
    test  Reads every ``test_results.json`` written by ``fit_accumulator.py --test``, for the
          combinations that have them (all 10 patient x seed runs, or the combination is skipped
          with a warning). Rule and N still come from that run's ``results.json``.

Each split writes three CSV files (test files get a ``_test`` suffix):

    ensemble_summary[_test].csv      one row per member combination (all patients and seeds)
    ensemble_per_patient[_test].csv  one row per combination x patient (seeds pooled)
    ensemble_per_run[_test].csv      one row per combination x patient x seed

Metrics:
    win_*        Window-level. val: from ``chosen.window``, in-sample (the setting was chosen
                 on the same validation windows). test: from ``test_results.json``, held out.
    event_fnr    Missed seizures / seizures. val: leave-one-recording-out CV. test: held out.
    fa_h         False alarms per hour. val: leave-one-recording-out CV. test: held out.

Pooled rows sum the raw counts (tp, fp, false alarms, hours, ...) before
dividing, so long recordings weigh more than short ones.

Usage:
    python make.py <ensembles dir> <output dir> [val|test]
    python make.py ../runs/ensembles .            # validation (default)
    python make.py ../runs/ensembles . test       # test set
"""

import csv
import itertools
import json
import os
import sys

MODELS = ("lif", "alif", "scnn", "scnn_alif")
PATIENTS = ["chb01", "chb03", "chb05", "chb08", "chb10"]
SEEDS = (0, 1)


def combos():
    """Yield every member combination, singles first, as (k, name).

    Yields:
        Tuples like (2, "lif+alif"), in the same order as the Colab loop.
    """
    for k in (1, 2, 3, 4):
        for members in itertools.combinations(MODELS, k):
            yield k, "+".join(members)


def run_dir(root, name, patient, seed):
    """Folder of one accumulator run."""
    return f"{root}/{name}/{patient}_accumulator_{name}_s{seed}"


def tested_combos(root):
    """Combinations whose 10 runs all have test_results.json.

    Args:
        root: Directory holding one folder per combination.

    Returns:
        The (k, name) pairs from ``combos()`` that are fully tested. Partly tested
        combinations are skipped with a warning.
    """
    keep = []
    for k, name in combos():
        n = sum(os.path.exists(f"{run_dir(root, name, p, s)}/test_results.json")
                for p in PATIENTS for s in SEEDS)
        if n == len(PATIENTS) * len(SEEDS):
            keep.append((k, name))
        elif n:
            print(f"warning: {name} has only {n} of {len(PATIENTS) * len(SEEDS)} test runs, skipped")
    return keep


def load_runs(root, split, which):
    """Load the raw counts for one split.

    Args:
        root: Directory holding one folder per combination.
        split: "val" (results.json, CV totals) or "test" (test_results.json).
        which: The (k, name) combinations to load.

    Returns:
        A list of dicts, one per run, with window counts and event totals.
    """
    rows = []

    for k, name in which:
        for patient in PATIENTS:
            for seed in SEEDS:
                folder = run_dir(root, name, patient, seed)
                with open(f"{folder}/results.json") as f:
                    d = json.load(f)

                if split == "val":
                    window = d["chosen"]["window"]
                    cv = d["cv"]["fixed"]["total"]
                else:
                    with open(f"{folder}/test_results.json") as f:
                        t = json.load(f)
                    window = t["window"]
                    cv = {**t["alarm"], "hours": t["hours"]}

                rows.append(dict(
                    combo=name,
                    k=k,
                    patient=patient,
                    seed=seed,
                    rule=d["chosen"]["rule"],
                    N=d["chosen"]["alarm_n"],
                    # window counts (in-sample)
                    tp=window["tp"],
                    fp=window["fp"],
                    fn=window["fn"],
                    tn=window["tn"],
                    # event counts (left-out CV for val, held-out test set for test)
                    hours=cv["hours"],
                    seizures=cv["seizures"],
                    detected=cv["detected"],
                    false_alarms=cv["false_alarms"],
                ))

    return rows


def metrics(group):
    """Pool a group of runs and compute the table metrics.

    Args:
        group: List of run dicts from ``load_runs``.

    Returns:
        A dict of window and event metrics for the pooled group.
    """
    def total(key):
        return sum(r[key] for r in group)

    tp, fp, fn, tn = total("tp"), total("fp"), total("fn"), total("tn")
    seizures = total("seizures")
    detected = total("detected")
    false_alarms = total("false_alarms")
    hours = total("hours")

    sensitivity = tp / (tp + fn)
    specificity = tn / (tn + fp)

    return dict(
        win_acc=(tp + tn) / (tp + fp + fn + tn),
        win_bal_acc=(sensitivity + specificity) / 2,
        win_fnr=fn / (tp + fn),
        win_fp_h=fp / hours,
        seizures=seizures,
        detected=detected,
        event_fnr=(seizures - detected) / seizures if seizures else float("nan"),
        false_alarms=false_alarms,
        hours=hours,
        fa_h=false_alarms / hours,
    )


def write_csv(path, rows):
    """Write a list of dicts to a CSV file, using the first row's keys as the header."""
    with open(path, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=rows[0].keys())
        writer.writeheader()
        writer.writerows(rows)


def main(root, out, split="val"):
    if split not in ("val", "test"):
        raise SystemExit(f"split must be val or test, not {split!r}")
    which = list(combos()) if split == "val" else tested_combos(root)
    if not which:
        raise SystemExit(f"no fully tested combinations under {root}")
    runs = load_runs(root, split, which)
    suffix = "" if split == "val" else "_test"

    # --- one row per combination ---
    summary = []
    for k, name in which:
        group = [r for r in runs if r["combo"] == name]
        summary.append(dict(combo=name, k=k, **metrics(group)))

    # --- one row per combination x patient (seeds pooled) ---
    per_patient = []
    for _, name in which:
        for patient in PATIENTS:
            group = [r for r in runs if r["combo"] == name and r["patient"] == patient]
            per_patient.append(dict(combo=name, patient=patient, **metrics(group)))

    # --- one row per run ---
    per_run = []
    for r in runs:
        per_run.append(dict(
            combo=r["combo"], k=r["k"], patient=r["patient"], seed=r["seed"],
            rule=r["rule"], N=r["N"], **metrics([r]),
        ))

    write_csv(f"{out}/ensemble_summary{suffix}.csv", summary)
    write_csv(f"{out}/ensemble_per_patient{suffix}.csv", per_patient)
    write_csv(f"{out}/ensemble_per_run{suffix}.csv", per_run)

    # --- printed summary ---
    print(f"{'combo':26}{'acc%':>7}{'balacc%':>8}{'winFNR%':>8}{'winFP/h':>8}"
          f"{'det/sz':>8}{'evFNR%':>7}{'FA':>4}{'FA/h':>6}")
    for a in summary:
        found = f"{a['detected']}/{a['seizures']}"
        print(f"{a['combo']:26}"
              f"{100 * a['win_acc']:7.2f}"
              f"{100 * a['win_bal_acc']:8.1f}"
              f"{100 * a['win_fnr']:8.1f}"
              f"{a['win_fp_h']:8.1f}"
              f"{found:>8}"
              f"{100 * a['event_fnr']:7.1f}"
              f"{a['false_alarms']:4d}"
              f"{a['fa_h']:6.2f}")

    print("\nDetected/seizures and FA/h by patient (seeds pooled):")
    print(f"{'combo':26}" + "".join(f"{p:>14}" for p in PATIENTS))
    for _, name in which:
        cells = [x for x in per_patient if x["combo"] == name]
        line = "".join(
            f"{x['detected']}/{x['seizures']} {x['fa_h']:5.2f}".rjust(14) for x in cells
        )
        print(f"{name:26}{line}")


if __name__ == "__main__":
    main(*sys.argv[1:4])
