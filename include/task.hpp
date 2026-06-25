#pragma once
#include <string>


/*Why a class?
Because a task is a real project entity*/
class Task {
    public:
        Task(const std::string& title);

        std::string getline() const;
    private:
        std::string title;    
};
