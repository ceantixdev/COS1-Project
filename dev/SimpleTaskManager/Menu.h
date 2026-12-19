#pragma once
#include <string>
#include "TaskManager.h"

class Menu {
private:
    TaskManager manager;

    const std::string saveFilename = "tasks.txt";

    void display() const;

    bool handleAddTask();
    bool handleCompleteTask();
    bool handleDeleteTask();
    void handleSaveTasks() const;
    bool handleLoadTasks();

    bool readNumber(const std::string& prompt,
        int minimum,
        int maximum,
        int& result) const;

public:
    void run();
};