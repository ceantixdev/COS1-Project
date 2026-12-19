# Milestone 3 - Project Development and Refactoring

## Project Overview

Simple Task Manager is a C++ console application that allows users to create, view, complete, and delete tasks. The application uses object-oriented programming to separate task data, task management, and user interaction into three classes: Task, TaskManager, and Menu.

The focus of Milestone 3 is improving the application's functionality, maintainability, and input validation.

## New Features

### Task Filtering

Users can now display all tasks, pending tasks, or completed tasks separately.

An enumerated class named `TaskFilter` defines the available filtering options. The existing `viewTasks()` function was expanded to accept a filter parameter, allowing the same function to handle all three display options without duplicating code.

This feature makes it easier for users to locate unfinished tasks and review completed work.

### Task Summary

A task summary feature was added to display the total number of tasks, completed tasks, and pending tasks.

The `viewSummary()` function iterates through the task collection and counts completed tasks. The pending task count is calculated by subtracting the completed count from the total number of tasks.

The statistics are calculated whenever the summary is requested, ensuring that they reflect the current task collection without requiring separate stored counters.

## Refactoring

### Menu Class

The original `Menu::run()` function contained both menu navigation and the implementation of individual task operations. As the application expanded, this made the function larger and more difficult to maintain.

The following private functions were introduced:

- `handleAddTask()`
- `handleCompleteTask()`
- `handleDeleteTask()`

Each function is responsible for a specific user operation. The main menu loop now delegates these operations to their corresponding functions.

The handler functions return Boolean values to indicate whether the application should continue running or exit when the input stream closes.

This refactoring improves readability, separates responsibilities, and simplifies future development without changing the existing functionality.

## Input Validation Improvements

The reusable `readNumber()` function was refined to provide more consistent input validation and clearer error messages.

The validation process includes:

- Reading complete input using `std::getline()`.
- Rejecting empty and whitespace-only input.
- Removing surrounding whitespace.
- Converting strings into integers using `std::stoi()`.
- Tracking the number of processed characters.
- Checking numerical values against the permitted range.
- Handling `std::invalid_argument` and `std::out_of_range` exceptions separately.

Processed-character tracking prevents partially valid inputs such as `5abc` and `3.5` from being accepted as valid integers.

The application also validates task IDs and provides feedback when a requested task does not exist.

These improvements help prevent unexpected input from interrupting normal program operation.

## Class Responsibilities

| Class | Responsibility |
| --- | --- |
| Task | Stores the task ID, name, and completion status. |
| TaskManager | Manages the task collection, task operations, filtering, and statistics. |
| Menu | Handles user interaction, menu navigation, and input validation. |

## GitHub Development Tasks

| Issue | Description |
| --- | --- |
| #16 | Refactor Menu class into smaller functions. |
| #17 | Implement task filtering by completion status. |
| #18 | Add task summary and completion counts. |
| #19 | Refine and test numerical input validation. |

## Testing

The following test cases are used to verify application functionality:

- Adding tasks with valid and invalid names.
- Viewing all tasks.
- Completing and deleting tasks using unique IDs.
- Handling nonexistent task IDs.
- Filtering pending and completed tasks.
- Displaying accurate task summary statistics.
- Handling empty task collections.
- Rejecting invalid numerical input.
- Recovering from repeated invalid input.
- Exiting the application normally.

## Design Decisions

The application continues to use a vector to manage task objects and an incrementing identifier to distinguish individual tasks.

Task filtering was integrated into the existing display function to avoid duplicated code. Task statistics are calculated from the current collection rather than maintained through separate counters.

The existing three-class structure was retained because it provides an appropriate separation of responsibilities without introducing unnecessary complexity.

## Next Steps

The primary goal for Milestone 4 is to implement file input and output so that users can save and load their tasks between application sessions.

Additional priorities include testing the completed application, refining the user experience, and ensuring that task identifiers remain consistent when saved data is loaded.

## Final Thoughts

Milestone 3 focuses on improving both the functionality and internal organization of the application. Separating menu operations, expanding task management features, and refining input validation provide a more maintainable foundation for the final milestone.

The application now offers more useful task management capabilities while maintaining a straightforward console interface and a manageable class structure.
