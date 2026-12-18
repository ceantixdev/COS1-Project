#pragma once
#include "TaskManager.h"

class Menu {
private:
    TaskManager manager;
    void display() const;

public:
    void run();
};