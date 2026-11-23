#include <stdio.h>

int main() {
    FILE *fp = fopen("student.txt", "w");
    int roll = 101;
    char name[20] = "Rohan";

    if (fp == NULL) {
        printf("Could not open file.\n");
        return 1;
    }

    fprintf(fp, "%d %s\n", roll, name);
    fclose(fp);

    printf("Data saved to student.txt.\n");
    return 0;
}
