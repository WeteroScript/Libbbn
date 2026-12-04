// ukap src/worker.cpp
#include "worker.h"
#include "elf.h"
#include "log.h"
#include "maps.h"
#include "patch.h"
#include "policy.h"

#include <pthread.h>
#include <stdint.h>
#include <string.h>
#include <unistd.h>

namespace ukap {
namespace {

constexpr const char* kKolsonModule = "libkolson.so";
constexpr const char* kClientModule = "libblackrussia-client.so";

// Bounded wait to cover load-order variance between launcher libraries, not
// to spin forever: if the module never appears, the process is running
// without it and there is nothing to do.
constexpr int kWaitIterations = 600;   // 600 * 50ms = 30s
constexpr useconds_t kWaitStepUs = 50000;

uint64_t wait_for_module(const char* name) {
    for (int i = 0; i < kWaitIterations; ++i) {
        auto maps = read_maps();
        uint64_t base = find_module_base(maps, name);
        if (base) {
            UKAP_LOGI("found %s at %p after %d ms",
                      name, reinterpret_cast<void*>(base), i * 50);
            return base;
        }
        usleep(kWaitStepUs);
    }
    UKAP_LOGW("%s did not appear within %d ms", name, kWaitIterations * 50);
    return 0;
}

void format_build_id(const ElfInfo& info, char* out, size_t out_len) {
    static const char* digits = "0123456789abcdef";
    size_t n = info.build_id_len * 2;
    if (n + 1 > out_len) n = out_len - 1;
    for (size_t i = 0; i < n / 2; ++i) {
        out[i * 2]     = digits[info.build_id[i] >> 4];
        out[i * 2 + 1] = digits[info.build_id[i] & 0xF];
    }
    out[n] = '\0';
}

void try_client(const char* what) {
    uint64_t client = wait_for_module(kClientModule);
    if (!client) {
        UKAP_LOGW("%s: %s absent, leaving the gate to fail closed", what, kClientModule);
        return;
    }
    ElfInfo info{};
    if (!read_elf_info(client, &info)) {
        UKAP_LOGW("%s: cannot read %s header", what, kClientModule);
        return;
    }
    char hex[2 * sizeof(info.build_id) + 1] = {0};
    format_build_id(info, hex, sizeof(hex));
    UKAP_LOGI("%s: %s build-id %s", what, kClientModule, hex);
}

// Apply the subset of the table at or below `max`. Returns the number of
// sites written, or -1 if verification failed before any write.
int apply_profile(uint64_t base, Profile max) {
    // Verify the whole applicable subset first. A partial application would
    // leave the process in a state that is neither stock nor patched.
    for (size_t i = 0; i < kSiteCount; ++i) {
        const SitePatch& s = kSites[i];
        if (static_cast<int>(s.profile) > static_cast<int>(max)) continue;
        uint64_t addr = base + s.offset;
        uint32_t got = 0;
        if (!read_code(reinterpret_cast<const void*>(addr), &got, sizeof(got)) ||
            got != s.expect) {
            UKAP_LOGE("verify %-20s @ %p: got %08x want %08x",
                      s.name, reinterpret_cast<void*>(addr), got, s.expect);
            return -1;
        }
    }
    UKAP_LOGI("verified %s profile", max == Profile::Full ? "full" : "safe");

    int written = 0;
    for (size_t i = 0; i < kSiteCount; ++i) {
        const SitePatch& s = kSites[i];
        if (static_cast<int>(s.profile) > static_cast<int>(max)) continue;

        uint64_t addr = base + s.offset;
        uint32_t words[2] = {0, 0};
        if (!encode_site(s, base, words)) {
            UKAP_LOGE("%-20s @ %p: encode failed", s.name, reinterpret_cast<void*>(addr));
            continue;
        }

        void* p = reinterpret_cast<void*>(addr);
        bool ok;
        if (s.patch_words == 2) {
            // Second word first. See patch.cpp: the intermediate state after
            // the first store must be a valid, returning instruction stream.
            ok = write_code(static_cast<uint8_t*>(p) + 4, &words[1], 4) &&
                 write_code(p, &words[0], 4);
        } else {
            ok = write_code(p, &words[0], 4);
        }
        if (ok) {
            UKAP_LOGI("%-20s @ %p patched", s.name, p);
            ++written;
        } else {
            UKAP_LOGE("%-20s @ %p: write failed", s.name, p);
        }
    }
    return written;
}

void* worker_main(void* /*arg*/) {
    UKAP_LOGI("worker started");

    uint64_t kolson = wait_for_module(kKolsonModule);
    if (!kolson) {
        UKAP_LOGE("nothing to do");
        return nullptr;
    }

    ElfInfo kolson_info{};
    if (!read_elf_info(kolson, &kolson_info)) {
        UKAP_LOGE("cannot read %s header; refusing to patch", kKolsonModule);
        return nullptr;
    }
    char hex[2 * sizeof(kolson_info.build_id) + 1] = {0};
    format_build_id(kolson_info, hex, sizeof(hex));
    UKAP_LOGI("%s build-id %s", kKolsonModule, hex);

    if (!build_id_matches(kolson_info, kExpectedLibKolsonBuildId)) {
        UKAP_LOGW("build-id differs from the table target; not patching");
        return nullptr;
    }

    // Safe profile first. It cannot break anything that is not already
    // broken: the login-hook machinery is left closed, so the gate stops on
    // its own range checks and reports failure, which is the stock behaviour
    // on a client it cannot verify.
    int safe_written = apply_profile(kolson, Profile::Safe);
    if (safe_written < 0) {
        UKAP_LOGE("safe profile verification failed; nothing written");
        return nullptr;
    }
    UKAP_LOGI("safe profile applied: %d sites", safe_written);

    // Decide whether the full profile is safe. It is only safe when the
    // client the gate will hook is the build the offsets assume, because the
    // gate computes all sixteen hook addresses from the client base and would
    // otherwise place them at bytes that are not function entries.
    uint64_t client = wait_for_module(kClientModule);
    if (!client) {
        UKAP_LOGW("%s absent; staying on safe profile", kClientModule);
        flush_ring();
        return nullptr;
    }
    ElfInfo client_info{};
    if (!read_elf_info(client, &client_info)) {
        UKAP_LOGW("cannot read %s header; staying on safe profile", kClientModule);
        flush_ring();
        return nullptr;
    }
    memset(hex, 0, sizeof(hex));
    format_build_id(client_info, hex, sizeof(hex));
    UKAP_LOGI("%s build-id %s", kClientModule, hex);

    if (!build_id_matches(client_info, kExpectedClientBuildId)) {
        UKAP_LOGW("client build-id is not the expected one; staying on safe profile");
        UKAP_LOGW("this means the login hooks will not be installed");
        flush_ring();
        return nullptr;
    }

    UKAP_LOGI("client matches; upgrading to full profile");
    int full_written = apply_profile(kolson, Profile::Full);
    if (full_written < 0) {
        UKAP_LOGE("full profile verification failed; safe profile remains in place");
        flush_ring();
        return nullptr;
    }
    UKAP_LOGI("full profile applied: %d sites", full_written);
    flush_ring();
    return nullptr;
}

}  // namespace

void start_worker(void* /*vm*/) {
    pthread_t tid{};
    pthread_attr_t attr{};
    pthread_attr_init(&attr);
    pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);
    pthread_attr_setstacksize(&attr, 256 * 1024);
    int rc = pthread_create(&tid, &attr, &worker_main, nullptr);
    pthread_attr_destroy(&attr);
    if (rc != 0) {
        UKAP_LOGE("pthread_create failed: %d", rc);
    }
}

}  // namespace ukap
