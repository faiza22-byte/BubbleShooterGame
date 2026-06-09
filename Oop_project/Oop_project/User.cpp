#include "User.hpp" // Include the header file for the User class
#include "raylib.h" // Include the raylib library for graphics
#include "Button.hpp" // Include the header file for the Button class
#include <iostream> // Include the iostream library for input/output operations
#include <fstream> // Include the fstream library for file operations
#include "Game.hpp" // Include the header file for the Game class
#include <string> // Include the string library for string operations

using namespace std;

// Declare button objects
Button button_0;
Button button_1;
Button button_2;
Button button_3;

bool exitWindow = false;

// Main menu function
void User::mainMenu() {
    int choice; // Variable to store the choice for the menu
    cout << "\t\t\t__________________________________________________________________________\n\n\n";
    cout << "\t\t                          WELCOME TO THE BUBBLE SHOOT GAME                              \n\n";
    cout << "\t\t\t______________________        MENU        ________________________________\n\n";
    cout << "                                                                                \n\n";
    cout << "\t|  Press 1 to LOGIN                    |" << endl;
    cout << "\t|  Press 2 to REGISTER                 |" << endl;
    cout << "\t|  Press 3 if you forgot your PASSWORD |" << endl;
    cout << "\t|  Press 4 to Exit                     |" << endl;
    cout << "\n\t\t\tPlease Enter your choice :";
    cin >> choice;
    cout << endl;

    // Handle menu choices
    switch (choice) {
    case 1:
        login();
        break;
    case 2:
        registration();
        break;
    case 3:
        forgot();
        break;
    case 4:
        cout << "\t\t\tThank you!\n\n";
        break;
    default:
        system("cls");
        cout << "\t\t\tPlease select from the options given above, Try again..\n" << endl;
        mainMenu(); // Recursive call to display menu again
    }
}

// Login function
void User::login() {
    int count = 0;
    string userId, password, id, pass;
    system("cls");
    cout << "\t\t\tPlease enter the username & password" << endl;
    cout << "\t\t\tUSERNAME: ";
    cin >> userId;
    cout << "\t\t\tPASSWORD: ";
    cin >> password;

    ifstream input("records.txt");
    while (input >> id >> pass) {
        if (id == userId && pass == password) {
            count = 1;
            system("cls");
            break;
        }
    }
    input.close();

    if (count == 1) {
        cout << userId << "\n Your Login is Successful\nThanks for logging in!\n";
        // Open game window 
        const int screenWidth = 650;
        const int screenHeight = 650;
        Rectangle playButton = { 250, 50, 150, 50 };
        Rectangle level1Button = { screenWidth / 2 - 65, 140, 150, 50 };
        Rectangle guideButton = { screenWidth / 2 - 65, 225, 150, 50 };
        Rectangle exitButton = { 250, 140, 150, 50 };

        InitWindow(screenWidth, screenHeight, "Bubble Shoot Game");

        // Initialize the button objects
        button_0.init_button(playButton, RED);
        button_1.init_button(level1Button, RED);
        button_2.init_button(guideButton, RED);
        button_3.init_button(exitButton, RED);

        // Main game loop
        while (!WindowShouldClose() && !exitWindow) {
            exitWindow = button_3.clicked(button_3);
            button_1.UpdateDrawFrame(button_0, button_1, button_2, button_3);
        }
        CloseWindow();
    }
    else {
        cout << "\nLOGIN ERROR\nPlease check your username and password\n";
        mainMenu(); // Recursive call to display menu again
    }
}

// Registration function
void User::registration() {
    int count = 0;
    string ruserId, rpassword, rid, rpass;
    system("cls");
    cout << "\t\t\tEnter the username: ";
    cin >> ruserId;
    cout << "\n\t\t\tEnter the password: ";
    cin >> rpassword;

    ifstream f2("records.txt");
    while (f2 >> rid >> rpass) {
        if (rid == ruserId) {
            count = 1;
            break;
        }
    }
    f2.close();

    if (count == 1) {
        cout << "\n\n\tThis account already exists\n";
        mainMenu(); // Recursive call to display menu again
    }
    else {
        ofstream f1("records.txt", ios::app);
        f1 << ruserId << ' ' << rpassword << endl;
        system("cls");
        cout << "\n\t\t\tRegistration is Successful\n";
        mainMenu(); // Recursive call to display menu again
    }
}

// Forgot password function
void User::forgot() {
    int option;
    cout << "\t\t\tYou forgot your password? No worries\n";
    cout << "Press 1 to Search your id by username" << endl;
    cout << "Press 2 to go Back to the Main menu" << endl;
        cout << "\t\t\tEnter your choice: ";
    cin >> option;

    switch (option) {
    case 1: {
        int count = 0;
        string suserId, sId, spass;
        cout << "\n\t\t\tEnter the username which you remembered: ";
        cin >> suserId;

        ifstream f2("records.txt");
        if (!f2.is_open()) {
            cout << "\n\tError opening file!" << endl;
            return;
        }

        while (f2 >> sId >> spass) {
            if (sId == suserId) {
                count = 1;
                break;
            }
        }
        f2.close();

        if (count == 1) {
            cout << "\n\n\tYour account is found\n";
            cout << "\n\tYour password is " << spass << endl;
            mainMenu();
        }
        else {
            cout << "\n\tSorry, Account not found!\n";
            mainMenu();
        }
        break;
    }
    case 2:
        mainMenu();
        break;

    default:
        cout << "\t\t\tWrong choice! Please try again" << endl;
        forgot();
    }
}