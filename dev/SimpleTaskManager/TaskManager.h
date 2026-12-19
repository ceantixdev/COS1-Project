#pragma once
#include <string>
#include <vector>
#include "Task.h"

class TaskManager {
private:
    std::vector<Task> tasks;
    int nextId = 1;

public:
    void addTask(const std::string& name);
    void viewTasks() const;
    bool completeTask(int id);
    bool deleteTask(int id);
    bool hasTasks() const;
};