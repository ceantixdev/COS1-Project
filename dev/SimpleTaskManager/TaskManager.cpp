#include "TaskManager.h"
#include <iostream>
#include <fstream>
#include <iomanip>
#include <sstream>
#include <limits>

bool TaskManager::addTask(const std::string& name) {
    if (nextId == std::numeric_limits<int>::max()) {
        return false;
    }

    tasks.emplace_back(nextId, name);
    ++nextId;

    return true;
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

bool TaskManager::saveTasks(const std::string& filename) const {
    std::ofstream file(filename);

    if (!file.is_open()) {
        return false;
    }

    file << nextId << ' ' << tasks.size() << '\n';

    for (const Task& task : tasks) {
        file << task.getId() << ' '
            << static_cast<int>(task.isCompleted()) << ' '
            << std::quoted(task.getName()) << '\n';
    }

    file.close();

    return !file.fail();
}

bool TaskManager::loadTasks(const std::string& filename) {
    std::ifstream file(filename);

    if (!file.is_open()) {
        return false;
    }

    std::vector<Task> loadedTasks;

    int loadedNextId;
    int taskCount;
    std::string line;

    if (!std::getline(file, line)) {
        return false;
    }

    std::istringstream header(line);

    if (!(header >> loadedNextId >> taskCount)) {
        return false;
    }

    header >> std::ws;

    if (!header.eof() || loadedNextId < 1 ||
        taskCount < 0 || taskCount >= loadedNextId) {
        return false;
    }

    for (int i = 0; i < taskCount; ++i) {
        if (!std::getline(file, line)) {
            return false;
        }

        std::istringstream record(line);

        int id;
        int completed;
        std::string name;

        if (!(record >> id >> completed)) {
            return false;
        }

        record >> std::ws;

        if (record.peek() != '"') {
            return false;
        }

        if (!(record >> std::quoted(name))) {
            return false;
        }

        record >> std::ws;

        if (!record.eof() ||
            id < 1 || id >= loadedNextId ||
            (completed != 0 && completed != 1) ||
            name.find_first_not_of(" \t\r\n\f\v") == std::string::npos) {
            return false;
        }

        for (const Task& existingTask : loadedTasks) {
            if (existingTask.getId() == id) {
                return false;
            }
        }

        Task task(id, name);

        if (completed == 1) {
            task.markComplete();
        }

        loadedTasks.push_back(task);
    }

    while (std::getline(file, line)) {
        if (line.find_first_not_of(" \t\r\n\f\v") != std::string::npos) {
            return false;
        }
    }

    if (file.bad() || !file.eof()) {
        return false;
    }

    tasks.swap(loadedTasks);
    nextId = loadedNextId;

    return true;
}