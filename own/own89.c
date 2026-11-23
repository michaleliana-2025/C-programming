#include <stdio.h>

int main() {
    FILE *fp = fopen("initial.txt", "w");

    if (fp == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    putc('S', fp);
    fclose(fp);

    printf("Character written to initial.txt.\n");
    return 0;
}
