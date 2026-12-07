#include "appargs.h"
#include <stdlib.h>
#include <string.h>


struct su_appargs su_appargs_default(void) {
    return (struct su_appargs) {
        .window_width = 1280,
        .window_height = 720
    };
}

struct su_appargs su_appargs_make(int argc, char **argv) {
    struct su_appargs args = su_appargs_default();

    for (int i = 1; i < argc; i++) {
        const char *arg = argv[i];

        if (strcmp(arg, "--window_width") == 0) {
            args.window_width = atoi(argv[++i]);
        }
        else if (strcmp(arg, "--window_height") == 0) {
            args.window_height = atoi(argv[++i]);
        }

    }

    return args;
}