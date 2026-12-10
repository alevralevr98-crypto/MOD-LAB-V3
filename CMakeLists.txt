
cmake_minimum_required(VERSION 3.18)

project(MOD_LAB)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(modlab SHARED
    src/modlab.cpp
    src/modlab_native.cpp
)

find_library(log-lib log)

target_link_libraries(modlab ${log-lib})
