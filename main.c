#include <stdio.h>
#include <string.h>
#include "include/echo.h"
#include "include/help.h"
#include "include/version.h"

int main( int argc, char* argv[]) {

    if (argc < 2) {
        fprintf(stderr, "usage: %s echo <string>\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "echo") == 0) {
        return echo(argc, argv);
    }

    if (strcmp(argv[1], "--version") == 0) {
        printf("cutils %s\n", CUTILS_VERSION);
        return 0;
    }

    if (strcmp(argv[1], "--help") == 0) {
        help();
        return 0;
    }


    fprintf(stderr, "unknown command: %s\n", argv[1]);
    return 1;
}