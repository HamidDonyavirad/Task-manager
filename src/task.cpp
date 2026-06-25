#include "task.hpp"

Task::Task(const std::string& title)
    : title(title)
{

}   

std::string Task::getline() const {
    return title;
}
