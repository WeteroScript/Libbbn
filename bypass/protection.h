#ifndef KOLSON_PROTECTION_H
#define KOLSON_PROTECTION_H

int kolson_bypass_install(void);

/* Resolved runtime base of libkolson.so, set by kolson_bypass_install. */
extern void *kolson_bypass_base;

#endif
