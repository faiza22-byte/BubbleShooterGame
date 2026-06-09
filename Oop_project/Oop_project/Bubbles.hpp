#pragma once

#include "raylib.h"
#include "canon.hpp"
#include <vector>

// Class to manage and display a grid of bubbles
class Bubbles {
private:
    int rows;  // Number of rows of bubbles
    int cols;  // Number of columns of bubbles

public:
    std::vector<Canon> balls;  // Vector to store Canon objects representing bubbles

    // Constructor to initialize the Bubbles object with a specified number of rows and columns
    Bubbles(int numberOfRows);

    // Method to draw the bubbles on the screen
    void draw();

    // Method to get the position of a bubble given its index
    Vector2 getPosition(int index);

    // Method to get the radius of a bubble
    int getRadius();

    // Method to get the number of columns of bubbles
    int getCols();

    // Method to get the number of rows of bubbles
    int getRows();
};
