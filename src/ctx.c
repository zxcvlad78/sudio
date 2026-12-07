#include "ctx.h"

struct su_ctx_window su_ctx_window_default(void) {
    return (struct su_ctx_window) {
        .width = 1280,
        .height = 720
    };
}

struct su_ctx_input su_ctx_input_default(void) {
    return (struct su_ctx_input) {
        .mouse_left_down = false,
        .mouse_right_down = false
    };
}

struct su_ctx su_ctx_default(void) {
    return (struct su_ctx) {
        .window = su_ctx_window_default(),
        .input = su_ctx_input_default()
    };
}

struct su_ctx su_ctx_make(struct su_appargs *appargs) {
    struct su_ctx ctx = su_ctx_default();
    if (!appargs) return ctx;

    ctx.window.width = appargs->window_width;
    ctx.window.height = appargs->window_height;

    return ctx;
}