#include "TaskManager.h"
#include <iostream>

void TaskManager::addTask(const std::string& name) {
    tasks.emplace_back(nextId, name);
    ++nextId;
}

void TaskManager::viewTasks(TaskFilter filter) const {
    if (tasks.empty()) {
        std::cout << "No tasks available. Add a task first.\n";
        return;
    }

    std::cout << "\n--- Task List ---\n";

    bool found = false;

    for (const Task& task : tasks) {
        if (filter == TaskFilter::Pending && task.isCompleted()) {
            continue;
        }

        if (filter == TaskFilter::Completed && !task.isCompleted()) {
            continue;
        }

        found = true;

        std::cout << task.getId() << ". "
            << task.getName()
            << (task.isCompleted() ? " [Complete]" : " [Pending]")
            << '\n';
    }

    if (!found) {
        std::cout << "No tasks match the selected filter.\n";
    }
}

void TaskManager::viewSummary() const {
    std::size_t completed = 0;

    for (const Task& task : tasks) {
        if (task.isCompleted()) {
            ++completed;
        }
    }

    std::size_t total = tasks.size();
    std::size_t pending = total - completed;

    std::cout << "\n--- Task Summary ---\n";
    std::cout << "Total Tasks: " << total << '\n';
    std::cout << "Completed Tasks: " << completed << '\n';
    std::cout << "Pending Tasks: " << pending << '\n';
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