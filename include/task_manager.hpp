#pragma once
#include <vector>
#include "task.hpp"

class TaskManager{
    public:
        void add_task(const Task& task);

        void show_task() const;
        const std::vector<Task>& getTasks() const;

    private:
        std::vector<Task> tasks;    
};