#include "FileHandler.h"
#include <fstream>
#include <iostream>

namespace srms {

    FileHandler::FileHandler(const std::string& file) : filename(file) {}

    bool FileHandler::saveRecords(const std::vector<Student>& students) const {
        std::ofstream outFile(filename, std::ios::trunc);
        if (!outFile) {
            std::cerr << "Error: Cannot open file for writing." << std::endl;
            return false;
        }

        for (const auto& student : students) {
            outFile << student.toCSV() << "\n";
        }

        outFile.close();
        return true;
    }

    std::vector<Student> FileHandler::loadRecords() const {
        std::vector<Student> students;
        std::ifstream inFile(filename);
        
        if (!inFile) {
            // File might not exist yet, which is fine for first run
            return students;
        }

        std::string line;
        while (std::getline(inFile, line)) {
            if (!line.empty()) {
                students.push_back(Student::fromCSV(line));
            }
        }

        inFile.close();
        return students;
    }

} // namespace srms
