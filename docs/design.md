# System Design: Student Record Management System

## Overview

The SRMS is designed using a layered architecture to separate user interaction, business logic, and data persistence. This ensures the codebase is maintainable and scalable.

## Class Diagrams (ASCII)

```text
+-------------------+
|  Person {abstract}|
+-------------------+
| # name: string    |
| # age: int        |
| # email: string   |
+-------------------+
| + displayDetails()|
+-------------------+
         ^
         | (Inheritance)
+-------------------+      +-----------------------+      +-------------------+
|  Student          |      |  FileHandler          |      |  Menu             |
+-------------------+      +-----------------------+      +-------------------+
| - studentID: int  |      | - filename: string    |      | - manager:        |
| - department: str |      +-----------------------+      |   StudentManager  |
| - gpa: double     |      | + saveRecords(vector) |      +-------------------+
+-------------------+      | + loadRecords()       |      | + start()         |
| + toCSV(): string |      +-----------------------+      +-------------------+
| + fromCSV(): Stu  |                  ^                            |
+-------------------+                  |                            |
         ^                             |                            |
         | (Composition)               | (Composition)              |
+------------------------------------------------------+            |
|  StudentManager                                      | <----------+
+------------------------------------------------------+
| - students: vector<Student>                          |
| - fileHandler: FileHandler                           |
+------------------------------------------------------+
| + addStudent(Student)                                |
| + updateStudent(id, Student)                         |
| + deleteStudent(id)                                  |
| + searchStudent(id): Student*                        |
| + displayAllStudents()                               |
| + sortStudentsByGPA()                                |
+------------------------------------------------------+
```

## Data Flow

1. User inputs command via `Menu`.
2. `Menu` validates basic input types (int, double, string).
3. `Menu` invokes appropriate method on `StudentManager`.
4. `StudentManager` modifies the in-memory `std::vector<Student>`.
5. On `saveRecords()`, `StudentManager` passes the vector to `FileHandler`.
6. `FileHandler` calls `toCSV()` on each `Student` and writes to disk.

## OOP Concepts Used

1. **Abstraction**: The `Person` class has a pure virtual function (`virtual void displayDetails() const = 0`), making it an abstract base class.
2. **Inheritance**: `Student` inherits common properties (name, age, email) from `Person`.
3. **Encapsulation**: Data members are protected or private, accessed exclusively through getters and setters.
4. **Single Responsibility Principle**: Input/Output logic is confined to `Menu`. File parsing logic is confined to `FileHandler`.
