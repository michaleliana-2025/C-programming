
#include <conio.h>

int main() {
    char choice;

    printf("Do you want to save changes? (Y/N): ");
    choice = getche();

    printf("\nYou selected: %c\n", choice);
    return 0;
}
