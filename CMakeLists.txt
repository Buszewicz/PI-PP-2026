cmake_minimum_required(VERSION 3.16)
project(Project LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Project main.cpp
        core/src/Date.cpp
        core/headers/Date.h
)