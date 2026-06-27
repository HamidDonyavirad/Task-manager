#include <iostream>
#include "task_manager.hpp"

void TaskManager::add_task(const Task& task){
    tasks.push_back(task);
}

void TaskManager::show_task() const{
    for (const auto& task:tasks){
        std::cout<<"- "<<task.getline()<<std::endl;
    }
}

const std::vector<Task>& TaskManager::getTasks() const {
    return tasks;
}