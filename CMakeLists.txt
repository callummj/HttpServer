cmake_minimum_required(VERSION 4.0)
project(HttpServer)

set(CMAKE_CXX_STANDARD 20)

include_directories(HttpServer HttpLib)
add_executable(HttpServer main.cpp
        Sensor.cpp
        Sensor.h
        Output.cpp
        Output.h)
