#ifndef PERSON_H
#define PERSON_H

#include <string>

namespace srms {

    /**
     * @brief Base class representing a generic Person.
     * Demonstrates inheritance and abstract base class usage.
     */
    class Person {
    protected:
        std::string name;
        int age;
        std::string email;

    public:
        /**
         * @brief Construct a new Person object
         */
        Person();
        
        /**
         * @brief Construct a new Person object
         */
        Person(const std::string& name, int age, const std::string& email);

        /**
         * @brief Destroy the Person object (virtual destructor for safe inheritance)
         */
        virtual ~Person() = default;

        // Getters
        std::string getName() const;
        int getAge() const;
        std::string getEmail() const;

        // Setters
        void setName(const std::string& name);
        void setAge(int age);
        void setEmail(const std::string& email);

        /**
         * @brief Virtual method to display details, meant to be overridden.
         */
        virtual void displayDetails() const = 0;
    };

} // namespace srms

#endif // PERSON_H
