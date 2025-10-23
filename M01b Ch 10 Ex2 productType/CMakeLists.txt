cmake_minimum_required(VERSION 3.29)
project(student)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(student
    main.cpp
    productType.h
    productTypeImp.cpp)
