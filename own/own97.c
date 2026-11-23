#include <stdio.h>

int main() {
    FILE *fp = fopen("feedback.txt", "r");
    int ch; // int is used so it can hold EOF (-1)
    int count = 0;

    if (fp == NULL) {
        printf("File not found! Run Problem 16 first.\n");
        return 1;
    }

    while ((ch = getc(fp)) != EOF) {
        count++;
    }
    fclose(fp);

    printf("Total characters in file: %d\n", count);
    return 0;
}
