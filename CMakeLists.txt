cmake_minimum_required(VERSION 3.16)
project(cpp_review_sandbox LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(demo
    src/main.cpp
    src/mathutil.cpp
    src/legacy.c
)

target_include_directories(demo PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/include")
