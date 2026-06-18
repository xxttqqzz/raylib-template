#include "raylib.h"

int main(void)
{
    InitWindow(800, 450, "test");
    SetTargetFPS(60);
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        DrawRectangle(0, 0, 50, 50, RED);
        EndDrawing();
    }
    CloseWindow();


    return 0;
}