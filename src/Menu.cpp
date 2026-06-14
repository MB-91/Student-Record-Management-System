#include "Menu.h"
#include <iostream>
#include <string>
#include <limits>

namespace srms {

    Menu::Menu() : manager("data/students.csv") {}

    int Menu::getIntInput(const std::string& prompt) const {
        int value;
        while (true) {
            std::cout << prompt;
            if (std::cin >> value) {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                return value;
            } else {
                std::cout << "Invalid input. Please enter an integer.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }
    }

    double Menu::getDoubleInput(const std::string& prompt) const {
        double value;
        while (true) {
            std::cout << prompt;
            if (std::cin >> value) {
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                return value;
            } else {
                std::cout << "Invalid input. Please enter a valid number.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }
    }

    std::string Menu::getStringInput(const std::string& prompt) const {
        std::string value;
        std::cout << prompt;
        std::getline(std::cin, value);
        return value;
    }

    void Menu::handleAdd() {
        int id = getIntInput("Enter Student ID: ");
        std::string name = getStringInput("Enter Name: ");
        int age = getIntInput("Enter Age: ");
        std::string dept = getStringInput("Enter Department: ");
        double gpa = getDoubleInput("Enter GPA: ");
        std::string email = getStringInput("Enter Email: ");

        Student newStudent(id, name, age, dept, gpa, email);
        manager.addStudent(newStudent);
    }

    void Menu::handleSearch() {
        int id = getIntInput("Enter Student ID to search: ");
        Student* s = manager.searchStudent(id);
        if (s) {
            std::cout << "Student found:\n";
            s->displayDetails();
        } else {
            std::cout << "Student not found.\n";
        }
    }

    void Menu::handleUpdate() {
        int id = getIntInput("Enter Student ID to update: ");
        if (manager.searchStudent(id) == nullptr) {
            std::cout << "Student not found.\n";
            return;
        }

        std::string name = getStringInput("Enter New Name: ");
        int age = getIntInput("Enter New Age: ");
        std::string dept = getStringInput("Enter New Department: ");
        double gpa = getDoubleInput("Enter New GPA: ");
        std::string email = getStringInput("Enter New Email: ");

        Student updatedData(id, name, age, dept, gpa, email);
        if (manager.updateStudent(id, updatedData)) {
            std::cout << "Student updated successfully.\n";
        }
    }

    void Menu::handleDelete() {
        int id = getIntInput("Enter Student ID to delete: ");
        if (manager.deleteStudent(id)) {
            std::cout << "Student deleted successfully.\n";
        } else {
            std::cout << "Student not found.\n";
        }
    }

    void Menu::start() {
        while (true) {
            std::cout << "\n=== Student Record Management System ===\n";
            std::cout << "1. Add Student\n";
            std::cout << "2. Search Student\n";
            std::cout << "3. Update Student\n";
            std::cout << "4. Delete Student\n";
            std::cout << "5. Display All Students\n";
            std::cout << "6. Sort Students by GPA\n";
            std::cout << "7. Save Records\n";
            std::cout << "8. Exit\n";
            
            int choice = getIntInput("Enter your choice: ");

            switch (choice) {
                case 1: handleAdd(); break;
                case 2: handleSearch(); break;
                case 3: handleUpdate(); break;
                case 4: handleDelete(); break;
                case 5: manager.displayAllStudents(); break;
                case 6: manager.sortStudentsByGPA(); break;
                case 7: manager.saveRecords(); break;
                case 8: 
                    manager.saveRecords();
                    std::cout << "Exiting system. Goodbye!\n"; 
                    return;
                default: 
                    std::cout << "Invalid choice. Please try again.\n";
            }
        }
    }

} // namespace srms
