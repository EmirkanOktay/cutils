#include <stdio.h>

#include "../include/help.h"

void help(void)
{
    printf("\nC-utils: Minimal Unix utilities in C\n\n");
    printf("Usage:\n");
    printf("  cutils <command> [options]\n\n");

    printf("  echo <text>               Print text\n");
    printf("  cat <file>                Print file contents\n");
    printf("  yes [text]                Print text repeatedly\n");
    printf("  pwd                       Print current working directory\n");
    printf("  basename <path>           Print the last part of a path\n");
    printf("  dirname <path>            Print the directory part of a path\n");

    printf("  wc <file>                 Count lines, words and bytes\n");
    printf("  head <file>               Print first 10 lines\n");
    printf("  tail <file>               Print last 10 lines\n");
    printf("  tee <file>                Copy input to screen and file\n");
    printf("  rev <file>                Reverse each line\n");
    printf("  nl <file>                 Number lines\n");
    printf("  tr <set1> <set2>          Translate characters\n");

    printf("  grep <pattern> <file>     Print matching lines\n");
    printf("  sort <file>               Sort lines\n");
    printf("  uniq <file>               Remove repeated adjacent lines\n");
    printf("  cut -f <n> <file>         Print selected fields\n");
    printf("  cp <source> <dest>        Copy a file\n");
    printf("  mv <source> <dest>        Move or rename a file\n");
    printf("  rm <file>                 Remove a file\n");
    printf("  touch <file>              Create a file or update its time\n");
    printf("  mkdir <dir>               Create a directory\n");
    printf("  diff <file1> <file2>      Compare two files\n");

    printf("  ls [dir]                  List directory contents\n");
    printf("  find <dir>                Search for files\n");
    printf("  du [dir]                  Show disk usage\n");
    printf("  seq <last>                Print numbers from 1 to last\n");
    printf("  od <file>                 Dump a file in octal\n");
    printf("  xxd <file>                Dump a file in hex\n");
    printf("  sed <script> <file>       Edit text line by line\n");

    printf("\nOptions:\n");
    printf("  -h, --help                Show this help message\n");
    printf("  -v, --version             Print the version of c-utils\n");
}