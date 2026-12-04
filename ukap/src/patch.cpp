// ukap src/patch.cpp
//
// Writing to executable memory in a live process has four hazards. The first
// one is the one that actually kills processes and it is subtle:
//
// 1. Never remove PROT_EXEC from a page you are writing.
//    The obvious implementation is mprotect(page, RW), memcpy, mprotect(page,
//    RX). That leaves a window in which the page is not executable. Any thread
//    that enters *any* function on that page during the window takes SIGSEGV
//    on the first instruction. This is not theoretical: getSecurityStatus and
//    JNI_OnLoad share the page at 0x3af000, so an RW window there faults the
//    linker's own call into JNI_OnLoad at +0.
//    Therefore: try RWX first. Only if RWX is refused does a broken window
//    become unavoidable, and then we prefer /proc/self/mem, which needs no
//    permission change at all.
//
// 2. Instruction cache coherence across cores. __builtin___clear_cache covers
//    the local core; remote cores are handled by the kernel, as the linker and
//    every production hooking library on this platform do.
//
// 3. Partial writes. An 8-byte patch is two 4-byte stores. The stores are
//    ordered so every interleaving is a valid instruction stream that returns
//    cleanly rather than corrupting the stack.
//
// 4. Permission changes need page-aligned ranges and the original protection
//    recorded, so the page is left exactly as it was found.

#include "patch.h"
#include "log.h"

#include <errno.h>
#include <fcntl.h>
#include <string.h>
#include <sys/mman.h>
#include <stdio.h>
#include <unistd.h>

namespace ukap {
namespace {

constexpr uint32_t kRet = 0xD65F03C0;
constexpr uint32_t kNop = 0xD503201F;

uint32_t enc_movz_w(uint8_t rd, uint16_t imm16) {
    return 0x52800000u | (static_cast<uint32_t>(imm16) << 5) | rd;
}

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

}  // namespace

bool read_page_prot(const void* addr, int* out_prot) {
    // Parses /proc/self/maps for the mapping containing addr. Needed so the
    // page is restored to exactly what it had; assuming RX would upgrade a
    // read-only page, which is itself a detectable change.
    uint64_t target = reinterpret_cast<uint64_t>(addr);
    FILE* f = fopen("/proc/self/maps", "re");
    if (!f) return false;
    char line[512];
    bool found = false;
    while (fgets(line, sizeof(line), f)) {
        unsigned long start = 0, end = 0;
        char perms[8] = {0};
        if (sscanf(line, "%lx-%lx %7s", &start, &end, perms) != 3) continue;
        if (target < start || target >= end) continue;
        int prot = 0;
        if (perms[0] == 'r') prot |= PROT_READ;
        if (perms[1] == 'w') prot |= PROT_WRITE;
        if (perms[2] == 'x') prot |= PROT_EXEC;
        *out_prot = prot;
        found = true;
        break;
    }
    fclose(f);
    return found;
}

bool write_code(void* dst, const void* src, size_t len) {
    uint64_t begin = 0, end = 0;
    page_bounds(reinterpret_cast<uint64_t>(dst), len, &begin, &end);
    void* base = reinterpret_cast<void*>(begin);
    size_t plen = static_cast<size_t>(end - begin);

    int saved_prot = PROT_READ | PROT_EXEC;
    (void)read_page_prot(dst, &saved_prot);

    // Path A: page becomes writable while staying executable. Nothing that
    // executes this page can observe a gap.
    if (mprotect(base, plen, saved_prot | PROT_WRITE) == 0) {
        memcpy(dst, src, len);
        __builtin___clear_cache(static_cast<char*>(base),
                                static_cast<char*>(base) + plen);
        if (mprotect(base, plen, saved_prot) != 0) {
            UKAP_LOGW("write_code: restore to %d failed: %s", saved_prot, strerror(errno));
        }
        return true;
    }
    UKAP_LOGW("write_code: mprotect(%p, RW|%d) refused: %s",
              base, saved_prot, strerror(errno));

    // Path B: no permission change at all. FOLL_FORCE writes into the private
    // COW page of a read-only or read-execute mapping. This is the correct
    // fallback precisely because it cannot create a non-executable window.
    if (write_via_proc_mem(reinterpret_cast<uint64_t>(dst), src, len)) {
        __builtin___clear_cache(static_cast<char*>(dst),
                                static_cast<char*>(dst) + len);
        return true;
    }

    // Path C: last resort, and the only one that opens an exec gap. If both
    // above failed, the page cannot be made writable in place. Refuse rather
    // than risk faulting a thread inside the window: a failed patch leaves the
    // stock protection running, which is recoverable; a SIGSEGV on the linker
    // thread is not.
    UKAP_LOGE("write_code: no safe way to write %p (%zu bytes); leaving site alone",
              dst, len);
    return false;
}

bool read_code(const void* dst, void* out, size_t len) {
    if (!dst || !out) return false;
    memcpy(out, dst, len);
    return true;
}

bool make_nop(uint8_t out[4]) {
    uint32_t v = kNop;
    memcpy(out, &v, 4);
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
    if (!write_code(static_cast<uint8_t*>(dst) + 4, &br, 4)) return false;
    return write_code(dst, &mov, 4);
}

bool register_trampoline(void* mem, size_t len, void* replacement) {
    if (len < 20) return false;
    uint64_t rep = reinterpret_cast<uint64_t>(replacement);
    uint32_t insn[5];
    // adr x16, #8 ; ldr x16,[x16] ; br x16 ; <64-bit literal>
    insn[0] = 0x10000000u | (2u << 29) | (2u << 5) | 16;
    insn[1] = 0xF9400000u | (16u << 5) | 16;
    insn[2] = 0xD61F0200u;
    insn[3] = static_cast<uint32_t>(rep & 0xFFFFFFFFu);
    insn[4] = static_cast<uint32_t>(rep >> 32);
    memcpy(mem, insn, sizeof(insn));
    __builtin___clear_cache(static_cast<char*>(mem),
                            static_cast<char*>(mem) + sizeof(insn));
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
    uint32_t patch[4] = {enc_b(tgt, tr), kNop, kNop, kNop};
    return write_code(target, patch, 16);
}

bool restore_hook(void* target, const uint8_t original[16]) {
    return write_code(target, original, 16);
}

}  // namespace ukap
