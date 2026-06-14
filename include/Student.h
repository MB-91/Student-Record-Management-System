#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"

namespace srms {

    /**
     * @brief Class representing a Student, inheriting from Person.
     */
    class Student : public Person {
    private:
        int studentID;
        std::string department;
        double gpa;

    public:
        /**
         * @brief Construct a new Student object
         */
        Student();

        /**
         * @brief Construct a new Student object
         */
        Student(int id, const std::string& name, int age, const std::string& dept, double gpa, const std::string& email);

        // Getters
        int getStudentID() const;
        std::string getDepartment() const;
        double getGPA() const;

        // Setters
        void setStudentID(int id);
        void setDepartment(const std::string& dept);
        void setGPA(double gpa);

        /**
         * @brief Overrides Person's displayDetails to show student-specific information.
         */
        void displayDetails() const override;

        /**
         * @brief Formats the student data for file storage (CSV format).
         */
        std::string toCSV() const;

        /**
         * @brief Parses a CSV string to populate a Student object.
         */
        static Student fromCSV(const std::string& csvLine);
    };

} // namespace srms

#endif // STUDENT_H
