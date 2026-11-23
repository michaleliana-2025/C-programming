#include <stdio.h>

int main() {
    char fullName[30];

    puts("Enter your full name:");
    fgets(fullName, sizeof(fullName), stdin); // Safe modern replacement for gets(fullName)

    puts("Stored Name:");
    puts(fullName);
    return 0;
}
