# @file CMakeList.txt config file for Base32 module
#
# copyright © 2025 by Hatem Nabli
cmake_minimum_required(VERSION 3.8)
set(this Base32)

set(Headers
    include/Base32/Base32.hpp
)

set(Sources
    include/Base32.cpp
)

add_library(${this} STATIC ${Headers} ${Sources})
set_target_properties(${this} PROPERTIES FOLDER Libraries)

target_include_directories(${this} PUBLIC include)