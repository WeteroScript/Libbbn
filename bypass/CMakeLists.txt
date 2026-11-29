cmake_minimum_required(VERSION 3.18)
project(kolson_bypass C)

# Build: нужен Android NDK (r27 — совместим с целевым тулчейном libkolson.so).
#   cmake -S bypass -B build \
#     -DCMAKE_TOOLCHAIN_FILE=$NDK/build/cmake/android.toolchain.cmake \
#     -DANDROID_ABI=arm64-v8a -DANDROID_PLATFORM=android-24 \
#     -DCMAKE_BUILD_TYPE=Release
#   cmake --build build
#
# Результат: build/libkolson-bypass.so

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

if(NOT ANDROID_ABI)
    message(FATAL_ERROR "Задайте ANDROID_ABI (arm64-v8a) и ANDROID_PLATFORM через NDK toolchain файл")
endif()

add_library(kolson-bypass SHARED
    bypass.c
    jni_gui.c
    protection.c
    arch_arm64.c
    interpose.c
)

target_include_directories(kolson-bypass PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

target_compile_options(kolson-bypass PRIVATE
    -O2 -Wall -Wextra -fPIC -fvisibility=hidden
)

target_link_libraries(kolson-bypass PRIVATE
    android log dl
)

target_compile_definitions(kolson-bypass PRIVATE __ANDROID__)

set_target_properties(kolson-bypass PROPERTIES
    PREFIX "lib"
    OUTPUT_NAME kolson-bypass
    C_SHARED_LIBRARY_SONAME "libkolson-bypass.so"
    C_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON
)
