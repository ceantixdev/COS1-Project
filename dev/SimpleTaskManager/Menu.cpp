#include "Menu.h"
#include <iostream>
#include <string>

void Menu::display() const {
    std::cout << "\n=== Simple Task Manager ===\n"
        << "1. Add a task\n"
        << "2. View all tasks\n"
        << "3. Exit\n"
        << "Enter your choice: ";
}

void Menu::run() {
    std::string choice;

    while (true) {
        display();

        if (!std::getline(std::cin, choice)) {
            return;
        }

        if (choice == "1") {
            std::string name;

            std::cout << "Enter task name: ";

            if (!std::getline(std::cin, name)) {
                return;
            }

            manager.addTask(name);
            std::cout << "Task added.\n";
        }
        else if (choice == "2") {
            manager.viewTasks();
        }
        else if (choice == "3") {
            std::cout << "Goodbye!\n";
            return;
        }
        else {
            std::cout << "Invalid choice. Try again.\n";
        }
    }
}