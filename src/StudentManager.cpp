#include "StudentManager.h"
#include <iostream>
#include <algorithm>

namespace srms {

    StudentManager::StudentManager(const std::string& filename) : fileHandler(filename) {
        loadRecords();
    }

    void StudentManager::addStudent(const Student& student) {
        if (searchStudent(student.getStudentID()) != nullptr) {
            std::cout << "Error: Student with ID " << student.getStudentID() << " already exists." << std::endl;
            return;
        }
        students.push_back(student);
        std::cout << "Student added successfully." << std::endl;
    }

    Student* StudentManager::searchStudent(int id) {
        for (auto& student : students) {
            if (student.getStudentID() == id) {
                return &student;
            }
        }
        return nullptr;
    }

    bool StudentManager::updateStudent(int id, const Student& updatedData) {
        Student* student = searchStudent(id);
        if (student) {
            student->setName(updatedData.getName());
            student->setAge(updatedData.getAge());
            student->setDepartment(updatedData.getDepartment());
            student->setGPA(updatedData.getGPA());
            student->setEmail(updatedData.getEmail());
            return true;
        }
        return false;
    }

    bool StudentManager::deleteStudent(int id) {
        auto it = std::remove_if(students.begin(), students.end(),
                                 [id](const Student& s) { return s.getStudentID() == id; });
        if (it != students.end()) {
            students.erase(it, students.end());
            return true;
        }
        return false;
    }

    void StudentManager::displayAllStudents() const {
        if (students.empty()) {
            std::cout << "No student records available." << std::endl;
            return;
        }
        std::cout << "\n--- Student Records ---" << std::endl;
        for (const auto& student : students) {
            student.displayDetails();
        }
        std::cout << "-----------------------" << std::endl;
    }

    void StudentManager::sortStudentsByGPA() {
        std::sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
            return a.getGPA() > b.getGPA(); // Descending order
        });
        std::cout << "Students sorted by GPA." << std::endl;
    }

    void StudentManager::saveRecords() const {
        if (fileHandler.saveRecords(students)) {
            std::cout << "Records saved successfully to file." << std::endl;
        }
    }

    void StudentManager::loadRecords() {
        students = fileHandler.loadRecords();
    }

} // namespace srms
