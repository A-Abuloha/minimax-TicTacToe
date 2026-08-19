cmake_minimum_required(VERSION 3.20)
project(TicTacToeAI CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
        raylib
        URL      https://github.com/raysan5/raylib/archive/refs/tags/5.5.tar.gz
        DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)

set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(raylib)

add_executable(TicTacToeAI
        main.cpp
        Board.cpp
        Board.h
        AI.cpp
        AI.h
)

target_link_libraries(TicTacToeAI PRIVATE raylib)