cmake_minimum_required(VERSION 3.20)

project(DynamicArray)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(DynamicArray
    src/main.cpp
    DynamicArray.cpp
    DynamicArray.h
)

target_include_directories(DynamicArray PRIVATE include)