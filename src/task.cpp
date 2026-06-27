#include "task.hpp"

Task::Task(const std::string& title) //constructor
    : title(title) //initializer list
{

}   

std::string Task::getline() const {
    return title;
}
