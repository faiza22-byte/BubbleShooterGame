#include "Button.hpp"
#include "User.hpp"
#include <iostream>
#include "raylib.h"
#include "Game.hpp"
#include <string>
using namespace std;

// Method to draw the Game Over screen
void Button::drawGameOver(Game& game) {
    BeginDrawing();
    ClearBackground(BLACK);
    Font defaultfont = GetFontDefault();
    DrawText("Lives finished, Game Over!", 200, 300, 35, RED);
    DrawTextEx(defaultfont, "Score", { 450, 598 }, 25, 1.0, RAYWHITE);
    string score = to_string(game.getScore());
    DrawTextEx(defaultfont, score.c_str(), { 550, 598 }, 25, 1.0, RAYWHITE);
    EndDrawing();
}

// Method to draw the Game Won screen
void Button::drawGameWon(Game& game) {
    BeginDrawing();
    ClearBackground(BLACK);
    Font defaultfont = GetFontDefault();
    DrawText("Wohooooooooo! You Won.", 200, 300, 35, RED);
    DrawTextEx(defaultfont, "Score", { 450, 598 }, 25, 1.0, RAYWHITE);
    DrawText("level 2", 400, 300, 35, RED);
    string score = to_string(game.getScore());
    DrawTextEx(defaultfont, score.c_str(), { 550, 598 }, 25, 1.0, RAYWHITE);
    EndDrawing();
}

// Method to draw the current level
void Button::drawLevel(Game& game, int level) {
    BeginDrawing();
    ClearBackground(BLACK);
    Font defaultfont = GetFontDefault();
    string levelText = "Level " + to_string(level);
    DrawTextEx(defaultfont, levelText.c_str(), { 20, 20 }, 35, 1.0, RAYWHITE);
    game.Draw();
    game.LaserUpdate();
    game.update();
    DrawTextEx(defaultfont, "Lives", { 50, 598 }, 25, 1.0, RAYWHITE);
    string lives = to_string(game.getLives());
    DrawTextEx(defaultfont, lives.c_str(), { 120, 598 }, 25, 1.0, RAYWHITE);
    DrawTextEx(defaultfont, "Score", { 450, 598 }, 25, 1.0, RAYWHITE);
    string score = to_string(game.getScore());
    DrawTextEx(defaultfont, score.c_str(), { 550, 598 }, 25, 1.0, RAYWHITE);
    EndDrawing();
}

// Method to display the guide
void Button::guide() {
    int delayCounter = 0;
    while (delayCounter < 400) {
        BeginDrawing();
        ClearBackground(BLACK);
        Font defaultfont = GetFontDefault();
        int startX = 100;  // Starting x-coordinate
        int startY = 100;  // Starting y-coordinate
        int spacing = 50;  // Space between each line of text

        DrawText("* Point the canon to the same color ball", startX, startY, 24, RED);
        DrawText("* Shoot the ball by pressing the spacebar.", startX, startY + spacing, 24, RED);
        DrawText("* Level 1 will only shoot one ball from grid.", startX, startY + 2 * spacing, 24, RED);
        DrawText("* Level 2 will shoot multiple balls in one shoot.", startX, startY + 3 * spacing, 24, RED);
        DrawText("* You will have only 100 lives to win.", startX, startY + 4 * spacing, 24, RED);
        DrawText("GOOD LUCK :)", startX, startY + 5 * spacing, 24, RED);

        EndDrawing();
        delayCounter++;
    }
}

// Method to start the game
void Button::start() {
    const int screenWidth = 650;
    const int screenHeight = 650;
    InitWindow(screenWidth, screenHeight, "Bubble Shooter");
    SetTargetFPS(60);

    int level = 1;
    Game game(level);
    bool showWinScreen = false;

    while (!WindowShouldClose()) {
        if (game.getActive()) {
            drawLevel(game, level);
        }
        else if (game.getResult()) {
            if (!showWinScreen) {
                drawGameWon(game);
                showWinScreen = true;
                continue;
            }

            int delayCounter = 0;
            while (delayCounter < 180) {
                BeginDrawing();
                drawGameWon(game);
                EndDrawing();
                delayCounter++;
            }

            level++;
            game = Game(level);
            showWinScreen = false;
        }
        else {
            drawGameOver(game);
        }
    }

    CloseWindow();
}

// Method to initialize a button
void Button::init_button(Rectangle r, Color c) {
    /*
        This function will initialize the button
        rect: the button rectangle
        color: the button color
    */
    rect = r;
    color = c;
}

// Method to check if the mouse is over the button
bool Button::is_mouse_over_button(Button button) {
    /*
        This function will check if the mouse is over the button
        button: the button to check
    */
    return CheckCollisionPointRec(GetMousePosition(), button.rect);
}

// Method to check if the button is clicked
bool Button::clicked(Button button) {
    if (is_mouse_over_button(button) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
        return true;
    }
    else {
        return false;
    }
}

// Method to update and draw frame for buttons
void Button::UpdateDrawFrame(Button& b1, Button& b2, Button& b3, Button& b4) {
    // Update

    // bool to check if the button is clicked
    bool button_0_clicked = false;
    bool button_1_clicked = false;
    bool button_2_clicked = false;

    // Check if the mouse is over the button
    // For play Button
    if (is_mouse_over_button(b1)) {
        b1.color = BLUE;
    }
    else {
        b1.color = RED;
    }
    // For regButton
    if (is_mouse_over_button(b2)) {
        b2.color = BLUE;
    }
    else {
        b2.color = RED;
    }
    // For forgetButton
    if (is_mouse_over_button(b3)) {
        b3.color = BLUE;
    }
    else {
        b3.color = RED;
    }
    // For exit button
    if (is_mouse_over_button(b4)) {
        b4.color = BLUE;
    }
    else {
        b4.color = RED;
    }

    // Calling different functions on clicking
    // For playButton
    if (is_mouse_over_button(b1) && IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
        button_0_clicked = true;
        guide();
        start();
    }
  
    // Draw
    BeginDrawing();
    ClearBackground(BLACK);

    // Draw the buttons
    DrawRectangleRec(b1.rect, b1.color);
    DrawRectangleRec(b4.rect, b4.color);

    // Draw the button text
    DrawText("Play", b1.rect.x + b1.rect.width / 2 - MeasureText("Play", 20) / 2, b1.rect.y + b1.rect.height / 2 - 20 / 2, 20, WHITE);
    DrawText("Exit", b4.rect.x + b4.rect.width / 2 - MeasureText("Exit", 20) / 2, b4.rect.y + b4.rect.height / 2 - 20 / 2, 20, WHITE);

    DrawFPS(10, 10);
    EndDrawing();
}
