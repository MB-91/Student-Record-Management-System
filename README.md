# Student Record Management System

A comprehensive C++ console application designed to manage student records with robust Create, Read, Update, and Delete (CRUD) functionalities. The system uses Object-Oriented principles and ensures data persistence via file handling.

## Features

- **Add Student**: Input and validate student details (ID, Name, Age, Department, GPA, Email).
- **Search Student**: Quickly locate a student by their unique ID.
- **Update Student**: Modify existing student records seamlessly.
- **Delete Student**: Remove a student record from the system.
- **Display Records**: View all registered students in a formatted layout.
- **Sort by GPA**: Organize students based on academic performance.
- **Data Persistence**: Automatically load and save records to a CSV file (`data/students.csv`).
- **Interactive Menu**: A user-friendly command-line interface.

## Architecture

This project adopts a modular Object-Oriented approach:
- **`Person`**: An abstract base class demonstrating inheritance and encapsulation.
- **`Student`**: Derives from `Person` and adds academic specific fields.
- **`FileHandler`**: Single Responsibility Principle applied to isolate file I/O logic.
- **`StudentManager`**: Core business logic coordinating CRUD operations and the in-memory vector of students.
- **`Menu`**: Handles I/O, user interaction, and input validation.

## Folder Structure

```
Student-Record-Management-System/
├── include/
│   ├── Person.h
│   ├── Student.h
│   ├── FileHandler.h
│   ├── StudentManager.h
│   └── Menu.h
├── src/
│   ├── Person.cpp
│   ├── Student.cpp
│   ├── FileHandler.cpp
│   ├── StudentManager.cpp
│   ├── Menu.cpp
│   └── main.cpp
├── data/
│   └── students.csv  (Generated at runtime)
├── docs/
│   └── design.md
├── CMakeLists.txt
└── README.md
```

## Installation

Ensure you have a C++17 compiler and CMake installed.

```bash
git clone <repository_url>
cd Student-Record-Management-System
```

## Build Guide

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

## Usage Guide

Execute the compiled binary:

```bash
./srms
```

Upon launching, you will be presented with a numbered menu. Use the numbers to navigate through different features:
1. Choose option `1` to add a student.
2. Choose option `5` to view all students.
3. Choose option `7` or `8` to ensure records are saved to `data/students.csv`.

*Note: Ensure that the `data/` directory exists relative to where you run the executable for file saving to work correctly.*

## Example Output

```text
=== Student Record Management System ===
1. Add Student
2. Search Student
3. Update Student
4. Delete Student
5. Display All Students
6. Sort Students by GPA
7. Save Records
8. Exit
Enter your choice: 1
Enter Student ID: 101
Enter Name: Mohammad Bilal
Enter Age: 21
Enter Department: Software Engineering
Enter GPA: 3.8
Enter Email: bilal@example.com
Student added successfully.
```

## Future Improvements

- Integrate a database (e.g., SQLite) instead of a CSV file for more robust storage.
- Create a Graphical User Interface (GUI) using Qt or ImGui.
- Implement advanced search algorithms to search by Name or Department.

## Learning Outcomes

- Applied core OOP principles (Inheritance, Encapsulation, Abstraction) in a practical project.
- Implemented robust file parsing and writing algorithms in C++.
- Designed a scalable, layered application architecture.
- Managed complex memory and object lifetimes securely.

## License

MIT License.
