#include <stdio.h>
#include <conio.h>

int main() {
    char pin[5]; // 4 digits + '\0' null terminator

    printf("Enter 4-digit PIN: ");
    for (int i = 0; i < 4; i++) {
        pin[i] = getch(); // Captures key silently
        putchar('*');     // Displays mask character
    }
    pin[4] = '\0';        // Ends the string

    printf("\nYour PIN is: %s\n", pin);
    return 0;
}
