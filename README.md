## ✦ Timetable Manager

### ✦ About the project

The project is a simple console-based task management application written in C++. It simulates a task processing system using custom implementations of Queue and Stack data structures, allowing users to add, process, restore, search, and display tasks.

### ✦ Technologies

  ♡ C++

  ♡ Templates

  ♡ Object-Oriented Programming

  ♡ Static arrays
  
  ♡ Queue (custom implementation)
  
  ♡ Stack (custom implementation)
  

## ✦ Features

  ♡ Add new tasks
  
  ♡ Validate unique task IDs
  
  ♡ Validate task priorities
  
  ♡ Process the next waiting task
  
  ♡ Undo the last processed task
  
  ♡ Display waiting tasks
  
  ♡ Display processed task history
  
  ♡ Process multiple tasks at once

  ♡ Search tasks by ID

  ♡ Display application statistics


## ✦ The process

The application is based on two manually implemented data structures: Queue (stores waiting tasks in FIFO order) and Stack (stores processed tasks in LIFO order, making undo operations possible).

Each task contains an ID, a description and a priority. A frequency array keeps track of every task ID to ensure uniqueness and quickly determine whether a task is currently waiting or already processed.

The application also maintains statistics regarding waiting tasks, processed tasks and successful undo operations.


## ✦ What I learned

Through this project, I learned more about:
  
  ♡ Templates in C++
  
  ♡ Object-oriented programming
  
  ♡ Managing program state
  
  ♡ Implementing undo functionality using a stack
  
  ♡ Data validation
  
  ♡ Separating code into reusable header files
  
  ♡ Designing menu-driven console applications

## ✦ Possible improvements

  ♡ Better error handling
  
  ♡ Dynamic memory instead of fixed-size arrays
  
  ♡ More efficient searching

## ✦ Future improvements

This project was completed under the requirements of a university assignment.

The project was initially implemented using multiple if statements, as required by the university assignment constraints. However, I later explored the use of switch-case statements as an alternative for organizing menu operations, which can improve code readability and maintainability.

Other planned improvements include:

  ♡ Saving tasks to files
  
  ♡ Priority-based task scheduling
  
  ♡ Sorting and filtering tasks

  ♡ Editing existing tasks

## ✦ Video

[https://github.com/user-attachments/assets/9e4f8f83-a056-499d-86ee-88924dec0738](https://github.com/user-attachments/assets/5d67aca4-dbd5-4eb3-ac36-a38593de73d7)

https://github.com/user-attachments/assets/6be159dd-a8c4-497e-9927-8d55314c48a2
