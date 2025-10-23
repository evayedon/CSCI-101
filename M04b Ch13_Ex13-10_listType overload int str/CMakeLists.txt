cmake_minimum_required(VERSION 3.29)
project(M04b_Ch13_Ex13_10_listType_overload_int_str)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(M04b_Ch13_Ex13_10_listType_overload_int_str
    listType.h
    myString.h
    myStringImp.cpp
    testProgArrayBasedList.cpp)
