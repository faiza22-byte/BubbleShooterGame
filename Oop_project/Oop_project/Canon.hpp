#ifndef CANON_HPP
#define CANON_HPP

#include "raylib.h"
#include "Shooter.hpp"
#include <vector>

// Class representing a Canon
class Canon {
public:
    Vector2 position;  // Position of the canon
    Color color;       // Current color of the canon

    // Default constructor
    Canon();

    // Constructor that initializes the canon with a position
    Canon(Vector2 pos);

    // Destructor
    ~Canon();

    // Method to draw the canon
    void draw();

    // Another method to draw the canon (potentially a different style or state)
    void draw2();

    // Method to move the canon to the left
    void moveleft();

    // Method to move the canon to the right
    void moveright();

    // Method to update the color of the canon
    void updateColor();

    // Method to shoot lasers from the canon
    void shootLasers();

    // Method to get the current color of the canon
    Color getColor();

    // Vector to store Shooter objects representing the lasers shot by the canon
    std::vector<Shooter> shoots;

    // Method to get the position of the canon
    Vector2 getPosition();

    // Method to get the radius of the canon
    int getRadius();

    // Method to set the position of the canon and its radius
    void setPosition(Vector2 pos, int radius);

    // Method to set the next color of the canon
    void setNextColor(Color color);

    // Method to get the next color of the canon
    Color getNextColor();

    // Method to set the active state of the canon
    void setActive(bool a);

    // Method to initialize the random seed (potentially for color generation)
    void initializeRandomSeed();

private:
    // Method to generate a random color
    Color RandomColor();

    Color nextColor;  // The next color of the canon
    bool active;      // The active state of the canon
};

#endif // CANON_HPP
