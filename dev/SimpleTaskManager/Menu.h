#pragma once
#include <string>
#include "TaskManager.h"

class Menu {
private:
    TaskManager manager;

    void display() const;

    bool handleAddTask();
    bool handleCompleteTask();
    bool handleDeleteTask();

    bool readNumber(const std::string& prompt,
        int minimum,
        int maximum,
        int& result) const;

public:
    void run();
};