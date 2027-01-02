#include <stdio.h>
#include "include/echo.h"

int echo1(int argc, char *argv[])
{
    if (argc < 3) {
        printf("ECHO is on.\n");
        return 0;
    }

    for (int i = 2; i < argc; i++) {
        printf("%s ", argv[i]);
    }
    return 0;
}