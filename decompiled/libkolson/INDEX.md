# libkolson.so — decompilation index

Source: Ghidra 12.1.4 pseudocode of `libkolson.so` (ELF64 AArch64, Android API 24, NDK r27).
See `README.txt` in this directory for provenance and caveats.

## Counts

- Total function/stub records: **22983**
- Decompiled to C pseudocode: **22963**
- Assembly-only (radare2 pdc fallback): **20**
- Of which `.plt` trampolines: **261**
- `.text`: **22722**  |  `.plt`: **261**
- Pseudocode parts: **90** (`pseudocode/part_001.c` … `part_090.c`)
- Records with decompiler diagnostics: **20**

## Parts

| part | functions |
|------|-----------|
| part_001.c | 256 |
| part_002.c | 256 |
| part_003.c | 256 |
| part_004.c | 256 |
| part_005.c | 256 |
| part_006.c | 256 |
| part_007.c | 256 |
| part_008.c | 256 |
| part_009.c | 256 |
| part_010.c | 256 |
| part_011.c | 256 |
| part_012.c | 256 |
| part_013.c | 256 |
| part_014.c | 256 |
| part_015.c | 256 |
| part_016.c | 256 |
| part_017.c | 256 |
| part_018.c | 256 |
| part_019.c | 256 |
| part_020.c | 256 |
| part_021.c | 256 |
| part_022.c | 256 |
| part_023.c | 256 |
| part_024.c | 256 |
| part_025.c | 256 |
| part_026.c | 256 |
| part_027.c | 256 |
| part_028.c | 256 |
| part_029.c | 256 |
| part_030.c | 256 |
| part_031.c | 256 |
| part_032.c | 256 |
| part_033.c | 256 |
| part_034.c | 256 |
| part_035.c | 256 |
| part_036.c | 256 |
| part_037.c | 256 |
| part_038.c | 256 |
| part_039.c | 256 |
| part_040.c | 256 |
| part_041.c | 256 |
| part_042.c | 256 |
| part_043.c | 256 |
| part_044.c | 256 |
| part_045.c | 256 |
| part_046.c | 256 |
| part_047.c | 256 |
| part_048.c | 256 |
| part_049.c | 256 |
| part_050.c | 256 |
| part_051.c | 256 |
| part_052.c | 256 |
| part_053.c | 256 |
| part_054.c | 256 |
| part_055.c | 256 |
| part_056.c | 256 |
| part_057.c | 256 |
| part_058.c | 256 |
| part_059.c | 256 |
| part_060.c | 256 |
| part_061.c | 256 |
| part_062.c | 256 |
| part_063.c | 256 |
| part_064.c | 256 |
| part_065.c | 256 |
| part_066.c | 256 |
| part_067.c | 256 |
| part_068.c | 256 |
| part_069.c | 256 |
| part_070.c | 256 |
| part_071.c | 256 |
| part_072.c | 256 |
| part_073.c | 256 |
| part_074.c | 256 |
| part_075.c | 256 |
| part_076.c | 256 |
| part_077.c | 256 |
| part_078.c | 256 |
| part_079.c | 256 |
| part_080.c | 256 |
| part_081.c | 256 |
| part_082.c | 256 |
| part_083.c | 256 |
| part_084.c | 256 |
| part_085.c | 256 |
| part_086.c | 256 |
| part_087.c | 256 |
| part_088.c | 256 |
| part_089.c | 256 |
| part_090.c | 199 |

## Diagnostics

