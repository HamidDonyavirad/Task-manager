add_library(core
    task.cpp
    task_manager.cpp
    storage.cpp
)

target_include_directories(core PUBLIC
    ${PROJECT_SOURCE_DIR}/include
)

add_executable(TaskManager
    main.cpp
)

target_link_libraries(TaskManager PRIVATE core)