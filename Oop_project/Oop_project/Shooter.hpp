#pragma once

#include "raylib.h"

// Class representing a Shooter (e.g., a laser shot by the canon)
class Shooter {
public:
    // Default constructor
    Shooter();

    // Constructor that initializes the Shooter with a position and speed
    Shooter(Vector2 position, int speed);

    // Method to draw the Shooter with a specified color
    void draw(Color color);

    // Method to update the Shooter's position
    void update();

    // Method to set the speed of the Shooter
    void setSpeed(int newSpeed);

    // Method to set the position of the Shooter
    void setPosition(Vector2 newPosition);

    // Method to get the position of the Shooter
    Vector2 getPosition();

    // Method to get the radius of the Shooter (assuming it's circular)
    int getRadius();

private:
    Vector2 position; // Position of the Shooter
    int speed;        // Speed of the Shooter
    bool active;      // Active state of the Shooter (e.g., if it's currently in motion or in use)
};
