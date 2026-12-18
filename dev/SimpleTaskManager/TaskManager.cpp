#include "TaskManager.h"
#include <iostream>

void TaskManager::addTask(const std::string& name) {
    tasks.emplace_back(nextId, name);
    ++nextId;
}

void TaskManager::viewTasks() const {
    for (const Task& task : tasks) {
        std::cout << task.getId() << ". "
            << task.getName()
            << (task.isCompleted() ? " [Complete]" : " [Pending]")
            << '\n';
    }
}