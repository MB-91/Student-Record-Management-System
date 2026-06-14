#ifndef MENU_H
#define MENU_H

#include "StudentManager.h"

namespace srms {

    /**
     * @brief Class responsible for user interaction via terminal.
     */
    class Menu {
    private:
        StudentManager manager;

        // Helper methods for validation
        int getIntInput(const std::string& prompt) const;
        double getDoubleInput(const std::string& prompt) const;
        std::string getStringInput(const std::string& prompt) const;
        
        void handleAdd();
        void handleSearch();
        void handleUpdate();
        void handleDelete();

    public:
        /**
         * @brief Construct a new Menu object
         */
        Menu();

        /**
         * @brief Starts the main application loop.
         */
        void start();
    };

} // namespace srms

#endif // MENU_H
