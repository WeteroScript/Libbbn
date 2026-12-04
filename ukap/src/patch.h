// ukap/patch.h
#pragma once

#include <stdint.h>
#include <stddef.h>

namespace ukap {

bool write_code(void* dst, const void* src, size_t len);
bool read_page_prot(const void* addr, int* out_prot);
bool read_code(const void* dst, void* out, size_t len);

// Encode-only helpers. Return false when the encoding cannot represent the
// requested operation from the given site; callers must treat that as a real
// failure, not a hint.
bool make_mov_w0_ret(uint64_t from, uint8_t out[8]);
bool make_mov_w0_imm_ret(uint64_t from, uint32_t imm, uint8_t out[8]);
bool make_nop(uint8_t out[4]);
bool make_mov_w19_b(uint64_t from, uint64_t target, uint8_t out[8]);

// Publish helpers. Use these instead of write_code when overwriting a
// multi-instruction site: they order the stores so that a thread which
// arrives between them still executes a valid sequence. See patch.cpp.
bool publish_mov_w0_ret(void* dst);
bool publish_mov_w0_imm_ret(void* dst, uint32_t imm);
bool publish_nop(void* dst);
bool publish_mov_w19_b(void* dst, uint64_t target);

// Trampoline bookkeeping for call-site hooks.
bool register_trampoline(void* mem, size_t len, void* replacement);
bool install_hook(void* target, void* trampoline, uint8_t original[16]);
bool restore_hook(void* target, const uint8_t original[16]);

}  // namespace ukap
