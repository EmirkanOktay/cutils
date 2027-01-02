cmake_minimum_required(VERSION 3.20)

project(cutils C)

set(CMAKE_C_STANDARD 11)

add_executable(cutils main.c
        src/echo.c
        src/include/echo.h)