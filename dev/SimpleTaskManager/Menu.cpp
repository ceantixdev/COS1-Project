#include "Menu.h"
#include <iostream>
#include <string>
#include <stdexcept>
#include <limits>

void Menu::display() const {
    std::cout << "\n=== Simple Task Manager ===\n"
        << "1. Add a task\n"
        << "2. View all tasks\n"
        << "3. Mark a task as complete\n"
        << "4. Delete a task\n"
        << "5. Exit\n";
}

bool Menu::readNumber(const std::string& prompt,
    int minimum,
    int maximum,
    int& result) const {
    std::string input;

    while (true) {
        std::cout << prompt;

        if (!std::getline(std::cin, input)) {
            return false;
        }

        try {
            std::size_t position;
            int number = std::stoi(input, &position);

            if (position != input.length()) {
                throw std::invalid_argument("Invalid characters");
            }

            if (number < minimum || number > maximum) {
                throw std::out_of_range("Number outside valid range");
            }

            result = number;
            return true;
        }
        catch (const std::exception&) {
            std::cout << "Invalid input. Please enter a valid number.\n";
        }
    }
}

void Menu::run() {
    int choice;

    while (true) {
        display();

        if (!readNumber("Enter your choice: ", 1, 5, choice)) {
            return;
        }

        switch (choice) {
        case 1: {
            std::string name;

            std::cout << "Enter task name: ";

            if (!std::getline(std::cin, name)) {
                return;
            }

            if (name.find_first_not_of(" \t\r\n") == std::string::npos) {
                std::cout << "Task name cannot be empty.\n";
                break;
            }

            manager.addTask(name);
            std::cout << "Task added.\n";
            break;
        }

        case 2:
            manager.viewTasks();
            break;

        case 3: {
            int id;

            if (!readNumber("Enter task ID: ", 1,
                std::numeric_limits<int>::max(), id)) {
                return;
            }

            if (manager.completeTask(id)) {
                std::cout << "Task marked as complete.\n";
            }
            else {
                std::cout << "Task not found.\n";
            }

            break;
        }

        case 4: {
            int id;

            if (!readNumber("Enter task ID to delete: ", 1,
                std::numeric_limits<int>::max(), id)) {
                return;
            }

            if (manager.deleteTask(id)) {
                std::cout << "Task deleted.\n";
            }
            else {
                std::cout << "Task not found.\n";
            }

            break;
        }

        case 5:
            std::cout << "Goodbye!\n";
            return;
        }
    }
}