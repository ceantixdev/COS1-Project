# Simple Task Manager

**Course:** COS119-O - Project & Portfolio 1  
**Developer:** ceantixdev

## Project Overview

Simple Task Manager is a C++ console application designed to help users organize and manage everyday tasks.

The purpose of this project is to improve my understanding of object-oriented programming, input validation, collection management, debugging, and version control while developing a functional application.

## Current Features

- Add tasks with unique IDs.
- Display tasks and their completion statuses.
- Mark tasks as complete.
- Delete existing tasks.
- Validate numerical input using try/catch.
- Provide helpful feedback for invalid input and empty task lists.

## Class Structure

| Class | Responsibility |
| --- | --- |
| Task | Stores the task ID, name, and completion status. |
| TaskManager | Manages task creation, display, completion, and deletion. |
| Menu | Handles user interaction, menu navigation, and input validation. |

## Development Tools

- C++
- Visual Studio
- Git
- GitHub
- GitHub Projects
- Markdown

## Running the Application

1. Clone the repository.
2. Open the SimpleTaskManager Visual Studio solution located inside the dev folder.
3. Build the project.
4. Run the application using Ctrl + F5.
5. Select an option from the console menu.

## Repository Structure

- `/dev` - Visual Studio project and C++ source files.
- `/docs` - Project documentation and planning worksheets.
- `/images` - Project screenshots and supporting images.

## Current Limitations

Tasks are currently stored in memory using a vector. Task information is not retained after the application closes.

---

## Weekly Stand Ups

### Week 1

**Overview**

This week, I worked on developing my C++ Simple Task Manager. I created three classes: Task, TaskManager, and Menu. I implemented a working console menu that allows users to add and view tasks.

**Challenges**

One challenge I encountered was organizing my GitHub Issues and getting them to display correctly on my Project board. I also worked on understanding how to separate my application into multiple classes and source files.

**Accomplishments**

I improved my understanding of object-oriented programming, organizing header and source files, and using Git to track changes throughout development.

**Next Steps**

My next priority is implementing task completion and deletion. I also plan to improve input validation and continue testing my application.

---

### Week 2

**Overview**

This week, I expanded my Simple Task Manager by implementing the ability to mark tasks as complete and delete tasks. I also created a reusable input validation function and improved the menu to provide clearer prompts and feedback.

**Challenges**

One challenge I encountered was handling invalid input consistently throughout the application. I addressed this by creating a reusable function that uses try/catch to validate numerical input. I also worked on making sure that tasks could be deleted without affecting the IDs of the remaining tasks.

**Accomplishments**

I improved my understanding of exception handling, vectors, and how different classes communicate with each other. My application now supports the four core features I originally planned, and I have a better understanding of how to organize functionality without repeating unnecessary code.

**Next Steps**

My next priority is to continue testing the application and explore saving and loading tasks so users can retain their task lists after closing the program. I also want to continue improving my understanding of C++ and debugging as the project develops.

---

### Week 3

**Overview**

This week, I focused on improving the structure and functionality of my Simple Task Manager. My main priorities were refactoring the Menu class, expanding task management features, and improving numerical input validation.

**Improvements**

I separated the task creation, completion, and deletion operations into individual functions to simplify the main menu loop. I also implemented task filtering, allowing users to view pending and completed tasks separately, and added a task summary that displays overall completion statistics.

**Challenges**

One challenge was maintaining the application's existing behavior while moving functionality into separate functions. I also worked on improving input validation so that partially valid numbers, empty input, and out-of-range values are handled appropriately.

**Feedback**

The feedback I received on my earlier milestone emphasized reliable input validation, unique task identifiers, and appropriate error messages. I continued building on these recommendations while improving the organization and usability of the application.

**Accomplishments**

I improved my understanding of refactoring, enumerated types, vectors, exception handling, and class responsibilities. I also gained a better understanding of how existing functions can be expanded to support new functionality without unnecessarily duplicating code.

**Next Steps**

My primary goal for Week 4 is to implement file input and output so users can save and load their tasks between application sessions. I also plan to perform additional testing and refine the application before the final submission.

---

### Week 4

My final stand up...

---
