#include <iostream>
#include "Bubbles.hpp"
#include "raylib.h"
#include "Game.hpp"
#include <vector>

// Constructor for Bubbles class
Bubbles::Bubbles(int level) {
    if (level == 1) {
        rows = 8;
        cols = 11;
        float startX = 95;  // Starting x position
        float startY = 95;  // Starting y position
        float difference = 45;  // Offset between balls

        // Initialize the balls for level 1
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                float x = startX + j * difference;
                float y = startY + i * difference;
                Canon ball({ x, y });  // Create a Canon object at (x, y)
                ball.setPosition({ x, y }, i * cols + j);  // Set the position of the Canon object
                balls.push_back(ball);  // Add the Canon object to the vector
            }
        }
    }
    else if (level == 2) {
        rows = 8;
        cols = 12;
        float startX = 85;  // Starting x position
        float startY = 85;  // Starting y position
        float difference = 40;  // Offset between balls

        // Initialize the balls for level 2
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                float x = startX + j * difference;
                float y = startY + i * difference;
                Canon ball({ x, y });  // Create a Canon object at (x, y)
                ball.setPosition({ x, y }, i * cols + j);  // Set the position of the Canon object
                balls.push_back(ball);  // Add the Canon object to the vector
            }
        }
    }
}

// Method to get the number of columns
int Bubbles::getCols() {
    return cols;
}

// Method to get the number of rows
int Bubbles::getRows() {
    return rows;  // Corrected to return rows instead of cols
}

// Method to get the position of a ball at a given index
Vector2 Bubbles::getPosition(int index) {
    if (index >= 0 && index < balls.size()) {
        return balls[index].getPosition();  // Return the position of the ball
    }
    return { 0, 0 };  // Return a default position if index is out of range
}

// Method to get the radius of the balls
int Bubbles::getRadius() {
    return 20;
}

// Method to draw the balls on the screen
void Bubbles::draw() {
    for (size_t i = 0; i < balls.size(); ++i) {
        balls[i].draw();  // Draw each ball
    }
}
