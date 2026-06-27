cmake_minimum_required(VERSION 3.16)
project(TaskManager)
set(CMAKE_CXX_STANDARD 20)

add_library(core
    src/Task.cpp
    src/TaskManager.cpp
)

target_include_directories(core PUBLIC include)

add_executable(TaskManager
    src/main.cpp
)

target_link_libraries(TaskManager PRIVATE core)