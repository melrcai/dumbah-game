#include <iostream>
#include <raylib.h>

int main() {
    
    const int screen_width = 400;
    const int screen_height = 500;
    
    InitWindow(screen_width, screen_height, "dumbah game");
    SetTargetFPS(60);
    
    int tile_size = 80;
    bool grid[5][5] = {false};

    while (!WindowShouldClose()) {
       if (IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
            int clicked_row = GetMouseY() / tile_size;
            int clicked_col = GetMouseX() / tile_size;

            if (clicked_row >= 0 && clicked_row < 5 && clicked_col >= 0 && clicked_col < 5) {
                // to toggle the clicked tile
                grid[clicked_row][clicked_col] = !grid[clicked_row][clicked_col];
            }

        }
        BeginDrawing();

        ClearBackground(BLACK);
        for (int row = 0; row < 5; row++) {
            for (int col = 0; col < 5; col++) {
                Color tile_color = grid[row][col] ? YELLOW : DARKGRAY;

                DrawRectangle(col * tile_size + 2, row * tile_size + 2, tile_size - 4, tile_size - 4, tile_color);
            }
        }
         

        EndDrawing();
    }
    
    CloseWindow();
}