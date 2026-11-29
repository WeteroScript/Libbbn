#!/usr/bin/env python3
"""Regenerate the machine/human index of the Ghidra decompilation of libkolson.so.

Reads decompiled/libkolson/functions.tsv and writes:
  decompiled/libkolson/index.json   - full machine-readable index
  decompiled/libkolson/INDEX.md     - human-readable catalog

Run: python3 scripts/index_decompilation.py
"""
import csv
import json
import os
import re
from collections import Counter, defaultdict

BASE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LIB = os.path.join(BASE, "decompiled", "libkolson")
TSV = os.path.join(LIB, "functions.tsv")
INDEX_JSON = os.path.join(LIB, "index.json")
INDEX_MD = os.path.join(LIB, "INDEX.md")

HEADER = ["elf_va", "name", "section", "status", "file", "diagnostic"]

VA_RE = re.compile(r"^([0-9a-fA-F]+)$")


def load_rows(path):
    rows = []
    with open(path, newline="", encoding="utf-8") as f:
        reader = csv.reader(f, delimiter="\t")
        header = next(reader)
        assert header == HEADER, header
        for row in reader:
            if not row or all(not c.strip() for c in row):
                continue
            rows.append(dict(zip(HEADER, row)))
    return rows


def part_of(file_name):
    m = re.search(r"part_(\d+)\.c$", file_name or "")
    return int(m.group(1)) if m else None


def main():
    rows = load_rows(TSV)
    total = len(rows)

    by_section = Counter(r["section"] for r in rows)
    by_status = Counter(r["status"] for r in rows)
    diagnostics = [r for r in rows if r["diagnostic"]]
    by_file = Counter(r["file"] for r in rows if r["file"])

    part_counts = defaultdict(int)
    for r in rows:
        p = part_of(r["file"])
        if p is not None:
            part_counts[p] += 1

    failed = [r for r in rows if r["status"] != "decompiled"]
    plt = [r for r in rows if r["section"] == ".plt"]

    index = {
        "library": "libkolson.so",
        "source": "Ghidra 12.1.4 decompilation (see README.txt)",
        "total_functions": total,
        "by_section": dict(by_section),
        "by_status": dict(by_status),
        "diagnostics": len(diagnostics),
        "diagnostic_details": diagnostics,
        "parts": {f"part_{p:03d}.c": part_counts[p] for p in sorted(part_counts)},
        "num_parts": len(part_counts),
        "assembly_only": failed,
        "plt_stubs": len(plt),
        "entries": rows,
    }

    with open(INDEX_JSON, "w", encoding="utf-8") as f:
        json.dump(index, f, indent=1)

    lines = []
    lines.append("# libkolson.so — decompilation index")
    lines.append("")
    lines.append(f"Source: Ghidra 12.1.4 pseudocode of `libkolson.so` (ELF64 AArch64, Android API 24, NDK r27).")
    lines.append(f"See `README.txt` in this directory for provenance and caveats.")
    lines.append("")
    lines.append("## Counts")
    lines.append("")
    lines.append(f"- Total function/stub records: **{total}**")
    lines.append(f"- Decompiled to C pseudocode: **{by_status['decompiled']}**")
    lines.append(f"- Assembly-only (radare2 pdc fallback): **{by_status['assembly_only']}**")
    lines.append(f"- Of which `.plt` trampolines: **{len(plt)}**")
    lines.append(f"- `.text`: **{by_section['.text']}**  |  `.plt`: **{by_section['.plt']}**")
    lines.append(f"- Pseudocode parts: **{len(part_counts)}** (`pseudocode/part_001.c` … `part_090.c`)")
    lines.append(f"- Records with decompiler diagnostics: **{len(diagnostics)}**")
    lines.append("")
    lines.append("## Parts")
    lines.append("")
    lines.append("| part | functions |")
    lines.append("|------|-----------|")
    for p in sorted(part_counts):
        lines.append(f"| part_{p:03d}.c | {part_counts[p]} |")
    lines.append("")
    lines.append("## Diagnostics")
    lines.append("")
    for r in diagnostics:
        lines.append(f"- {r['elf_va']} {r['name']} ({r['file']}): {r['diagnostic']}")
    lines.append("")
    lines.append("## Assembly-only functions (radare2 fallback)")
    lines.append("")
    lines.append("| elf_va | name | fallback file |")
    lines.append("|--------|------|---------------|")
    for r in failed:
        lines.append(f"| {r['elf_va']} | {r['name']} | {r['file']} |")
    lines.append("")
    lines.append("## Entry points of note")
    lines.append("")
    lines.append("- `JNI_OnLoad` — 0x003a8684 — `pseudocode/part_034.c` — JNI native-method registration.")
    lines.append("")
    lines.append("## File inventory")
    lines.append("")
    lines.append("- `elf.txt` — ELF/program/section headers, dynamic section, `.dynsym` imports, relocations.")
    lines.append("- `functions.tsv` — every function record: ELF VA, name, section, status, source file, diagnostic.")
    lines.append("- `index.json` — this catalog in machine-readable form (regenerate with `scripts/index_decompilation.py`).")
    lines.append("- `pseudocode/part_*.c` — Ghidra C pseudocode, 90 parts, ordered by address.")
    lines.append("- `radare2-fallback/*.pdc.txt` — radare2 decompilation fallback for 20 functions Ghidra could not decompile.")
    lines.append("- `radare2-fallback.tsv` — VA → fallback file map.")
    lines.append("- `unwind-coverage.tsv` — `.eh_frame` unwind ranges mapped to functions.")
    lines.append("")
    lines.append("## Rebuild this index")
    lines.append("")
    lines.append("```")
    lines.append("python3 scripts/index_decompilation.py")
    lines.append("```")

    with open(INDEX_MD, "w", encoding="utf-8") as f:
        f.write("\n".join(lines) + "\n")

    print(f"indexed {total} functions across {len(part_counts)} parts")
    print(f"wrote {INDEX_JSON}")
    print(f"wrote {INDEX_MD}")


if __name__ == "__main__":
    main()
