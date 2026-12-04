// ukap/tests/selftest.cpp
//
// CI gate. Loads the libkolson.so that ships in this repository and asserts
// three things about the code in this library before anyone puts it in an APK:
//
//   1. read_elf_info finds the build-id the policy table claims.
//   2. Every site's `expect` word matches the real file at that offset.
//   3. Every replacement word, encoded for a realistic load address,
//      disassembles into the instruction it is supposed to be.
//
// Point (3) is checked with a second, independent encoder in this file. It is
// written from the ARM ARM encoding tables rather than reusing patch.cpp, so a
// bug in one encoder is not silently mirrored by the other.
//
// Exit code 0 means the table is coherent with the shipped binary.

#include "elf.h"
#include "policy.h"

#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <cstdarg>

namespace {

int g_failures = 0;

void check(bool cond, const char* fmt, ...) {
    if (cond) return;
    ++g_failures;
    va_list ap;
    va_start(ap, fmt);
    std::fprintf(stderr, "FAIL: ");
    std::vfprintf(stderr, fmt, ap);
    std::fprintf(stderr, "\n");
    va_end(ap);
}

// --- independent minimal decoder for the words this project emits ----------

std::string disasm_word(uint32_t w) {
    // mov (wide immediate), 32-bit variant
    if ((w & 0xFF800000u) == 0x52800000u) {
        unsigned rd = w & 0x1Fu;
        unsigned imm16 = (w >> 5) & 0xFFFFu;
        unsigned hw = (w >> 21) & 0x3u;
        uint32_t imm = imm16 << (hw * 16);
        char buf[64];
        std::snprintf(buf, sizeof(buf), "mov w%u, #0x%x", rd, imm);
        return buf;
    }
    // ret
    if (w == 0xD65F03C0u) return "ret";
    // nop
    if (w == 0xD503201Fu) return "nop";
    // paciasp
    if (w == 0xD503233Fu) return "paciasp";
    // b <imm26>
    if ((w & 0xFC000000u) == 0x14000000u) {
        int32_t imm26 = w & 0x03FFFFFFu;
        if (imm26 & (1 << 25)) imm26 -= (1 << 26);
        char buf[64];
        std::snprintf(buf, sizeof(buf), "b %+d", imm26 * 4);
        return buf;
    }
    char buf[64];
    std::snprintf(buf, sizeof(buf), "<unknown 0x%08x>", w);
    return buf;
}

// --- ELF image loaded into memory so read_elf_info can parse it -----------

std::vector<uint8_t> load_file(const char* path) {
    std::vector<uint8_t> data;
    FILE* f = std::fopen(path, "rb");
    if (!f) return data;
    std::fseek(f, 0, SEEK_END);
    long sz = std::ftell(f);
    std::fseek(f, 0, SEEK_SET);
    if (sz <= 0) { std::fclose(f); return data; }
    data.resize(static_cast<size_t>(sz));
    if (std::fread(data.data(), 1, data.size(), f) != data.size()) data.clear();
    std::fclose(f);
    return data;
}

}  // namespace

int main(int argc, char** argv) {
    const char* path = argc > 1 ? argv[1] : "libkolson.so";
    auto image = load_file(path);
    if (image.empty()) {
        std::fprintf(stderr, "FAIL: cannot read %s\n", path);
        return 2;
    }

    // 1. build-id
    ukap::ElfInfo info{};
    bool parsed = ukap::read_elf_info(reinterpret_cast<uint64_t>(image.data()), &info);
    check(parsed, "read_elf_info returned false");
    if (parsed) {
        char hex[2 * sizeof(info.build_id) + 1] = {0};
        static const char* digits = "0123456789abcdef";
        for (uint32_t i = 0; i < info.build_id_len; ++i) {
            hex[i * 2] = digits[info.build_id[i] >> 4];
            hex[i * 2 + 1] = digits[info.build_id[i] & 0xF];
        }
        std::printf("build-id: %s\n", hex);
        check(ukap::build_id_matches(info, ukap::kExpectedLibKolsonBuildId),
              "build-id %s does not match kExpectedLibKolsonBuildId %s",
              hex, ukap::kExpectedLibKolsonBuildId);
    }

    // 2. site expectations against the real bytes
    for (size_t i = 0; i < ukap::kSiteCount; ++i) {
        const ukap::SitePatch& s = ukap::kSites[i];
        check(s.offset + 8 <= image.size(), "%s offset out of file", s.name);
        if (s.offset + 8 > image.size()) continue;
        uint32_t got = 0;
        std::memcpy(&got, image.data() + s.offset, 4);
        check(got == s.expect, "%s @ 0x%06x: got %08x want %08x",
              s.name, s.offset, got, s.expect);
    }

    // 3. encodings, decoded by the independent table above
    const uint64_t base = 0x7A00000000ull;  // plausible 64-bit load address
    for (size_t i = 0; i < ukap::kSiteCount; ++i) {
        const ukap::SitePatch& s = ukap::kSites[i];
        uint32_t w[2] = {0, 0};
        bool ok = ukap::encode_site(s, base, w);
        check(ok, "%s encode_site returned false", s.name);
        if (!ok) continue;

        std::printf("%-20s %08x  %-14s", s.name, w[0], disasm_word(w[0]).c_str());
        if (s.patch_words == 2) {
            std::printf(" | %08x  %s", w[1], disasm_word(w[1]).c_str());
        }
        std::printf("\n");

        // Shape assertions: this is where a wrong constant in policy.cpp is
        // caught even if the encoder is right.
        const std::string d0 = disasm_word(w[0]);
        if (std::strcmp(s.name, "verifier") == 0 ||
            std::strcmp(s.name, "cdn_guard") == 0 ||
            std::strcmp(s.name, "range_check_1") == 0 ||
            std::strcmp(s.name, "range_check_2") == 0) {
            check(d0 == "mov w0, #0x1", "%s first word should be mov w0,#1, is %s",
                  s.name, d0.c_str());
            check(disasm_word(w[1]) == "ret", "%s second word should be ret", s.name);
        } else if (std::strcmp(s.name, "getSecurityStatus") == 0) {
            check(d0 == "mov w0, #0x14", "%s should return 20, is %s",
                  s.name, d0.c_str());
        } else if (std::strcmp(s.name, "prepareGameStartup") == 0) {
            check(d0 == "ret", "%s should be a bare ret", s.name);
        } else if (std::strncmp(s.name, "master_gate_tbz", 15) == 0) {
            check(d0 == "nop", "%s should be a nop, is %s", s.name, d0.c_str());
        } else if (std::strcmp(s.name, "weapon_guard_hop") == 0) {
            check(d0 == "mov w19, #0x1", "%s should set w19, is %s",
                  s.name, d0.c_str());
            check(disasm_word(w[1]).rfind("b ", 0) == 0,
                  "%s second word should be a branch", s.name);
        }
    }

    if (g_failures) {
        std::fprintf(stderr, "%d check(s) failed\n", g_failures);
        return 1;
    }
    std::printf("selftest: all checks passed\n");
    return 0;
}
