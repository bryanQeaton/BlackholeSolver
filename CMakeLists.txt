cmake_minimum_required(VERSION 4.2)
project(blackhole)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_FLAGS_DEBUG "-O1")
set(CMAKE_CXX_FLAGS_RELEASE "-O3 -march=native -DNDEBUG")
set(CMAKE_EXE_LINKER_FLAGS "-static")

add_executable(blackhole main.cpp
        position.h
        perft.h
        search.h)
