cmake_minimum_required(VERSION 3.18)
project(kolson_bypass C)

# Build: needs the Android NDK (r27 matches the target toolchain).
#   cmake -S bypass -B build \
#     -DCMAKE_TOOLCHAIN_FILE=$NDK/build/cmake/android.toolchain.cmake \
#     -DANDROID_ABI=arm64-v8a -DANDROID_PLATFORM=android-24 \
#     -DCMAKE_BUILD_TYPE=Release
#   cmake --build build

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

if(NOT ANDROID_ABI)
    message(FATAL_ERROR "Set ANDROID_ABI (e.g. arm64-v8a) and ANDROID_PLATFORM via NDK toolchain file")
endif()

add_library(kolson-bypass SHARED
    bypass.c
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
    CXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON
)

# Exported symbols (the constructor runs on load; nothing else is required).
set_target_properties(kolson-bypass PROPERTIES C_VISIBILITY_PRESET hidden)
