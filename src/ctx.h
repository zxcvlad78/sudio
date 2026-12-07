#pragma once
#include "appargs.h"
#include "stdbool.h"

struct su_ctx_window {
    int width;
    int height;
};
struct su_ctx_window su_ctx_window_default(void);

struct su_ctx_input {
    bool mouse_left_down;
    bool mouse_right_down;
};
struct su_ctx_input su_ctx_input_default(void);

struct su_ctx {
    struct su_ctx_window window;
    struct su_ctx_input input;
};

struct su_ctx su_ctx_default(void);
struct su_ctx su_ctx_make(struct su_appargs *appargs);