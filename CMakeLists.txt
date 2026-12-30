cmake_minimum_required(VERSION 3.16)
project(Project LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Project main.cpp
        core/src/date.cpp
        core/headers/date.h
        main.cpp
        core/src/item.cpp
        core/headers/item.h
        core/src/book.cpp
        core/headers/book.h
        core/src/audio_book.cpp
        core/headers/audio_book.h
        core/headers/magazine.h
)