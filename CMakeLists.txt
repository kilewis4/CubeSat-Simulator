# Configure: cmake -B build
# Compile: cmake --build build


cmake_minimum_required(VERSION 3.31.11)
project(CubeSat-Simulator LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(CubeSat-Simulator src/main.cpp)
