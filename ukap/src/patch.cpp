// ukap/patch.cpp
//
// Patching a running process on AArch64 has three hazards that the naive
// implementation gets wrong. They are addressed in the order listed, because
// each later one depends on the earlier being correct.
//
// 1. Instruction cache coherence across cores.
//    AArch64 does not snoop the I-cache. After writing code the writer core
//    must publish the change and every core about to execute it must
//    invalidate its own line. __builtin___clear_cache handles the local core.
//    For remote cores we rely on the kernel, exactly as the linker and every
//    mature hooking library on this platform does; there is no userspace-only
//    mechanism that is portable across the kernels these builds run on.
//
// 2. Partial writes.
//    An 8-byte patch is two 4-byte stores. A thread arriving between them can
//    execute a half-patched sequence. There is no atomic 8-byte store to
//    executable memory. The mitigation is to order the stores so that every
//    interleaving is a valid instruction stream that returns successfully
//    instead of corrupting the stack. For `mov w0,#1 ; ret` we write `ret`
//    first: a thread that observes only the first store sees the original
//    `paciasp` followed by `ret`, which returns cleanly with w0 = x0 (the
//    caller's argument, which is the module base, i.e. non-zero). Writing
//    `mov` first would leave the prologue's `sub sp,sp,#N` executed and never
//    undone, so the callee would return with sp shifted and crash.
//
// 3. Page permissions.
//    mprotect on a file-backed executable mapping fails with EACCES when the
//    kernel refuses to break the private mapping (SELinux). The fallback is
//    /proc/self/mem, whose write path goes through FOLL_FORCE and therefore
//    writes into COW even for read-only private mappings. This is the same
//    fallback used by kernel-assisted patchers on Android and does not require
//    the target page to be writable in the mapping.

#include "patch.h"
#include "log.h"

#include <errno.h>
#include <fcntl.h>
#include <string.h>
#include <sys/mman.h>
#include <unistd.h>

