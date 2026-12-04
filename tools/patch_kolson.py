#!/usr/bin/env python3
"""Byte-level patch experiments for libkolson.so (Neizzir DM).

The file is a stripped AArch64 ELF whose .text has sh_addr == file offset,
so every VA below is also a file offset. The script refuses to touch a file
whose SHA-256 (or whose bytes at the site) differ from the analysed build.

Usage:
    python3 tools/patch_kolson.py --list
    python3 tools/patch_kolson.py --experiment weapon_flag
    python3 tools/patch_kolson.py --experiment posture_mask
    python3 tools/patch_kolson.py --experiment posture_mask --experiment weapon_flag
    python3 tools/patch_kolson.py --experiment weapon_flag --input other.so --output out.so

Nothing is written unless every site in every requested experiment matches the
expected original word.
"""

import argparse
import hashlib
import json
import struct
import sys
from pathlib import Path

EXPECTED_SHA256 = "cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db"

# AArch64 encodings used below.
MOV_W0_WZR = 0x2A1F03E0
MOV_W8_WZR = 0x2A1F03E8

# site -> (original_word, replacement_word, note)
EXPERIMENTS = {
    "weapon_flag": {
        "description": (
            "Force the cached weapon-tamper flag getter to return 0. "
            "The getter at 0x2cc86c is a 16-byte thunk that only performs "
            "ldr w0,[x8,#0x200]; ret. The 'weapon_tamper' finding takes its "
            "value from it, so the finding stops being emitted."
        ),
        "sites": {
            0x2CC874: (0xB9420100, MOV_W0_WZR, "ldr w0,[x8,#0x200] -> mov w0,wzr"),
        },
    },
    "prepare_allow": {
        "description": (
            "Make nativePrepare (0x418978, JNI nativePrepare(J,String,[B)Z) return "
            "true even when its internal check refuses. The check requires the "
            "request token to match and the phase string to be exactly 'reserved' "
            "(0x4ed250-0x4ed2a0); on mismatch it returns 0 and Kotlin shows "
            "'Не удалось начать применение'. The queueing work still runs."
        ),
        "sites": {
            0x4189DC: (0x2A0003F3, 0x52800033, "mov w19,w0 -> mov w19,#1"),
        },
    },
    "posture_mask": {
        "description": (
            "Zero the posture mask that the findings builder (0x1f54d8) stores "
            "into its snapshot at 0x8496d0 (+8 stores mask&0x3f) and returns to "
            "the ticket builder. Names in the comma-separated findings string are "
            "NOT touched by this experiment."
        ),
        "sites": {
            0x1F7E64: (0x12001688, MOV_W8_WZR, "and w8,w20,#0x3f -> mov w8,wzr"),
            0x1F7EBC: (0x2A1403E0, MOV_W0_WZR, "mov w0,w20 -> mov w0,wzr"),
        },
    },
}


def load(path):
    data = bytearray(Path(path).read_bytes())
    digest = hashlib.sha256(data).hexdigest()
    return data, digest


def check_sites(data, experiments):
    problems = []
    for name in experiments:
        for va, (orig, _new, note) in EXPERIMENTS[name]["sites"].items():
            if va + 4 > len(data):
                problems.append(f"{name}: site 0x{va:x} outside file")
                continue
            word = struct.unpack_from("<I", data, va)[0]
            if word != orig:
                problems.append(
                    f"{name}: site 0x{va:x} holds 0x{word:08x}, expected 0x{orig:08x} ({note})"
                )
    return problems


def apply(data, experiments):
    applied = []
    for name in experiments:
        for va, (orig, new, note) in EXPERIMENTS[name]["sites"].items():
            struct.pack_into("<I", data, va, new)
            applied.append({"experiment": name, "va": f"0x{va:x}", "from": f"0x{orig:08x}",
                            "to": f"0x{new:08x}", "note": note})
    return applied


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--input", default="libkolson.so")
    ap.add_argument("--output")
    ap.add_argument("--experiment", action="append", choices=sorted(EXPERIMENTS), default=[])
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--allow-unknown-build", action="store_true")
    ap.add_argument("--force", action="store_true", help="apply even if input hash is unknown")
    args = ap.parse_args()

    if args.list:
        for name, spec in EXPERIMENTS.items():
            print(f"{name}: {spec['description']}")
            for va, (_o, _n, note) in spec["sites"].items():
                print(f"  0x{va:x}  {note}")
            print()
        return 0

    if not args.experiment:
        ap.error("either --list or at least one --experiment is required")

    data, digest = load(args.input)
    print(f"input : {args.input}")
    print(f"sha256: {digest}")

    if digest != EXPECTED_SHA256:
        msg = (f"hash does not match the analysed build ({EXPECTED_SHA256}). "
               "Patches are addressed by absolute VA and are only valid for that build.")
        if args.force or args.allow_unknown_build:
            print(f"warning: {msg}", file=sys.stderr)
        else:
            print(f"error: {msg}\n       re-run with --force to attempt anyway", file=sys.stderr)
            return 2

    problems = check_sites(data, args.experiment)
    if problems:
        for p in problems:
            print(f"error: {p}", file=sys.stderr)
        return 3

    applied = apply(data, args.experiment)
    out = Path(args.output or (Path(args.input).with_suffix(".patched.so")))
    out.write_bytes(data)

    manifest = {
        "input": str(args.input),
        "input_sha256": digest,
        "output": str(out),
        "output_sha256": hashlib.sha256(data).hexdigest(),
        "experiments": args.experiment,
        "patches": applied,
    }
    out.with_suffix(".json").write_text(json.dumps(manifest, indent=2) + "\n")

    print(f"output: {out}")
    print(f"sha256: {manifest['output_sha256']}")
    for p in applied:
        print(f"  {p['va']}  {p['note']}")
    print(f"manifest: {out.with_suffix('.json')}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
