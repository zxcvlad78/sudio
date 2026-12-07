#pragma once
#include "stdbool.h"

struct su_appargs {
    const char *filepath;
    int window_width;
    int window_height;
    float volume;
};

struct su_appargs su_appargs_default(void);
struct su_appargs su_appargs_make(int argc, char **argv);

