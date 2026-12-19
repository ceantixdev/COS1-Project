# Simple Task Manager - Milestone 2

**Course:** COS119-O  
**Developer:** ceantixdev

## Project Overview

Simple Task Manager is a C++ console application that allows users to organize and manage everyday tasks.

During Milestone 1, I established the application's foundation by creating three classes, developing a working console menu, and implementing task creation and display.

During Milestone 2, I expanded the application's functionality by implementing task completion, task deletion, improved input validation, and usability improvements.

## Changelog

### Added

- Ability to mark tasks as complete using their unique IDs.
- Ability to delete tasks from the task list.
- A reusable input validation function using try/catch.
- A function to check whether the task list contains any tasks.
- Error messages for invalid or nonexistent task IDs.

### Changed

- Expanded the main menu to include task completion and deletion.
- Replaced repeated input validation logic with a reusable function.
- Organized menu selections using a switch statement.
- Improved the task list display.
- Added clearer prompts and confirmation messages.

### Fixed

- Improved handling of invalid numerical input.
- Prevented empty task names from being added.
- Prevented task completion and deletion attempts when the task list is empty.
- Added feedback when a requested task ID cannot be found.

## Core Features

### Add Tasks

Users can enter a task name and add it to the task list. Each task receives a unique ID and begins with a pending completion status.

### View Tasks

Users can view their current tasks, including each task's ID, name, and completion status.

### Complete Tasks

Users can select an existing task by its ID and mark it as complete. The updated completion status is displayed when viewing the task list.

### Delete Tasks

Users can remove an existing task by entering its ID. The corresponding task is removed from the vector, while the remaining tasks retain their original IDs.

## Class Structure

| Class | Responsibility |
| --- | --- |
| Task | Stores the task ID, name, and completion status. |
| TaskManager | Manages task creation, display, completion, and deletion. |
| Menu | Handles menu navigation, user interaction, and input validation. |

### Task Class

The Task class continues to store individual task information and provides functions for accessing task information and updating completion status.

### TaskManager Class

The TaskManager class was expanded with the following functions:

- completeTask(): Finds a task by its ID and marks it as complete.
- deleteTask(): Finds and removes a task from the vector.
- hasTasks(): Checks whether the task list contains any tasks.

The viewTasks() function was also improved to display a helpful message when the task list is empty.

### Menu Class

The Menu class was updated to support all five menu options.

A reusable readNumber() function was added to validate numerical input. This function is used for menu selections and task IDs, reducing repeated code.

## Input Validation

The readNumber() function uses getline() to read user input and stoi() to convert it into an integer.

A try/catch block handles invalid conversions and values outside the permitted range. When invalid input is detected, the application displays an error message and allows the user to try again.

This approach avoids relying on cin.clear() and cin.ignore() and helps prevent unintended infinite loops caused by invalid numerical input.

## Usability Improvements

The application was improved by:

- Displaying available tasks before asking users to complete or delete a task.
- Providing confirmation messages after successful operations.
- Displaying helpful messages when the task list is empty.
- Rejecting empty task names.
- Explaining when a requested task ID does not exist.
- Providing clearer messages for invalid menu selections.

These improvements make the application easier to navigate and help users recover from incorrect input.

## Testing

The application is tested using the following scenarios:

- Adding and displaying multiple tasks.
- Marking an existing task as complete.
- Deleting an existing task.
- Entering a nonexistent task ID.
- Entering letters and symbols instead of numbers.
- Entering negative and out-of-range numbers.
- Entering repeated invalid selections.
- Entering empty task names.
- Attempting operations on an empty task list.
- Exiting the application successfully.

## Challenges

One challenge during development was handling numerical input consistently across different menu options.

Creating a reusable input validation function helped reduce repeated code and made the application easier to maintain.

Another challenge was implementing task deletion while ensuring that the remaining tasks retained their original IDs.

## Current Limitations

Tasks are currently stored in memory using a vector. When the application closes, the task list is not permanently saved.

## Next Steps

Future development may include:

- Saving and loading tasks from a file.
- Adding task priority levels.
- Filtering tasks by completion status.
- Continuing to improve usability and code organization.
- Performing additional testing and debugging.

## Summary

Milestone 2 focused on expanding the application's functionality while maintaining an organized class structure.

The Simple Task Manager now supports the four core task management features originally planned during Milestone 1, along with improved input validation and user feedback.