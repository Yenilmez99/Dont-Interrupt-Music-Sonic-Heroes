cmake_minimum_required(VERSION 3.15)

project(Dont_Interrupt_Music_workplace LANGUAGES CXX)
set(CMAKE_CXX_STANDART 17)
set(CMAKE_CXX_STANDART_REQUIRED ON)

add_library(Dont_Interrupt_Music SHARED src/main.cpp)

target_include_directories(Dont_Interrupt_Music PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")