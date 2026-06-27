#include "task_manager.hpp"
#include "storage.hpp"

int main(){
    TaskManager manager;

    manager.add_task(Task("Learn C++"));
    manager.add_task(Task("Learn C"));

    manager.show_task();

    Storage::save(
        manager.getTasks(),
        "data/tasks.txt"
    );

    return 0;

}