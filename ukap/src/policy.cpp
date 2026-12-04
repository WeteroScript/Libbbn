// ukap src/policy.cpp
#include "policy.h"

namespace ukap {
namespace {

constexpr uint32_t kPaciasp = 0xD503233F;
constexpr uint32_t kRet     = 0xD65F03C0;
constexpr uint32_t kNop     = 0xD503201F;

constexpr uint32_t kVerifierOff        = 0x02FFC54u;
constexpr uint32_t kCdnGuardOff        = 0x02FEB44u;
constexpr uint32_t kPrepareStartupOff  = 0x03B0838u;
constexpr uint32_t kRangeCheck1Off     = 0x0392DECu;
constexpr uint32_t kRangeCheck2Off     = 0x0394BA8u;
constexpr uint32_t kMasterGateTbz1Off  = 0x0395A94u;
constexpr uint32_t kMasterGateTbz2Off  = 0x0395AA0u;
constexpr uint32_t kMasterGateTbz3Off  = 0x0395AACu;

// Weapon guard: inside the body after the null check, on the path that would
// set w19 = 0. Jumping to the epilogue with w19 = 1 keeps the mutex taken at
// entry and released at exit balanced.
constexpr uint32_t kWeaponGuardHop  = 0x02CC8B8u;
constexpr uint32_t kWeaponGuardExit = 0x02CC8D0u;

uint32_t movz_w(uint8_t rd, uint16_t imm) {
    return 0x52800000u | (static_cast<uint32_t>(imm) << 5) | rd;
}

uint32_t b_insn(uint64_t from, uint64_t to) {
    int64_t delta = static_cast<int64_t>(to) - static_cast<int64_t>(from);
    return 0x14000000u | (static_cast<uint32_t>(delta >> 2) & 0x03FFFFFFu);
}

}  // namespace

const char kExpectedLibKolsonBuildId[] =
    "7525fb70c2dbe3fbe5c8d65c7ffa8b33dabab17e";

const char kExpectedClientBuildId[] =
    "2d340f144fc487995cd9df12a2aeb7caf686ce6a";

// Offsets are file offsets into libkolson.so, which for this ELF equal the
// virtual addresses of the first LOAD segment. `expect` is the first word at
// the site in the build named above; a mismatch aborts the patch, so this
// table cannot be applied to a different build by accident.
const SitePatch kSites[] = {
    // verifier: entry. The body locks at 0x2FFC84 and unlocks at 0x2FFF70;
    // neither runs, so no lock is left held.
    {"verifier",           kVerifierOff,       kPaciasp, {movz_w(0, 1),  kRet}, 2, Profile::Safe},

    // cdn_guard: entry, same reasoning.
    {"cdn_guard",          kCdnGuardOff,       kPaciasp, {movz_w(0, 1),  kRet}, 2, Profile::Safe},

    // prepareGameStartupNative: entry, returns void. Skips the cdn_guard
    // call the launcher makes on the way to starting the game.
    {"prepareGameStartup", kPrepareStartupOff, kPaciasp, {kRet, 0}, 1, Profile::Safe},

    // getSecurityStatus is deliberately absent.
    //
    // Two reasons. It shares the 4K page at 0x3AF000 with JNI_OnLoad, so any
    // permission change there risks faulting the linker's own entry into the
    // library. And it is not needed: the status it returns is derived from the
    // same two flags the verifier sets on success, and a stubbed verifier
    // leaves those flags clear, so the function honestly reports "not ready"
    // either way. Patching it would only replace an honest 10 with a lie, at
    // the cost of touching the hottest page in the module.

    // range checks: entry, return 1.
    {"range_check_1",      kRangeCheck1Off,    kPaciasp, {movz_w(0, 1), kRet}, 2, Profile::Full},
    {"range_check_2",      kRangeCheck2Off,    kPaciasp, {movz_w(0, 1), kRet}, 2, Profile::Full},

    // master gate: the three branch-on-false sites that abandon the gate.
    // Nop them so the gate continues. Valid only in Full, where the client
    // base has been confirmed and the offsets are real.
    {"master_gate_tbz1",   kMasterGateTbz1Off, 0x360025A0u, {kNop, 0}, 1, Profile::Full},
    {"master_gate_tbz2",   kMasterGateTbz2Off, 0x36002540u, {kNop, 0}, 1, Profile::Full},
    {"master_gate_tbz3",   kMasterGateTbz3Off, 0x360024A0u, {kNop, 0}, 1, Profile::Full},

    // weapon guard: see kWeaponGuardExit above.
    {"weapon_guard_hop",   kWeaponGuardHop,    0xB0002C76u, {movz_w(19, 1), 0}, 2, Profile::Full},
};

const size_t kSiteCount = sizeof(kSites) / sizeof(kSites[0]);

bool encode_site(const SitePatch& site, uint64_t load_address, uint32_t out[2]) {
    out[0] = site.patch[0];
    out[1] = site.patch[1];

    if (site.offset == kWeaponGuardHop) {
        uint64_t from = load_address + kWeaponGuardHop + 4;
        uint64_t to   = load_address + kWeaponGuardExit;
        int64_t delta = static_cast<int64_t>(to) - static_cast<int64_t>(from);
        if (delta % 4 != 0) return false;
        if (delta < -(1LL << 27) || delta >= (1LL << 27)) return false;
        out[1] = b_insn(from, to);
    }
    return true;
}

}  // namespace ukap
