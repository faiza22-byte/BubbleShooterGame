#include<iostream> // Include the iostream library for input/output operations
#include"Shooter.hpp" // Include the header file for the Shooter class
#include"raylib.h" // Include the raylib library for graphics

// Constructor for the Shooter class
Shooter::Shooter(Vector2 position, int speed) {
    this->position = position; // Initialize position
    this->speed = speed; // Initialize speed
    active = true; // Set the shooter as active
}

// Draw the shooter with a specified color
void Shooter::draw(Color color) {
    if (active) // Check if the shooter is active
        DrawCircle(position.x, position.y, 20, color); // Draw the shooter as a circle with specified color
}

// Update the position of the shooter
void Shooter::update() {
    position.y += speed; // Update the y-coordinate of the shooter based on its speed

    // Check if the shooter is out of bounds (above or below the screen)
    if (position.y < 0 || position.y > GetScreenHeight()) {
        active = false; // Deactivate the shooter
    }
}

// Get the position of the shooter
Vector2 Shooter::getPosition() {
    Vector2 circle; // Create a Vector2 object
    circle.x = position.x; // Set the x-coordinate of the circle
    circle.y = position.y; // Set the y-coordinate of the circle
    return circle; // Return the position of the shooter as a Vector2
}

// Get the radius of the shooter
int Shooter::getRadius() {
    return 20; // Return the radius of the shooter
}
