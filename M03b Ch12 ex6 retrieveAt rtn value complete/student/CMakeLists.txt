cmake_minimum_required(VERSION 3.29)
project(solution)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(solution
    arrayListType.h
    arrayListTypeImp.cpp
    main.cpp
    unorderedArrayListType.h
    unorderedArrayListTypeImp.cpp)
