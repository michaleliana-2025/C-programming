#include <stdio.h>

int main() {
    char name[20];

    printf("Enter your first name: ");
    scanf("%19s", name); // No '&' needed for character arrays; stops at spaces

    printf("Welcome, %s!\n", name);
    return 0;
}
