#pragma once

#include "raylib.h"
#include "canon.hpp"
#include "Shooter.hpp"
#include "Bubbles.hpp"

// Class representing the game
class Game {
public:
    // Constructor to initialize the game with a specified level
    Game(int initialLevel);

    // Destructor
    ~Game();

    // Method to draw the game elements on the screen
    void Draw();

    // Method to update the game state
    void update();

    // Method to update the state of the lasers
    void LaserUpdate();

    // Method to check if there is a collision between two circles
    bool isCollision(Vector2 center1, float radius1, Vector2 center2, float radius2);

    // Method to check if two colors are equal
    bool areColorsEqual(Color color1, Color color2);

    // Method to get the active state of the game
    bool getActive();

    // Method to get the current level of the game
    int getLevel();

    // Method to get the number of lives left in the game
    int getLives();

    // Method to get the current score of the game
    int getScore();

    // Method to get the result of the game (win or lose)
    bool getResult();

    // Method to handle multiple killings in scenario 1
    void multipleKilling1(std::vector<size_t>& ballsToErase, int row, Color color);

    // Method to handle multiple killings in scenario 2
    void multipleKilling2(std::vector<size_t>& ballsToErase, int row, Color color);

    // Method to handle multiple killings in scenario 3
    void multipleKilling3(std::vector<size_t>& ballsToErase, int row, Color color);

private:
    int level;           // Current level of the game
    Canon canon;         // Canon object representing the player
    Color color;         // Current color state
    bool active;         // Active state of the game
    int lives;           // Number of lives left
    int score;           // Current score of the game
    bool win;            // Win state of the game
    Bubbles b1;          // Bubbles object representing the bubbles in the game
    bool erase;          // State indicating if bubbles should be erased
};
