cmake_minimum_required(VERSION 3.16)

# Unix Makefiles treat ':' as special. A ':' inside a path (e.g. a folder named
# "C:C++ Project") breaks generated build.make (GNU Make: target pattern contains no '%').
# Drive-style "C:/..." is fine; "…/C:…" is not.
if(CMAKE_GENERATOR STREQUAL "Unix Makefiles" AND CMAKE_HOST_UNIX)
    if(CMAKE_SOURCE_DIR MATCHES ":[^/\\\\]" OR CMAKE_BINARY_DIR MATCHES ":[^/\\\\]")
        message(FATAL_ERROR
            "Unix Makefiles cannot build when the source or build path contains ':' "
            "(see your path below). Use the Ninja generator instead, or move the repo.\n"
            "  cmake -G Ninja -S . -B build && cmake --build build\n"
            "Install Ninja if needed (e.g. brew install ninja).\n"
            "CMAKE_SOURCE_DIR=${CMAKE_SOURCE_DIR}\n"
            "CMAKE_BINARY_DIR=${CMAKE_BINARY_DIR}")
    endif()
endif()

project(cpp_review_sandbox LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(demo
    src/main.cpp
    src/mathutil.cpp
    src/version.c
    src/legacy.c
)

target_include_directories(demo PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/include")
