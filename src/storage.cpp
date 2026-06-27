#include "storage.hpp"

#include <fstream>

void Storage::save(
    const std::vector <Task>& tasks,
    const std::string& filename
){
    std::ofstream file (filename);
    for (const auto& task:tasks){
        file<< task.getline()<<"\n";
    }
}

