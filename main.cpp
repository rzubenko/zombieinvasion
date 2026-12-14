#include "vendor/raylib/raylib.h"
#include <cmath>
#include "Player.hpp"

int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);

    Player survivor(80.0f, 80.0f);
    Player survivor2(200.0f, 200.0f);

    while (!WindowShouldClose())
    {
        survivor.Update(GetFrameTime());
        survivor2.Update(GetFrameTime());

        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});

        survivor.Draw();
        survivor2.Draw();

        survivor.SetSpeed();

        EndDrawing();
    }

    CloseWindow();
    return 0;
}