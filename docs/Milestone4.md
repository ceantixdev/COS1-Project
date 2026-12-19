# Milestone 4 - Final Project Development

## Project Overview

Simple Task Manager is a C++ console application designed to help users create, organize, complete, and manage tasks.

The final milestone focuses on implementing persistent task storage, improving application reliability, refining usability, and testing the completed project.

## Final Features

### Task Saving

The application now supports saving tasks to a text file named `tasks.txt` using `std::ofstream`.

The save file contains the next available task identifier, the number of stored tasks, and each task's unique ID, completion status, and name.

The `std::quoted()` function preserves task names containing spaces and quotation marks.

Saving the next available identifier separately helps prevent previously deleted task IDs from being reused when restoring a saved task collection.

### Task Loading

The application uses `std::ifstream` to read saved task information and reconstruct the original Task objects.

The loading process validates task identifiers, completion statuses, task names, duplicate identifiers, and the expected number of saved records.

A temporary vector stores reconstructed tasks until the save file has been successfully validated. This prevents missing or invalid save files from replacing the current task collection.

### Menu Integration

The main menu was expanded to include options for saving and loading tasks.

A shared filename is used by both operations to maintain consistency.

Users receive confirmation messages when saving or loading succeeds and appropriate error messages when an operation fails.

A confirmation prompt is displayed before loading replaces an existing task collection.

## Refactoring Improvements

The Menu class was expanded with dedicated `handleSaveTasks()` and `handleLoadTasks()` functions.

File operations are managed by the TaskManager class rather than being implemented directly within the menu. This maintains the separation between user interaction and task management.

The existing Task class was retained because it already provides the functionality required to reconstruct saved task objects.

## Bug Fixes and Reliability Improvements

- Added validation for missing, incomplete, and malformed save files.
- Prevented invalid save files from replacing existing tasks.
- Added duplicate task ID detection during loading.
- Preserved the next available task ID when saving and loading.
- Added protection against integer overflow when assigning task IDs.
- Improved consistency between task-name and numerical input validation.
- Updated task creation feedback to accurately report successful and unsuccessful operations.

## Usability Improvements

The application provides a consistent menu with ten options:

1. Add a task
2. View all tasks
3. Mark a task as complete
4. Delete a task
5. View pending tasks
6. View completed tasks
7. View task summary
8. Save tasks
9. Load tasks
10. Exit

The menu reminds users to save their tasks before exiting. Saving and loading are manual operations.

Clear confirmation messages and input validation help users understand the results of their actions and recover from incorrect input.

## Object-Oriented Design

| Class | Responsibility |
| --- | --- |
| Task | Stores an individual task's identifier, name, and completion status. |
| TaskManager | Manages the task collection, filtering, statistics, and persistent storage. |
| Menu | Handles user interaction, navigation, input validation, and feedback. |

The application uses references and constant references to access objects and strings efficiently without unnecessary copying.

## Final Testing

The final testing process covers the following areas:

- Task creation, completion, and deletion.
- Task filtering and summary calculations.
- Empty task collections.
- Unique task identifiers.
- Saving and loading task data.
- Missing and malformed save files.
- Preservation of existing tasks following failed loading operations.
- Invalid numerical and text input.
- Menu navigation and application exit behavior.

## GitHub Development Tasks

| Issue | Description |
| --- | --- |
| #21 | Implement task saving using File I/O. |
| #22 | Implement task loading and file validation. |
| #23 | Integrate save and load options into the menu. |
| #24 | Perform final application testing and usability improvements. |

## Build and Usage Instructions

1. Clone the GitHub repository.
2. Open the Visual Studio solution located inside the dev folder.
3. Build the solution.
4. Run the application using the Visual Studio console.
5. Use the numbered menu options to manage tasks.
6. Select Save Tasks before exiting to preserve task information.
7. Select Load Tasks during a future session to restore saved information.

The save file is created in the application's current working directory.

## Future Development

Potential future improvements include:

- Task priorities and categories.
- Due dates.
- Searching and sorting tasks.
- Automatic saving.
- Save-file backups.
- A graphical user interface.

## Final Thoughts

Simple Task Manager developed from a basic console application into a functional task management system with persistent storage, reusable input validation, and organized class responsibilities.

The project provided practical experience with object-oriented programming, vectors, exception handling, file input and output, refactoring, debugging, and version control.

Maintaining a realistic project scope allowed development to focus on completing the core functionality and improving application reliability.