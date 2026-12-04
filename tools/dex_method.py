#!/usr/bin/env python3
"""DEX helpers (androguard 4.x). Requires: pip install androguard

  python3 tools/dex_method.py 'Lcom/.../KolsonCustomBridge;' execute [--dex classes8.dex]
  python3 tools/dex_method.py 'Lcom/.../KolsonTlsBridge;' installServerPolicy | tail -50
  python3 tools/dex_class.py 'Lcom/.../KolsonCustomBridge;' --methods
  python3 tools/dex_class.py 'Lcom/.../KolsonCustomBridge;' --strings
  python3 tools/dex_class.py 'Lcom/.../X;' --grader nativeSnapshot verifyEd25519

Important: EncodedMethod.get_instructions() returns None in androguard 4.1.4,
so everything here walks code.get_bc().get_instructions().
"""
import sys
from androguard.misc import AnalyzeDex

DEFAULT_DEX = "classes8.dex"


def load(path):
    d, dx, _ = AnalyzeDex(path)
    return dx


def find_class(dx, name):
    for c in dx.get_classes():
        if c.get_name() == name:
            return c
    return None


def iter_methods(clazz):
    for m in clazz.get_methods():
        yield m


def instructions(method):
    code = method.get_code()
    if code is None:
        return
    for ins in code.get_bc().get_instructions():
        try:
            yield ins, ins.get_name(), ins.get_output()
        except Exception:
            yield ins, "??", "<undecodable>"


def main():
    if len(sys.argv) < 3:
        print(__doc__)
        return 1
    cls, meth = sys.argv[1], sys.argv[2]
    dex = DEFAULT_DEX
    if "--dex" in sys.argv:
        dex = sys.argv[sys.argv.index("--dex") + 1]
    dx = load(dex)
    c = find_class(dx, cls)
    if c is None:
        print(f"class not found: {cls}", file=sys.stderr)
        return 2
    found = False
    for m in iter_methods(c):
        if m.get_name() != meth:
            continue
        found = True
        print(f"## {m.get_name()}{m.get_descriptor()}")
        for _ins, name, out in instructions(m):
            print(f"{name:22} {out}")
    if not found:
        print(f"method not found: {meth}", file=sys.stderr)
        return 3
    return 0


if __name__ == "__main__":
    sys.exit(main())
