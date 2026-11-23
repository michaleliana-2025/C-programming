#include <stdio.h>

int main() {
    char review[50];
    FILE *fp = fopen("feedback.txt", "w");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    puts("Write a short review:");
    fgets(review, sizeof(review), stdin); // Safe replacement for gets(review)

    fprintf(fp, "User Review: %s", review);
    fclose(fp);

    puts("Review saved to feedback.txt!");
    return 0;
}