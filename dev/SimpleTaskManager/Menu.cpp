#include "Menu.h"
#include <iostream>
#include <string>
#include <stdexcept>
#include <limits>

void Menu::display() const {
    std::cout << "\n============================\n"
        << "    Simple Task Manager\n"
        << "============================\n"
        << "1. Add a task\n"
        << "2. View all tasks\n"
        << "3. Mark a task as complete\n"
        << "4. Delete a task\n"
        << "5. View pending tasks\n"
        << "6. View completed tasks\n"
        << "7. View task summary\n"
        << "8. Save tasks\n"
        << "9. Load tasks\n"
        << "10. Exit\n"
        << "\nRemember to save your tasks before exiting.\n";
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

        std::size_t first = input.find_first_not_of(" \t\r\n\f\v");

        if (first == std::string::npos) {
            std::cout << "Input cannot be empty.\n";
            continue;
        }

        std::size_t last = input.find_last_not_of(" \t\r\n\f\v");
        input = input.substr(first, last - first + 1);

        try {
            std::size_t position = 0;
            int number = std::stoi(input, &position);

            if (position != input.length()) {
                std::cout << "Invalid input. Enter a whole number.\n";
                continue;
            }

            if (number < minimum || number > maximum) {
                if (maximum == std::numeric_limits<int>::max()) {
                    std::cout << "Enter a valid positive task ID.\n";
                }
                else {
                    std::cout << "Enter a number between "
                        << minimum << " and " << maximum << ".\n";
                }

                continue;
            }

            result = number;
            return true;
        }
        catch (const std::invalid_argument&) {
            std::cout << "Invalid input. Enter a whole number.\n";
        }
        catch (const std::out_of_range&) {
            std::cout << "The number entered is too large or too small.\n";
        }
    }
}

bool Menu::handleAddTask() {
    std::string name;

    std::cout << "Enter task name: ";

    if (!std::getline(std::cin, name)) {
        return false;
    }

    if (name.find_first_not_of(" \t\r\n\f\v") == std::string::npos) {
        std::cout << "Task name cannot be empty.\n";
        return true;
    }

    if (manager.addTask(name)) {
        std::cout << "Task added successfully.\n";
    }
    else {
        std::cout << "Unable to add task. Task ID limit reached.\n";
    }

    return true;
}

bool Menu::handleCompleteTask() {
    if (!manager.hasTasks()) {
        std::cout << "No tasks to complete. Add a task first.\n";
        return true;
    }

    manager.viewTasks();

    int id;

    if (!readNumber("Enter the task ID to complete: ", 1,
        std::numeric_limits<int>::max(), id)) {
        return false;
    }

    if (manager.completeTask(id)) {
        std::cout << "Task marked as complete.\n";
    }
    else {
        std::cout << "Task ID not found. Please check the task list.\n";
    }

    return true;
}

bool Menu::handleDeleteTask() {
    if (!manager.hasTasks()) {
        std::cout << "No tasks to delete. Add a task first.\n";
        return true;
    }

    manager.viewTasks();

    int id;

    if (!readNumber("Enter the task ID to delete: ", 1,
        std::numeric_limits<int>::max(), id)) {
        return false;
    }

    if (manager.deleteTask(id)) {
        std::cout << "Task deleted successfully.\n";
    }
    else {
        std::cout << "Task ID not found. Please check the task list.\n";
    }

    return true;
}

void Menu::handleSaveTasks() const {
    if (manager.saveTasks(saveFilename)) {
        std::cout << "Tasks saved successfully to "
            << saveFilename << ".\n";
    }
    else {
        std::cout << "Unable to save tasks. Please check file permissions.\n";
    }
}

bool Menu::handleLoadTasks() {
    if (manager.hasTasks()) {
        std::string confirmation;

        std::cout << "Loading will replace your current tasks.\n";
        std::cout << "Continue? (y/n): ";

        if (!std::getline(std::cin, confirmation)) {
            return false;
        }

        if (confirmation != "y" && confirmation != "Y") {
            std::cout << "Loading cancelled.\n";
            return true;
        }
    }

    if (manager.loadTasks(saveFilename)) {
        std::cout << "Tasks loaded successfully from "
            << saveFilename << ".\n";
    }
    else {
        std::cout << "Unable to load tasks. Save file is missing or invalid.\n";
    }

    return true;
}

void Menu::run() {
    int choice;

    while (true) {
        display();

        if (!readNumber("Enter your choice: ", 1, 10, choice)) {
            return;
        }

        switch (choice) {
        case 1:
            if (!handleAddTask()) {
                return;
            }
            break;

        case 2:
            manager.viewTasks();
            break;

        case 3:
            if (!handleCompleteTask()) {
                return;
            }
            break;

        case 4:
            if (!handleDeleteTask()) {
                return;
            }
            break;

        case 5:
            manager.viewTasks(TaskFilter::Pending);
            break;

        case 6:
            manager.viewTasks(TaskFilter::Completed);
            break;

        case 7:
            manager.viewSummary();
            break;

        case 8:
            handleSaveTasks();
            break;

        case 9:
            if (!handleLoadTasks()) {
                return;
            }
            break;

        case 10:
            std::cout << "Thank you for using Simple Task Manager!\n";
            return;
        }
    }
}