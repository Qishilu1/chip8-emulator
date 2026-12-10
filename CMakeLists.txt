cmake_minimum_required(VERSION 3.20)
project(chip8 LANGUAGES C)

set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(SDL3 REQUIRED)

add_executable(chip8 src/main.c)
target_link_libraries(chip8 PRIVATE SDL3::SDL3)
target_compile_options(chip8 PRIVATE -Wall -Wextra)
