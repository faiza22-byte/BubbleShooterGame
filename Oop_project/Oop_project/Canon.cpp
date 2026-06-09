#include "canon.hpp"
#include <cstdlib> // For rand()
#include <vector>
#include <time.h>

// Default constructor for Canon class
Canon::Canon() {
    position.x = GetScreenWidth() / 2; // Set the x position to the center of the screen
    position.y = GetScreenHeight() - 90; // Set the y position near the bottom of the screen
    nextColor = RandomColor(); // Generate a random color for the next ball
    setNextColor(nextColor); // Set the next color
    color = RandomColor(); // Generate a random color for the current ball
    initializeRandomSeed(); // Initialize the random seed
}

// Initialize random seed for generating colors
void Canon::initializeRandomSeed() {
    srand(static_cast<unsigned int>(time(0)));
}

// Set the active status of the canon
void Canon::setActive(bool a) {
    active = a;
}

// Constructor with position parameter
Canon::Canon(Vector2 position) {
    this->position.x = position.x;
    this->position.y = position.y;
    nextColor = RandomColor();
    setNextColor(nextColor);
    color = RandomColor();
}

// Destructor for Canon class
Canon::~Canon() {
    // No resources to clean up
}

// Get the position of the canon
Vector2 Canon::getPosition() {
    Vector2 circle;
    circle.x = position.x;
    circle.y = position.y;
    return circle;
}

// Get the radius of the canon
int Canon::getRadius() {
    return 20;
}

// Generate a random color
Color Canon::RandomColor() {
    Color colors[] = { RED, GREEN, BLUE, YELLOW };
    int index = rand() % (sizeof(colors) / sizeof(colors[0]));
    return colors[index];
}

// Update the current color to the next color and generate a new next color
void Canon::updateColor() {
    color = nextColor;
    nextColor = RandomColor();
}

// Get the current color of the canon
Color Canon::getColor() {
    return color;
}

// Get the next color of the canon
Color Canon::getNextColor() {
    return nextColor;
}

// Draw the canon on the screen
void Canon::draw() {
    DrawCircle(position.x, position.y, 20, color);
}

// Draw the next color ball on the screen
void Canon::draw2() {
    DrawCircle(GetScreenWidth() / 2, GetScreenHeight() - 21, 20, nextColor);
}

// Set the next color of the canon
void Canon::setNextColor(Color nextColor) {
    this->nextColor = nextColor;
}

// Shoot a laser (clear existing lasers and add a new one)
void Canon::shootLasers() {
    shoots.clear();
    shoots.push_back(Shooter({ position.x, position.y }, -7));
}

// Move the canon to the left
void Canon::moveleft() {
    position.x -= 5;
    if (position.x < 20) {
        position.x = 20; // Ensure the canon doesn't move out of the screen on the left
    }
}

// Move the canon to the right
void Canon::moveright() {
    position.x += 5;
    if (position.x > GetScreenWidth() - 20) {
        position.x = GetScreenWidth() - 20; // Ensure the canon doesn't move out of the screen on the right
    }
}

// Set the position of the canon
void Canon::setPosition(Vector2 c, int i) {
    position.x = c.x;
    position.y = c.y;
}
