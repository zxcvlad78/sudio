#include "appargs.h"
#include <stdlib.h>
#include <string.h>


struct su_appargs su_appargs_default(void) {
    return (struct su_appargs) {
        .filepath = NULL,
        .window_width = 1280,
        .window_height = 720,
        .volume = 0.5f
    };
}

struct su_appargs su_appargs_make(int argc, char **argv) {
    struct su_appargs args = su_appargs_default();

    for (int i = 1; i < argc; i++) {
        const char *arg = argv[i];

        if (strcmp(arg, "--window_width") == 0) {
            if (i+1 < argc)
                args.window_width = atoi(argv[++i]);
        } else if (strcmp(arg, "--window_height") == 0) {
            if (i+1 < argc)
                args.window_height = atoi(argv[++i]);
        } else if (strcmp(arg, "--filepath") == 0) {
            if (i+1 < argc)
                args.filepath = argv[++i];
        } else if (strcmp(arg, "--volume") == 0) {
            if (i+1 < argc)
                args.volume = atof(argv[++i]);
        }

    }

    return args;
}