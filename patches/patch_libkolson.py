#!/usr/bin/env python3
"""Patch the analysed libkolson.so build.

Every edit is a single 4-byte AArch64 instruction at a fixed ELF VA, verified
against the expected original word before anything is written. The input file
is never modified; output must not already exist.

Groups:
  checks       client build-ID verdict, client signature bytes, client pointer
               slots and the KOLSON_WEAPON data words
  mem-monitor  the /proc/self/mem inotify watcher
  zero         the bodies of the remaining check helpers themselves
"""
import argparse
import hashlib
from pathlib import Path

EXPECTED_SHA256 = 'cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db'

NOP = 0xD503201F
RET = 0xD65F03C0
MOV_W0_1 = 0x52800020  # mov w0, #1

# (group, name, file offset == ELF VA here, original word, replacement word)
EDITS = [
    ('checks', 'build_id_verdict (FUN_003ff7d4 tail)', 0x2FF88C, 0x12000260, MOV_W0_1),
    ('checks', 'build_mismatch branch (FUN_003ffc54)', 0x2FFFC8, 0x36000C20, NOP),
    ('checks', 'signature_mismatch branch, bytes', 0x30001C, 0x54000D21, NOP),
    ('checks', 'command_mismatch branch, slot 1', 0x3000D8, 0x54000C81, NOP),
    ('checks', 'command_mismatch branch, slot 2', 0x3000F4, 0x54000BA1, NOP),
    ('checks', 'command_mismatch branch, slot 3', 0x300108, 0x54000B01, NOP),
    ('checks', 'command_mismatch branch, slot 4', 0x300118, 0x54000A81, NOP),
    ('checks', 'command_mismatch branch, slot 5', 0x30012C, 0x540009E1, NOP),
    ('checks', 'KOLSON_WEAPON data words, block 1', 0x2CCA04, 0x54FFF641, NOP),
    ('checks', 'KOLSON_WEAPON data words, block 2', 0x2CCA34, 0x54FFF4C1, NOP),
    ('mem-monitor', 'mem watcher entry (FUN_002ff4e8)', 0x1FF4E8, 0xD503233F, RET),
    # zero group: remove the remaining checks themselves, not just their verdict
    ('zero', 'ELF header + Build ID helper (FUN_003ff8d0) prologue', 0x2FF8D0, 0xD503233F, MOV_W0_1),
    ('zero', 'ELF header + Build ID helper, skip body', 0x2FF8D4, 0xD10343FF, RET),
    ('zero', 'module identity + readability helper (0x30038c) prologue', 0x30038C, 0xD503233F, MOV_W0_1),
    ('zero', 'module identity + readability helper, skip body', 0x300390, 0xD102C3FF, RET),
    ('zero', 'module path prefix helper (0x2ccb78) prologue', 0x2CCB78, 0xD503233F, MOV_W0_1),
    ('zero', 'module path prefix helper, skip body', 0x2CCB7C, 0xD10383FF, RET),
    ('zero', 'cdn_guard check body (FUN_003feb44)', 0x2FEB44, 0xD503233F, RET),
]


def main():
    parser = argparse.ArgumentParser(description=__doc__,
                                     formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('input', type=Path)
    parser.add_argument('output', type=Path, help='new output file; must not exist')
    parser.add_argument('--no-checks', action='store_true', help='skip the checks group')
    parser.add_argument('--no-mem-monitor', action='store_true', help='skip the mem-monitor group')
    parser.add_argument('--no-zero', action='store_true', help='skip the zero group (helper bodies)')
    args = parser.parse_args()

    skip = set()
    if args.no_checks:
        skip.add('checks')
    if args.no_mem_monitor:
        skip.add('mem-monitor')
    if args.no_zero:
        skip.add('zero')

    data = bytearray(args.input.read_bytes())
    digest = hashlib.sha256(data).hexdigest()
    if digest != EXPECTED_SHA256:
        parser.error(f'input SHA-256 mismatch: {digest}')

    applied = 0
    for group, name, offset, original, replacement in EDITS:
        if group in skip:
            continue
        current = int.from_bytes(data[offset:offset + 4], 'little')
        if current != original:
            parser.error(f'{offset:#x}: expected {original:#010x}, found {current:#010x} ({name})')
        data[offset:offset + 4] = replacement.to_bytes(4, 'little')
        applied += 1
        print(f'{offset:#010x}  {original:#010x} -> {replacement:#010x}  {name}')

    with args.output.open('xb') as f:
        f.write(data)
    print(f'{applied} edits; {args.output}: sha256 {hashlib.sha256(data).hexdigest()}')


if __name__ == '__main__':
    main()
