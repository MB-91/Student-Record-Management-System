#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

#include "Student.h"
#include "FileHandler.h"
#include <vector>

namespace srms {

    /**
     * @brief Class responsible for business logic and CRUD operations on Student records.
     */
    class StudentManager {
    private:
        std::vector<Student> students;
        FileHandler fileHandler;

    public:
        /**
         * @brief Construct a new Student Manager object
         * @param filename File to use for persistence.
         */
        explicit StudentManager(const std::string& filename);

        /**
         * @brief Adds a new student.
         */
        void addStudent(const Student& student);

        /**
         * @brief Searches for a student by ID.
         * @return Pointer to Student if found, nullptr otherwise.
         */
        Student* searchStudent(int id);

        /**
         * @brief Updates an existing student record.
         * @return true if updated, false if student not found.
         */
        bool updateStudent(int id, const Student& updatedData);

        /**
         * @brief Deletes a student by ID.
         * @return true if deleted, false if not found.
         */
        bool deleteStudent(int id);

        /**
         * @brief Displays all students in a formatted table.
         */
        void displayAllStudents() const;

        /**
         * @brief Sorts students by GPA (descending).
         */
        void sortStudentsByGPA();

        /**
         * @brief Saves records to file.
         */
        void saveRecords() const;

        /**
         * @brief Loads records from file.
         */
        void loadRecords();
    };

} // namespace srms

#endif // STUDENT_MANAGER_H
