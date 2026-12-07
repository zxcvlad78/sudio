#include <stdio.h>
#include "raylib.h"
#include "miniaudio.h"

#include "appargs.h"
#include "ctx.h"

struct su_appui {

};
struct su_appui su_appui_default() {

}

int main(int argc, char **argv)
{
    struct su_appargs appargs = su_appargs_make(argc, argv);
    struct su_ctx ctx = su_ctx_make(&appargs);

    InitWindow(ctx.window.width, ctx.window.height, "Sudio");

    printf("filepath: %s\nvolume:%f\n", appargs.filepath, appargs.volume);

    ma_engine engine;
    ma_result result = ma_engine_init(NULL, &engine);
    if (result != MA_SUCCESS) {
        fprintf(stderr, "Failed to initialize miniaudio: %d\n", result);
        CloseWindow();
        return 1;
    }

    ma_engine_set_volume(&engine, appargs.volume);
    ma_engine_play_sound(&engine, appargs.filepath, NULL);

    SetTargetFPS(120);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(DARKGRAY);

        EndDrawing();
    }

    ma_engine_uninit(&engine);
    CloseWindow();
    return 0;
}