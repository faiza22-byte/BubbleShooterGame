#ifndef USER_H
#define USER_H

#include "Game.hpp"

// Class representing a User
class User {
private:
    // Method for user login
    void login();

    // Method for user registration
    void registration();

    // Method to handle forgotten credentials
    void forgot();

public:
    // Method to display the main menu
    void mainMenu();
};

#endif // USER_H
