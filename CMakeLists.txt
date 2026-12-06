cmake_minimum_required(VERSION 3.16)

project(KBM2DS4 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(kbm_mapping
    src/mapping.cpp
)

target_include_directories(kbm_mapping PUBLIC src)

add_executable(KBM2DS4
    src/ps4_main.cpp
)

target_link_libraries(KBM2DS4 PRIVATE kbm_mapping)

enable_testing()

add_executable(mapping_test
    tests/ps4_mapping_test.cpp
)

target_link_libraries(mapping_test PRIVATE kbm_mapping)

add_test(NAME mapping_test COMMAND mapping_test)
