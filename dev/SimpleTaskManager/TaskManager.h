#pragma once
#include <string>
#include <vector>
#include "Task.h"

enum class TaskFilter {
    All,
    Pending,
    Completed
};

class TaskManager {
private:
    std::vector<Task> tasks;
    int nextId = 1;

public:
    bool addTask(const std::string& name);
    void viewTasks(TaskFilter filter = TaskFilter::All) const;
    bool completeTask(int id);
    bool deleteTask(int id);
    bool hasTasks() const;
    void viewSummary() const;
    bool saveTasks(const std::string& filename) const;
    bool loadTasks(const std::string& filename);
};