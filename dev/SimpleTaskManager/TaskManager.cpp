#include "TaskManager.h"
#include <iostream>

void TaskManager::addTask(const std::string& name) {
    tasks.emplace_back(nextId, name);
    ++nextId;
}

void TaskManager::viewTasks() const {
    if (tasks.empty()) {
        std::cout << "No tasks available. Add a task first.\n";
        return;
    }

    std::cout << "\n--- Task List ---\n";

    for (const Task& task : tasks) {
        std::cout << task.getId() << ". "
            << task.getName()
            << (task.isCompleted() ? " [Complete]" : " [Pending]")
            << '\n';
    }
}

bool TaskManager::completeTask(int id) {
    for (Task& task : tasks) {
        if (task.getId() == id) {
            task.markComplete();
            return true;
        }
    }

    return false;
}

bool TaskManager::deleteTask(int id) {
    for (auto it = tasks.begin(); it != tasks.end(); ++it) {
        if (it->getId() == id) {
            tasks.erase(it);
            return true;
        }
    }

    return false;
}

bool TaskManager::hasTasks() const {
    return !tasks.empty();
}