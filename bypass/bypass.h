#ifndef KOLSON_BYPASS_H
#define KOLSON_BYPASS_H

/*
 * bypass.h — public API of libkolson-bypass.so.
 *
 * kolson_bypass_install() resolves libkolson.so's runtime base and patches the
 * protection functions named in addr.h so they report "all clear".
 *
 * Intended to be called from the library constructor so activation is
 * automatic on load (LD_PRELOAD / dlopen before libkolson.so).
 */

#ifdef __cplusplus
extern "C" {
#endif

int kolson_bypass_install(void);

/* Run every detour once and report which protection points were neutralised. */
int kolson_bypass_selftest(void);

#ifdef __cplusplus
}
#endif

#endif
