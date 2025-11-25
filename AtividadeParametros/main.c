#include <stdio.h>
#include <string.h>
#include <locale.h>


int main(int argc, char *argv[]) {

    setlocale(LC_ALL, "Portuguese_Brazil");

    int i;
    char *ptr;

    for (i = 1; i < argc / 2; i++) {
        ptr = argv[i];
        argv[i] = argv[argc - i - 1];
        argv[argc - i - 1] = ptr;
    }

    for (i = 0; i < argc; i++) {
        puts(argv[i]);
    }

    return 0;
}
