cmake_minimum_required(VERSION 3.10)
project(StudentRecordManagementSystem VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include directory
include_directories(${CMAKE_SOURCE_DIR}/include)

# Source files
set(SOURCES
    src/Person.cpp
    src/Student.cpp
    src/FileHandler.cpp
    src/StudentManager.cpp
    src/Menu.cpp
    src/main.cpp
)

# Executable
add_executable(srms ${SOURCES})

# Create data directory in build folder to ensure file handler works out of the box
add_custom_command(TARGET srms POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E make_directory ${CMAKE_CURRENT_BINARY_DIR}/data
)
