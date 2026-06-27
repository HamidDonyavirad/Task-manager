#pragma once
#include <vector>
#include "task.hpp"

class TaskManager{
    public:
        void add_task(const Task& task);

        void show_task() const;

    private:
        std::vector<Task> tasks;    
};