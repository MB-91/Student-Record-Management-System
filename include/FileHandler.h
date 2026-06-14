#ifndef FILE_HANDLER_H
#define FILE_HANDLER_H

#include "Student.h"
#include <vector>
#include <string>

namespace srms {

    /**
     * @brief Class responsible for handling persistent storage via File I/O.
     */
    class FileHandler {
    private:
        std::string filename;

    public:
        /**
         * @brief Construct a new File Handler object
         * @param file The name of the file to read/write from.
         */
        explicit FileHandler(const std::string& file);

        /**
         * @brief Saves a vector of students to the file.
         * @param students The students to save.
         * @return true if successful, false otherwise.
         */
        bool saveRecords(const std::vector<Student>& students) const;

        /**
         * @brief Loads a vector of students from the file.
         * @return std::vector<Student> The loaded students.
         */
        std::vector<Student> loadRecords() const;
    };

} // namespace srms

#endif // FILE_HANDLER_H
