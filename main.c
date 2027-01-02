#include <stdio.h>
#include <string.h>
#include "src/include/echo.h"

int main( int argc, char* argv[]) {

    if (argc < 2) {
        fprintf(stderr, "usage: %s echo <string>\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "echo") == 0) {
        return echo1(argc, argv);
    }

    fprintf(stderr, "unknown command: %s\n", argv[1]);
    return 1;
}