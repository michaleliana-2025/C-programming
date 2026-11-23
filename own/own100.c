#include <stdio.h>

int main() {
    char lower, upper;

    printf("Enter a lowercase letter (a-z): ");
    lower = getchar();

    upper = lower - 32; // ASCII difference between 'a' (97) and 'A' (65)

    printf("Uppercase letter: ");
    putchar(upper);
    putchar('\n');
    return 0;
}