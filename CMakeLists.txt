cmake_minimum_required(VERSION 3.16)

project(KBM2DS4 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(KBM2DS4
    src/ps4_main.cpp
    src/mapping.cpp
)

target_include_directories(KBM2DS4 PRIVATE
    src
)
