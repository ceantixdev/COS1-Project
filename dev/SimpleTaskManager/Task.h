#pragma once
#include <string>

class Task {
private:
    int id;
    std::string name;
    bool completed;

public:
    Task(int id, const std::string& name);

    int getId() const;
    const std::string& getName() const;
    bool isCompleted() const;
    void markComplete();
};