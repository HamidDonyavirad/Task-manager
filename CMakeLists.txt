cmake_minimum_required(VERSION 3.16)
project(TaskManager)
set(CMAKE_CXX_STANDARD 20)

include_directories(include)

add_executable(TaskManager
    src/main.cpp
    src/Task.cpp
    src/Task_manager.cpp
)