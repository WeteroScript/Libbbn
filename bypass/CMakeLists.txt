cmake_minimum_required(VERSION 3.18)
project(kolson_bypass C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_library(kolson_bypass SHARED kolson_bypass.c)

target_compile_options(kolson_bypass PRIVATE
    -Wall -Wextra -O2 -fvisibility=hidden -fPIC)

# The patcher only needs libc/libdl; logging goes through liblog on Android.
if(ANDROID)
    target_link_libraries(kolson_bypass PRIVATE log)
endif()
