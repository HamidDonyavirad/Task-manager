#include "task_manager.hpp"

int main(){
    TaskManager manager;

    manager.add_task(Task("Learn C++"));
    manager.add_task(Task("Learn C"));

    manager.show_task();

    return 0;

}