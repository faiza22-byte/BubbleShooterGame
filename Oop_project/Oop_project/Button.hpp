#ifndef BUTTON_H
#define BUTTON_H

#include "raylib.h"
#include "Game.hpp"

// Declaring Button class
class Button {
public:
    Rectangle rect;  // Rectangle defining the button's position and size
    Color color;     // Color of the button

    // Method to initialize the button with a rectangle and a color
    void init_button(Rectangle rect, Color color);

    // Method to check if the mouse is over the button
    bool is_mouse_over_button(Button button);

    // Method to check if the button has been clicked
    bool clicked(Button button);

    // Method to update and draw the frame, including multiple buttons
    void UpdateDrawFrame(Button& b1, Button& b2, Button& b3, Button& b4);

    // Method to draw the "Game Over" screen
    void drawGameOver(Game& game);

    // Method to draw the "Game Won" screen
    void drawGameWon(Game& game);

    // Method to draw the current level
    void drawLevel(Game& game, int level);

    // Method to start the game
    void start();

    // Method to display the game guide
    void guide();
};

#endif // !BUTTON_H
