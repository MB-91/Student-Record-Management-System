#include "Student.h"
#include <iostream>
#include <sstream>

namespace srms {

    Student::Student() : Person(), studentID(0), department("None"), gpa(0.0) {}

    Student::Student(int id, const std::string& name, int age, const std::string& dept, double gpa, const std::string& email)
        : Person(name, age, email), studentID(id), department(dept), gpa(gpa) {}

    int Student::getStudentID() const { return studentID; }
    std::string Student::getDepartment() const { return department; }
    double Student::getGPA() const { return gpa; }

    void Student::setStudentID(int id) { studentID = id; }
    void Student::setDepartment(const std::string& dept) { department = dept; }
    void Student::setGPA(double gpa) { this->gpa = gpa; }

    void Student::displayDetails() const {
        std::cout << "ID: " << studentID 
                  << " | Name: " << name 
                  << " | Age: " << age 
                  << " | Dept: " << department 
                  << " | GPA: " << gpa 
                  << " | Email: " << email << std::endl;
    }

    std::string Student::toCSV() const {
        std::ostringstream oss;
        oss << studentID << "," << name << "," << age << "," << department << "," << gpa << "," << email;
        return oss.str();
    }

    Student Student::fromCSV(const std::string& csvLine) {
        std::istringstream iss(csvLine);
        std::string token;
        
        int id = 0, age = 0;
        std::string name, dept, email;
        double gpa = 0.0;

        try {
            if(std::getline(iss, token, ',')) id = std::stoi(token);
            if(std::getline(iss, name, ',')) {}
            if(std::getline(iss, token, ',')) age = std::stoi(token);
            if(std::getline(iss, dept, ',')) {}
            if(std::getline(iss, token, ',')) gpa = std::stod(token);
            if(std::getline(iss, email, ',')) {}
        } catch(...) {
            // Ignore format errors for simple CSV parser
        }

        return Student(id, name, age, dept, gpa, email);
    }

} // namespace srms
