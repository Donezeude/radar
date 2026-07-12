cmake_minimum_required(VERSION 4.3)

project(Radar)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(radar main.cpp signal.cpp channel.cpp detector.cpp)
