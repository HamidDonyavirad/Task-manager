#pragma once

#include <vector>
#include <string>
#include "task.hpp"

class Storage {
    public:
        static void save(
            const std::vector <Task>& tasks,
            const std::string& filemane
        );

};