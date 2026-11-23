#include <stdio.h>

int main() {
    char fullName[30];
    int rollNo;

    puts("=== Student Badge Generator ===");
    printf("Enter full name: ");
    fgets(fullName, sizeof(fullName), stdin);

    printf("Enter roll number: ");
    scanf("%d", &rollNo);

    puts("\n--- Badge ---");
    printf("Name: %s", fullName); // fullName already includes '\n' from fgets
    printf("Roll No: %d\n", rollNo);
    return 0;
}
