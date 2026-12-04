#!/usr/bin/env python3
"""Disassembly helpers for libkolson.so.

  python3 tools/kolson_dis.py dump 0x1f54d8 0x1f5500
  python3 tools/kolson_dis.py callers 0x1f54d8
  python3 tools/kolson_dis.py strref 0x710ae 0x70c10      # who references these VAs
  python3 tools/kolson_dis.py func 0x1f72a4               # FDE range of the function
  python3 tools/kolson_dis.py callsite 0x1f54d8           # bl/b to target

Requires capstone and pyelftools (`pip install capstone pyelftools`).
"""
import re
import subprocess
import sys

from capstone import Cs, CS_ARCH_ARM64, CS_MODE_ARM
from capstone.arm64 import ARM64_OP_IMM, ARM64_OP_MEM, ARM64_OP_REG
from elftools.elf.elffile import ELFFile

SO = "libkolson.so"
FRAMES = ".kolson-frames.txt"


class Img:
    def __init__(self, path=SO):
        self.f = open(path, "rb")
        e = ELFFile(self.f)
        t = e.get_section_by_name(".text")
        self.data = t.data()
        self.base = t["sh_addr"]
        self.md = Cs(CS_ARCH_ARM64, CS_MODE_ARM)
        self.md.detail = True

    def insns(self):
        return self.md.disasm(self.data, self.base)

    def dump(self, lo, hi):
        for i in self.md.disasm(self.data[lo - self.base:hi - self.base], lo):
            print(hex(i.address), i.mnemonic, i.op_str)

    def frames(self):
        try:
            return [tuple(int(x, 16) for x in m.groups())
                    for m in re.finditer(r"pc=([0-9a-f]+)\.\.([0-9a-f]+)", open(FRAMES).read())]
        except FileNotFoundError:
            out = subprocess.run(["readelf", "--debug-dump=frames", SO],
                                 capture_output=True, text=True).stdout
            open(FRAMES, "w").write(out)
            return [tuple(int(x, 16) for x in m.groups())
                    for m in re.finditer(r"pc=([0-9a-f]+)\.\.([0-9a-f]+)", out)]

    def func(self, va):
        for s, e in self.frames():
            if s <= va < e:
                return s, e
        return None

    def track(self, lo=None, hi=None):
        """Yield (addr, kind, target) for adrp/add pairs resolving to a VA."""
        page = {}
        for i in self.insns():
            if lo is not None and not (lo <= i.address < hi):
                continue
            o = i.operands
            if i.mnemonic == "adrp" and len(o) == 2 and o[1].type == ARM64_OP_IMM:
                page[i.reg_name(o[0].reg)] = (i.address, o[1].imm)
            elif i.mnemonic == "add" and len(o) == 3 and o[1].type == ARM64_OP_REG \
                    and o[2].type == ARM64_OP_IMM:
                p = page.get(i.reg_name(o[1].reg))
                if p and i.address - p[0] <= 40:
                    yield i.address, "add", p[1] + o[2].imm
            elif i.mnemonic in ("ldr", "str", "ldrb", "strb", "ldar", "ldarb", "stlr") \
                    and o and o[0].type == ARM64_OP_REG:
                for op in o:
                    if op.type == ARM64_OP_MEM and op.mem.base:
                        p = page.get(i.reg_name(op.mem.base))
                        if p and i.address - p[0] <= 40:
                            yield i.address, i.mnemonic, p[1] + op.mem.disp


def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return 1
    cmd, args = sys.argv[1], [int(a, 16) for a in sys.argv[2:]]
    img = Img()
    if cmd == "dump":
        img.dump(*args[:2])
    elif cmd == "func":
        print([hex(v) for v in img.func(args[0])], img.func(args[0])[1] - img.func(args[0])[0])
    elif cmd == "callers":
        t = set(args)
        for i in img.insns():
            if i.mnemonic in ("bl", "b") and i.operands and i.operands[0].type == ARM64_OP_IMM \
                    and i.operands[0].imm in t:
                print(hex(i.address), i.mnemonic, hex(i.operands[0].imm))
    elif cmd == "strref":
        t = set(args)
        for addr, kind, va in img.track():
            for x in t:
                if x <= va < x + 32:
                    print(hex(addr), kind, hex(va))
    elif cmd == "refs":  # all references to a bss/data VA (page + disp)
        t = set(args)
        for addr, kind, va in img.track():
            if va in t:
                print(hex(addr), kind, hex(va))
    else:
        print(__doc__)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
