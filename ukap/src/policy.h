// ukap src/policy.h
#pragma once

#include <stdint.h>
#include <stddef.h>

namespace ukap {

// Build-id of the libkolson.so this table was derived from.
extern const char kExpectedLibKolsonBuildId[];

// Build-id of the libblackrussia-client.so the full profile assumes.
extern const char kExpectedClientBuildId[];

// Two profiles. `Safe` removes the checks that gate the launcher's security
// verdict but leaves the login-hook installation machinery alone. `Full` also
// opens that machinery, which is only correct against a client built at the
// expected offsets.
//
// The split exists because of a concrete hazard: the master gate derives
// every hook address from DAT_00969e58 (the client base). If that base is
// still zero when the gate runs, the gate would ask the hook registrar to
// place sixteen hooks at absolute addresses like 0x38afd8. Whether the
// registrar rejects those or writes them is not something to find out on a
// live device. Safe leaves the gate to fail closed.
enum class Profile { Safe, Full };

struct SitePatch {
    const char* name;
    uint32_t    offset;        // file offset, equals VA for this ELF
    uint32_t    expect;        // original first word at the site
    uint32_t    patch[2];      // replacement instruction(s)
    int         patch_words;   // 1 or 2
    Profile     profile;       // minimum profile required to apply
};

extern const SitePatch kSites[];
extern const size_t    kSiteCount;

// Fill `out` with the instruction words to write at `load_address + offset`.
bool encode_site(const SitePatch& site, uint64_t load_address, uint32_t out[2]);

}  // namespace ukap
