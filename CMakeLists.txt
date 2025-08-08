cmake_minimum_required(VERSION 3.10)
project(cli_calculator)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(cli_calculator
    src/main.cpp
    src/calculator.cpp
)
