#include "Task.h"

Task::Task(int id, const std::string& name)
    : id(id), name(name), completed(false) {}

int Task::getId() const {
    return id;
}

const std::string& Task::getName() const {
    return name;
}

bool Task::isCompleted() const {
    return completed;
}

void Task::markComplete() {
    completed = true;
}