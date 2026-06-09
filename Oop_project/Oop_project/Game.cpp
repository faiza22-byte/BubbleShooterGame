#include "Game.hpp" // Include the header file for the Game class
#include "Bubbles.hpp" // Include the header file for the Bubbles class
#include "raylib.h" // Include the raylib library for graphics
#include <cmath> // Include the cmath library for mathematical functions
#include <vector> // Include the vector library for using std::vector
#include <algorithm> // Include the algorithm library for using sorting algorithms
#include <queue> // Include the queue library for using std::queue

using namespace std;

// Constructor for the Game class
Game::Game(int l) : level(l), b1(level) {
    active = true;
    lives = 0;
    score = 0;
    win = false;
}

// Destructor for the Game class
Game::~Game() {}

// Update the lasers in the game
void Game::LaserUpdate() {
    for (size_t i = 0; i < canon.shoots.size(); ++i) {
        canon.shoots[i].update();
    }
}

// Get the level of the game
int Game::getLevel() {
    return level;
}

// Draw the game elements
void Game::Draw() {
    canon.draw2(); // Draw the next color ball
    Vector2 v1 = canon.getPosition(); // Get the position of the canon
    DrawLine(v1.x, v1.y + 10, v1.x, v1.y - 150, RAYWHITE); // Draw the line representing the aiming direction
    canon.draw(); // Draw the canon
    color = canon.getColor(); // Get the color of the canon
    for (size_t i = 0; i < canon.shoots.size(); ++i) {
        canon.shoots[i].draw(color); // Draw the lasers
    }
    b1.draw(); // Draw the bubbles
}

// Get the number of lives
int Game::getLives() {
    return lives;
}

// Check for collision between two objects
bool Game::isCollision(Vector2 center1, float radius1, Vector2 center2, float radius2) {
    float dx = center2.x - center1.x;
    float dy = center2.y - center1.y;
    float distance = sqrt(dx * dx + dy * dy);
    float tolerance = 0.001f; // Adjust this tolerance as needed

    // Check if the distance between the centers is less than the sum of the radii plus tolerance
    return distance <= (radius1 + radius2 + tolerance);
}

// Check if two colors are equal
bool Game::areColorsEqual(Color color1, Color color2) {
    return (color1.r == color2.r) &&
        (color1.g == color2.g) &&
        (color1.b == color2.b) &&
        (color1.a == color2.a);
}

// Get the score
int Game::getScore() {
    return score;
}

// Get the game result (win or lose)
bool Game::getResult() {
    return win;
}

// Recursive function to find and remove bubbles with the same color
void Game::multipleKilling1(std::vector<size_t>& ballsToErase, int index, Color color) {
    // Function logic
}

// Recursive function to find and remove bubbles with the same color
void Game::multipleKilling2(std::vector<size_t>& ballsToErase, int index, Color color) {
    // Function logic
}

// Recursive function to find and remove bubbles with the same color
void Game::multipleKilling3(std::vector<size_t>& ballsToErase, int index, Color color) {
    // Function logic
}

// Update the game state
void Game::update() {
    // Function logic
}

// Get the active status of the game
bool Game::getActive() {
    return active;
}