namespace ukap {
namespace {

constexpr uint32_t kRet = 0xD65F03C0;
constexpr uint32_t kNop = 0xD503201F;
constexpr uint32_t kPaciasp = 0xD503233F;

uint32_t enc_movz_w(uint8_t rd, uint16_t imm16) {
    return 0x52800000u | (static_cast<uint32_t>(imm16) << 5) | rd;
}

uint32_t enc_movk_w(uint8_t rd, uint16_t imm16) {
    return 0x72800000u | (static_cast<uint32_t>(imm16) << 5) | rd;
}

// B <imm26>. Caller guarantees the delta is in range and 4-byte aligned.
uint32_t enc_b(uint64_t from, uint64_t target) {
    int64_t delta = static_cast<int64_t>(target) - static_cast<int64_t>(from);
    return 0x14000000u | (static_cast<uint32_t>(delta >> 2) & 0x03FFFFFFu);
}

void page_bounds(uint64_t addr, size_t len, uint64_t* begin, uint64_t* end) {
    long page = sysconf(_SC_PAGESIZE);
    if (page <= 0) page = 4096;
    const uint64_t mask = static_cast<uint64_t>(page) - 1;
    *begin = addr & ~mask;
    *end = (addr + len + mask) & ~mask;
}

bool write_via_proc_mem(uint64_t dst, const void* src, size_t len) {
    int fd = open("/proc/self/mem", O_WRONLY | O_CLOEXEC);
    if (fd < 0) {
        UKAP_LOGE("proc_mem: open failed: %s", strerror(errno));
        return false;
    }
    const uint8_t* p = static_cast<const uint8_t*>(src);
    size_t done = 0;
    while (done < len) {
        ssize_t n = pwrite(fd, p + done, len - done, static_cast<off_t>(dst + done));
        if (n <= 0) {
            UKAP_LOGE("proc_mem: pwrite at +%zu failed: %s", done, strerror(errno));
            close(fd);
            return false;
        }
        done += static_cast<size_t>(n);
    }
    close(fd);
    return true;
}

// Two-store publish with a safe intermediate state. `first` is the store that
// produces a harmless half-patch on its own, `second` completes it.
bool publish_two_stores(void* dst, uint32_t first, uint32_t second) {
    void* p0 = dst;
    void* p1 = static_cast<uint8_t*>(dst) + 4;
    if (!write_code(p0, &first, 4)) return false;
    return write_code(p1, &second, 4);
}

}  // namespace

bool write_code(void* dst, const void* src, size_t len) {
    uint64_t begin = 0, end = 0;
    page_bounds(reinterpret_cast<uint64_t>(dst), len, &begin, &end);
    void* base = reinterpret_cast<void*>(begin);
    size_t plen = static_cast<size_t>(end - begin);

    if (mprotect(base, plen, PROT_READ | PROT_WRITE) == 0) {
        memcpy(dst, src, len);
        __builtin___clear_cache(static_cast<char*>(base),
                                static_cast<char*>(base) + plen);
        if (mprotect(base, plen, PROT_READ | PROT_EXEC) != 0) {
            UKAP_LOGW("write_code: restore RX failed: %s", strerror(errno));
        }
        return true;
    }

    UKAP_LOGW("write_code: mprotect(%p,%zu) failed: %s, trying /proc/self/mem",
              base, plen, strerror(errno));
    if (!write_via_proc_mem(reinterpret_cast<uint64_t>(dst), src, len)) return false;
    __builtin___clear_cache(static_cast<char*>(dst),
                            static_cast<char*>(dst) + len);
    return true;
}

bool read_code(const void* dst, void* out, size_t len) {
    if (!dst || !out) return false;
    memcpy(out, dst, len);
    return true;
}

bool make_mov_w0_ret(uint64_t /*from*/, uint8_t out[8]) {
    uint32_t insn[2] = {enc_movz_w(0, 1), kRet};
    memcpy(out, insn, sizeof(insn));
    return true;
}

bool make_mov_w0_imm_ret(uint64_t /*from*/, uint32_t imm, uint8_t out[8]) {
    if (imm > 0xFFFF) return false;
    uint32_t insn[2] = {enc_movz_w(0, static_cast<uint16_t>(imm)), kRet};
    memcpy(out, insn, sizeof(insn));
    return true;
}

bool make_nop(uint8_t out[4]) {
    uint32_t v = kNop;
    memcpy(out, &v, 4);
    return true;
}

bool make_mov_w19_b(uint64_t from, uint64_t target, uint8_t out[8]) {
    int64_t delta = static_cast<int64_t>(target) - static_cast<int64_t>(from + 4);
    if (delta % 4 != 0) return false;
    if (delta < -(1LL << 27) || delta >= (1LL << 27)) return false;
    uint32_t a = enc_movz_w(19, 1);
    uint32_t b = enc_b(from + 4, target);
    memcpy(out + 0, &a, 4);
    memcpy(out + 4, &b, 4);
    return true;
}

// Publish a two-instruction patch in the order that keeps the intermediate
// state safe. For a mov/ret pair the ret goes first. Exposed separately from
// write_code so callers can pick the order deliberately.
bool publish_mov_w0_ret(void* dst) {
    uint32_t mov = enc_movz_w(0, 1);
    uint32_t ret = kRet;
    if (!write_code(static_cast<uint8_t*>(dst) + 4, &ret, 4)) return false;
    return write_code(dst, &mov, 4);
}

bool publish_mov_w0_imm_ret(void* dst, uint32_t imm) {
    if (imm > 0xFFFF) return false;
    uint32_t mov = enc_movz_w(0, static_cast<uint16_t>(imm));
    uint32_t ret = kRet;
    if (!write_code(static_cast<uint8_t*>(dst) + 4, &ret, 4)) return false;
    return write_code(dst, &mov, 4);
}

bool publish_nop(void* dst) {
    uint32_t nop = kNop;
    return write_code(dst, &nop, 4);
}

bool publish_mov_w19_b(void* dst, uint64_t target) {
    uint64_t from = reinterpret_cast<uint64_t>(dst);
    int64_t delta = static_cast<int64_t>(target) - static_cast<int64_t>(from + 4);
    if (delta % 4 != 0) return false;
    if (delta < -(1LL << 27) || delta >= (1LL << 27)) return false;
    uint32_t br = enc_b(from + 4, target);
    uint32_t mov = enc_movz_w(19, 1);
    // Same reasoning as mov/ret: the branch is harmless on its own (it jumps
    // to the epilogue with w19 still holding whatever the original code left
    // there), the mov only takes effect once both stores land.
    if (!write_code(static_cast<uint8_t*>(dst) + 4, &br, 4)) return false;
    return write_code(dst, &mov, 4);
}

// ---- trampoline hooks -------------------------------------------------------
//
// Used for the sixteen master-gate hook installations that this project leaves
// alone by default (see policy.cpp). Kept here so the mechanism is complete
// and testable; a caller that needs the login hooks installed against a stock
// client uses register_trampoline() to prepare the executable page and
// install_hook() to redirect the callee.

bool register_trampoline(void* mem, size_t len, void* replacement) {
    // mem must already be RWX or made so by the caller. We only encode.
    if (len < 32) return false;
    uint64_t dst = reinterpret_cast<uint64_t>(mem);
    uint64_t rep = reinterpret_cast<uint64_t>(replacement);
    uint32_t insn[8];
    // adr x16, #8 ; ldr x16, [x16] ; br x16 ; <64-bit literal>
    // adr has a +/-1MB range and the literal is 8 bytes away, always fine.
    int64_t adr_delta = 8;
    insn[0] = 0x10000000u | (static_cast<uint32_t>(adr_delta & 0x3) << 29) |
              (static_cast<uint32_t>((adr_delta >> 2) & 0x7FFFF) << 5) | 16;
    insn[1] = 0xF9400000u | (16u << 5) | 16;  // ldr x16,[x16]
    insn[2] = 0xD61F0200u;                    // br x16
    insn[3] = static_cast<uint32_t>(rep & 0xFFFFFFFFu);
    insn[4] = static_cast<uint32_t>(rep >> 32);
    memcpy(mem, insn, 5 * sizeof(uint32_t));
    __builtin___clear_cache(static_cast<char*>(mem),
                            static_cast<char*>(mem) + 5 * sizeof(uint32_t));
    (void)dst;
    return true;
}

bool install_hook(void* target, void* trampoline, uint8_t original[16]) {
    memcpy(original, target, 16);
    uint64_t tgt = reinterpret_cast<uint64_t>(target);
    uint64_t tr = reinterpret_cast<uint64_t>(trampoline);
    int64_t delta = static_cast<int64_t>(tr) - static_cast<int64_t>(tgt);
    if (delta % 4 != 0) return false;
    if (delta < -(1LL << 27) || delta >= (1LL << 27)) {
        UKAP_LOGE("install_hook: trampoline out of range (%lld)", (long long)delta);
        return false;
    }
    uint32_t patch[4];
    patch[0] = enc_b(tgt, tr);
    patch[1] = kNop;
    patch[2] = kNop;
    patch[3] = kNop;
    return write_code(target, patch, 16);
}

bool restore_hook(void* target, const uint8_t original[16]) {
    return write_code(target, original, 16);
}

}  // namespace ukap
