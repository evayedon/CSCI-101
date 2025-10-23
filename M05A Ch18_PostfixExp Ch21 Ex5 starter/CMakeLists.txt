cmake_minimum_required(VERSION 3.29)
project(M04a_Ch13_Example13_5_binaryOpr_Day7)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(M04a_Ch13_Example13_5_binaryOpr_Day7
    rectangleType.h
    rectangleTypeImp.cpp
    testOpOverLoadClass.cpp)
