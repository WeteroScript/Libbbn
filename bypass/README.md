# kolson_bypass

Библиотека, которая снимает три клиентские проверки `libkolson.so` (Neizzir DM) — те, что подтверждены дизассемблером. Работает в памяти процесса (`.init_array` + `JNI_OnLoad`) и офлайн по файлу `.so`.

Адреса привязаны к сборке `libkolson.so` с SHA-256 `cb6ce6260e85c4475785ef19c386d129efb3c2ca82a7d221e9ddb76159bd02db`. На другой сборке патчер ничего не пишет: сначала сверяются исходные слова во всех точках.

## Что меняется

| группа | адрес | было | стало | эффект |
|---|---|---|---|---|
| `weapon` | `0x2cc874` | `ldr w0,[x8,#0x200]` | `mov w0,wzr` | геттер кэша `0x859200` всегда 0 → `weapon_tamper` не попадает в findings |
| `mask` | `0x1f7e64` | `and w8,w20,#0x3f` | `mov w8,wzr` | байт маски в снимке `0x8496d0+8` равен нулю |
| `mask` | `0x1f7ebc` | `mov w0,w20` | `mov w0,wzr` | маска, возвращаемая сборщику билета, равна нулю |
| `prepare` | `0x4189dc` | `mov w19,w0` | `mov w19,#1` | `nativePrepare(J,String,[B)Z` возвращает 1 даже при несовпадении токена/фазы |

Строка findings (`su`, `root_pkg`, `tool_pkg`, `tracer`, `mem_access`) этими патчами не чистится.

## Сборка

Непрерывная сборка — `.github/workflows/build.yml`: GitHub Actions, `ubuntu-latest`, NDK с образа (fallback — закреплённый r26d), API 24. Запуск на каждый push и на теги `v*`; на теге публикуется release с артефактами и `sha256sums.txt`. Хэши и список `NEEDED` печатаются в summary прогона и в check-аннотации.

| артефакт | чем собрано | размер | sha256 | зависимости |
|---|---|---|---|---|
| `libkolson_bypass.so` | NDK clang, `aarch64-linux-android24`, JNI | 10 896 | `d4f164fbbae025805e4cded9babb4820b2c5a49a0f94f284e6e4d5f97f935d75` | `libc.so`, `libdl.so` |
| `libkolson_bypass_bare.so` | NDK clang, `-nostdlib` | 5 560 | `c081f4fa249d92e54581127a80d6a5941edce46027476703c28533f128a02562` | нет |
| `libkolson_bypass-cmake.so` | CMake + `android.toolchain.cmake`, `arm64-v8a` | — | — | `libc.so`, `libdl.so` |
| `libkolson.patched.so` | офлайн-патчер на хосте, 4/4 точек | 8 647 560 | `6d3d0bb08b4f7f9ac695ea8e9a8fdc53f4be35b95bde87997793c60bba990043` | — |

Что проверяет CI, помимо компиляции:

- `Machine: AArch64`, наличие `SONAME`, у `bare`-варианта — отсутствие `DT_NEEDED`, у JNI-варианта — зависимости только из bionic;
- CMake-сборка тем же исходником (`bypass/CMakeLists.txt`);
- `javac -Xlint:all` для `KolsonBypass.java`;
- sha256 входной `libkolson.so` до патча (иначе шаг падает — адреса привязаны к сборке);
- офлайн-патч и сверка четырёх слов в результате;
- хостовый самотест на смапленном образе (4/4).

Локально:

```sh
sh bypass/build.sh                              # Zig из PyPI, только freestanding
ANDROID_NDK=~/android-ndk sh bypass/build.sh    # NDK: JNI-вариант + freestanding
```

`build.sh` пишет в `bypass/prebuilt/`, печатает sha256, `Machine`, список `NEEDED` и прогоняет самотест на `libkolson.so` из корня репозитория, если он там есть. Версия Zig воспроизводима бит-в-бит, но даёт другой файл, чем NDK (`19 680` байт, sha256 `0152e8a6…87cdc6`), — это та же логика, другая линковка.

## Использование

```java
System.loadLibrary("kolson");         // libkolson.so должна быть загружена первой
System.loadLibrary("kolson_bypass");  // .init_array и JNI_OnLoad патчат её на месте
```

Коды возврата `kolson_bypass_refresh()`: `0` — заплачено, `2` — сборка не совпала, `3` — `mprotect` не удался, `4` — `libkolson.so` не загружена.

Порядок работы: разбор `/proc/self/maps` (сырые `openat/read`), сверка четырёх слов, `mprotect(PROT_READ|PROT_WRITE|PROT_EXEC)` со страницей 4K → 16K → 64K (первая удачная), запись, `ic ivau` + `dsb ish; isb`, возврат `PROT_READ|PROT_EXEC`.

Логи идут в fd 2 — на Android это обычно `/dev/null`, на хосте видно.

## Офлайн-режим

Отдельная сборка под хост (`kolson_bypass.c`, нужен gcc):

```sh
gcc -std=c11 -O2 -Wall -Wextra -o kolson_bypass bypass/kolson_bypass.c
./kolson_bypass libkolson.so libkolson.patched.so [all|weapon,mask,prepare]
```

Коды: `0` — заплачено, `1` — ошибка файла, `2` — несовпадение сборки (ничего не записано), `64` — аргументы.

## Самотест

`bypass/host_test.c` маппит `libkolson.so` в процесс и прогоняет тот же код, что и на устройстве (кроме `ic ivau` и JNI):

```
$ ./host_test libkolson.so
kolson base 0x00007f3297c00000
kolson patched sites 0x0000000000000004
  weapon   0x002cc874  b9420100 -> 2a1f03e0  ok
  mask     0x001f7e64  12001688 -> 2a1f03e8  ok
  mask     0x001f7ebc  2a1403e0 -> 2a1f03e0  ok
  prepare  0x004189dc  2a0003f3 -> 52800033  ok
result: 4/4 sites patched in mapped image
```

## Файлы

| файл | назначение |
|---|---|
| `kolson_bypass_bare.c` | freestanding AArch64, сырые syscall, сборка под Android |
| `kolson_bypass.c` | версия с libc/JNI для NDK и офлайн-патча |
| `host_test.c` | хостовый самотест того же кода |
| `build.sh` | сборка артефакта + самотест |
| `CMakeLists.txt`, `Android.mk` | сборка NDK |
| `KolsonBypass.java` | обёртка для варианта с JNI |
| `prebuilt/libkolson_bypass_bare.so` | собранный freestanding-артефакт |

## Границы

- Патчится только клиент; решение о билете принимает сервер.
- Подпись Ed25519 (`verifyEd25519`, `KolsonServerPolicySync`) не затрагивается.
- На устройстве не запускалось: проверены сборка, отсутствие зависимостей и полный путь патча на хосте (4/4 точки).
