cmake_minimum_required(VERSION 3.29)
project(M02b_Ch11_Ex9_Imp_calendarType_ex_10)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(M02b_Ch11_Ex9_Imp_calendarType_ex_10
    calendarType.h
    calenderTypeImp.cpp
    dateType.h
    dateTypeImp.cpp
    dayType.h
    dayTypeImp.cpp
    extDateType.h
    extDateTypeImp.cpp
    main.cpp)
