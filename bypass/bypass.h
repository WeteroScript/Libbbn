#ifndef KOLSON_BYPASS_H
#define KOLSON_BYPASS_H

/*
 * bypass.h — публичный API libkolson-bypass.so.
 *
 * kolson_bypass_install() находит базу libkolson.so через /proc/self/maps и
 * ставит инлайн-хуки на функции защиты (задаются в addr.h).
 * Идемпотентен: повторный вызов не ломает уже поставленные хуки.
 */

#ifdef __cplusplus
extern "C" {
#endif

int kolson_bypass_install(void);

/* Текущая runtime-база libkolson.so, выставляется kolson_bypass_install(). */
extern void *kolson_bypass_base;

#ifdef __cplusplus
}
#endif

#endif
