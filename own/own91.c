#include <stdio.h>

int main() {
    int number;
    char letter;

    printf("Enter a number: ");
    scanf("%d", &number);
    getchar(); // Clears the leftover '\n' from the input buffer

    printf("Enter a character: ");
    letter = getchar();

    printf("Number: %d | Character: ", number);
    putchar(letter);
    putchar('\n');
    return 0;
}
