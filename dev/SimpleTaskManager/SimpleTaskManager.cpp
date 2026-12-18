#include <iostream>
#include "Task.h"

int main() {
    Task task(1, "Sample task");

    std::cout << task.getId() << ". "
        << task.getName() << '\n';

    return 0;
}