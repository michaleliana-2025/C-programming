#include <stdio.h>

int main() {
    FILE *fp = fopen("student.txt", "r");
    int roll;
    char name[20];

    if (fp == NULL) {
        printf("File not found! Run Problem 7 first.\n");
        return 1;
    }

    fscanf(fp, "%d %19s", &roll, name);
    fclose(fp);

    printf("Roll Number: %d\nName: %s\n", roll, name);
    return 0;
}