- 001c3318 FUN_002c3318 (pseudocode/part_001.c): Exception while decompiling 002c3318: process: timeout
- 001d2468 FUN_002d2468 (pseudocode/part_001.c): Exception while decompiling 002d2468: process: timeout
- 001f2608 FUN_002f2608 (pseudocode/part_005.c): Exception while decompiling 002f2608: process: timeout
- 002121f0 FUN_003121f0 (pseudocode/part_007.c): Exception while decompiling 003121f0: process: timeout
- 003355dc FUN_004355dc (pseudocode/part_027.c): Exception while decompiling 004355dc: process: timeout
- 0033ae6c FUN_0043ae6c (pseudocode/part_027.c): Low-level Error: Overlapping input varnodes
- 00346528 FUN_00446528 (pseudocode/part_027.c): Exception while decompiling 00446528: process: timeout
- 003bac70 FUN_004bac70 (pseudocode/part_036.c): Exception while decompiling 004bac70: process: timeout
- 003c0d8c FUN_004c0d8c (pseudocode/part_036.c): Exception while decompiling 004c0d8c: process: timeout
- 00414370 FUN_00514370 (pseudocode/part_042.c): Exception while decompiling 00514370: process: timeout
- 004489d4 FUN_005489d4 (pseudocode/part_044.c): Exception while decompiling 005489d4: process: timeout
- 0046d758 FUN_0056d758 (pseudocode/part_047.c): Exception while decompiling 0056d758: process: timeout
- 004bc794 FUN_005bc794 (pseudocode/part_054.c): Exception while decompiling 005bc794: process: timeout
- 004ef390 FUN_005ef390 (pseudocode/part_058.c): Exception while decompiling 005ef390: process: timeout
- 00510228 FUN_00610228 (pseudocode/part_059.c): Exception while decompiling 00610228: process: timeout
- 0051d634 FUN_0061d634 (pseudocode/part_060.c): Exception while decompiling 0061d634: process: timeout
- 005e1b34 FUN_006e1b34 (pseudocode/part_071.c): Exception while decompiling 006e1b34: process: timeout
- 0064937c FUN_0074937c (pseudocode/part_076.c): Exception while decompiling 0074937c: process: timeout
- 0065503c FUN_0075503c (pseudocode/part_076.c): Exception while decompiling 0075503c: process: timeout
- 00670c54 FUN_00770c54 (pseudocode/part_078.c): Exception while decompiling 00770c54: process: timeout

## Assembly-only functions (radare2 fallback)

| elf_va | name | fallback file |
|--------|------|---------------|
| 001c3318 | FUN_002c3318 | pseudocode/part_001.c |
| 001d2468 | FUN_002d2468 | pseudocode/part_001.c |
| 001f2608 | FUN_002f2608 | pseudocode/part_005.c |
| 002121f0 | FUN_003121f0 | pseudocode/part_007.c |
| 003355dc | FUN_004355dc | pseudocode/part_027.c |
| 0033ae6c | FUN_0043ae6c | pseudocode/part_027.c |
| 00346528 | FUN_00446528 | pseudocode/part_027.c |
| 003bac70 | FUN_004bac70 | pseudocode/part_036.c |
| 003c0d8c | FUN_004c0d8c | pseudocode/part_036.c |
| 00414370 | FUN_00514370 | pseudocode/part_042.c |
| 004489d4 | FUN_005489d4 | pseudocode/part_044.c |
| 0046d758 | FUN_0056d758 | pseudocode/part_047.c |
| 004bc794 | FUN_005bc794 | pseudocode/part_054.c |
| 004ef390 | FUN_005ef390 | pseudocode/part_058.c |
| 00510228 | FUN_00610228 | pseudocode/part_059.c |
| 0051d634 | FUN_0061d634 | pseudocode/part_060.c |
| 005e1b34 | FUN_006e1b34 | pseudocode/part_071.c |
| 0064937c | FUN_0074937c | pseudocode/part_076.c |
| 0065503c | FUN_0075503c | pseudocode/part_076.c |
| 00670c54 | FUN_00770c54 | pseudocode/part_078.c |

## Entry points of note

- `JNI_OnLoad` — 0x003a8684 — `pseudocode/part_034.c` — JNI native-method registration.

## File inventory

- `elf.txt` — ELF/program/section headers, dynamic section, `.dynsym` imports, relocations.
- `functions.tsv` — every function record: ELF VA, name, section, status, source file, diagnostic.
- `index.json` — this catalog in machine-readable form (regenerate with `scripts/index_decompilation.py`).
- `pseudocode/part_*.c` — Ghidra C pseudocode, 90 parts, ordered by address.
- `radare2-fallback/*.pdc.txt` — radare2 decompilation fallback for 20 functions Ghidra could not decompile.
- `radare2-fallback.tsv` — VA → fallback file map.
- `unwind-coverage.tsv` — `.eh_frame` unwind ranges mapped to functions.

## Rebuild this index

```
python3 scripts/index_decompilation.py
```
