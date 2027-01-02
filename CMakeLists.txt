cmake_minimum_required(VERSION 3.20)

project(cutils C)

set(CMAKE_C_STANDARD 11)

add_executable(cutils main.c
        src/echo.c
        include/echo.h
        include/version.h
        include/help.h
        src/help.c)