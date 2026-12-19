#include "Menu.h"
#include <iostream>
#include <string>
#include <stdexcept>

void Menu::display() const {
    std::cout << "\n=== Simple Task Manager ===\n"
        << "1. Add a task\n"
        << "2. View all tasks\n"
        << "3. Mark a task as complete\n"
        << "4. Delete a task\n"
        << "5. Exit\n"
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

            if (name.find_first_not_of(" \t\r\n") == std::string::npos) {
                std::cout << "Task name cannot be empty.\n";
                continue;
            }

            manager.addTask(name);
            std::cout << "Task added.\n";
        }
        else if (choice == "2") {
            manager.viewTasks();
        }
        else if (choice == "3") {
            std::string input;

            std::cout << "Enter task ID: ";

            if (!std::getline(std::cin, input)) {
                return;
            }

            try {
                std::size_t position;
                int id = std::stoi(input, &position);

                if (position != input.length() || id <= 0) {
                    throw std::invalid_argument("Invalid ID");
                }

                if (manager.completeTask(id)) {
                    std::cout << "Task marked as complete.\n";
                }
                else {
                    std::cout << "Task not found.\n";
                }
            }
            catch (const std::exception&) {
                std::cout << "Please enter a valid positive task ID.\n";
            }
        }
        else if (choice == "4") {
            std::string input;

            std::cout << "Enter task ID to delete: ";

            if (!std::getline(std::cin, input)) {
                return;
            }

            try {
                std::size_t position;
                int id = std::stoi(input, &position);

                if (position != input.length() || id <= 0) {
                    throw std::invalid_argument("Invalid ID");
                }

                if (manager.deleteTask(id)) {
                    std::cout << "Task deleted.\n";
                }
                else {
                    std::cout << "Task not found.\n";
                }
            }
            catch (const std::exception&) {
                std::cout << "Please enter a valid positive task ID.\n";
            }
        }
        else if (choice == "5") {
            std::cout << "Goodbye!\n";
            return;
        }
        else {
            std::cout << "Invalid choice. Try again.\n";
        }
    }
}