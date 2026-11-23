#include <stdio.h>

int main() {
    FILE *fp = fopen("initial.txt", "r");
    char ch;

    if (fp == NULL) {
        printf("File not found! Run Problem 9 first.\n");
        return 1;
    }

    ch = getc(fp);
    fclose(fp);

    printf("Character read from file: ");
    putchar(ch);
    putchar('\n');
    return 0;
}
