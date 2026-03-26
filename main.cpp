#include <iostream>
#include <raylib.h>
#include "grid.h"

int main () {
    Color darkBlue = {44, 44, 127, 255};
    const int screen_width = 300;
    const int screen_height = 600;

    InitWindow(screen_width, screen_height, "Tetris Game!");
    SetTargetFPS(60);

    Grid grid = Grid();
    grid.grid[0][0] = 1;
    grid.grid[3][1] = 5;
    grid.grid[1][2] = 3;
    grid.Print();

    while (WindowShouldClose() == false)
    {
        BeginDrawing();
        ClearBackground(darkBlue);
        grid.Draw();

        EndDrawing();
    }

    CloseWindow();


    return 0;
}