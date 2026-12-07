#include <stdio.h>
#include "raylib.h"
#include "miniaudio.h"

#include "appargs.h"
#include "ctx.h"

int main(int argc, char **argv)
{
    struct su_appargs appargs = su_appargs_make(argc, argv);
    struct su_ctx ctx = su_ctx_make(&appargs);

    InitWindow(ctx.window.width, ctx.window.height, "Sudio");

    ma_engine engine;
    ma_result result = ma_engine_init(NULL, &engine);
    if (result != MA_SUCCESS) {
        printf("Failed to initialize miniaudio: %d\n", result);
        CloseWindow();
        return 1;
    }

    ma_engine_play_sound(&engine, "data/sound.wav", NULL);

    SetTargetFPS(120);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawText("Sudio", 280, 180, 30, DARKGRAY);
        DrawFPS(10, 10);

        EndDrawing();
    }

    ma_engine_uninit(&engine);
    CloseWindow();
    return 0;
}