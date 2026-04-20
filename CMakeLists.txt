cmake_minimum_required(VERSION 3.20)
project(Calculator VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)
add_compile_options(-Wall -Wextra)

add_executable(calc
    src/main.cpp
    src/lexer.cpp
    src/parser.cpp
)

target_include_directories(calc PRIVATE include/)