cmake_minimum_required(VERSION 3.18)
project(ukap LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

# Optimise for size. Nothing here uses exceptions or RTTI, so they are off:
# smaller binary, and no unwinder is pulled in for a library that never throws.
set(CMAKE_CXX_FLAGS_RELEASE "-Os -fno-exceptions -fno-rtti -fvisibility=hidden -fvisibility-inlines-hidden")

# Sources shared between the device library and the host selftest. None of
# these touch <jni.h>, which is why the selftest can build without an NDK.
set(UKAP_CORE_SOURCES
    src/policy.cpp
    src/patch.cpp
    src/elf.cpp
    src/maps.cpp
    src/log.cpp
    src/worker.cpp
)

# The device library. main.cpp is the only translation unit that needs
# <jni.h>, so this target exists only when the NDK toolchain is in use.
if(ANDROID)
    add_library(ukap SHARED
        src/main.cpp
        ${UKAP_CORE_SOURCES}
    )

    set_target_properties(ukap PROPERTIES
        CXX_VISIBILITY_PRESET hidden
        VISIBILITY_INLINES_HIDDEN ON
        OUTPUT_NAME ukap
        PREFIX "lib"
        SUFFIX ".so"
    )

    target_include_directories(ukap PRIVATE src)

    find_library(LOG_LIB log)
    if(LOG_LIB)
        target_link_libraries(ukap PRIVATE ${LOG_LIB})
    endif()
    target_link_libraries(ukap PRIVATE dl)

    # 16 KB page alignment: required for freshly built modules on devices with
    # 16 KB pages, harmless elsewhere.
    target_link_options(ukap PRIVATE
        "-Wl,-z,max-page-size=16384"
        "-Wl,-z,common-page-size=16384"
        "-Wl,--build-id=sha1"
        "-Wl,-z,noexecstack"
        "-Wl,-z,relro"
        "-Wl,-z,now"
    )

    if(NOT CMAKE_BUILD_TYPE STREQUAL "Debug")
        target_link_options(ukap PRIVATE "-Wl,--strip-all")
    endif()
endif()

# Selftest: a host binary, not part of the .so. It parses the libkolson.so that
# ships in this repository, proves the offset table still matches it, then
# decodes every replacement word with an independent encoder. CI runs it before
# any artifact is published, so a stale table fails the build instead of
# reaching a device.
option(UKAP_BUILD_SELFTEST "Build the host selftest" OFF)
if(UKAP_BUILD_SELFTEST AND NOT ANDROID)
    add_executable(ukap_selftest
        tests/selftest.cpp
        tests/log_host.cpp
        ${UKAP_CORE_SOURCES}
    )
    target_include_directories(ukap_selftest PRIVATE src tests/host_include)
endif()
