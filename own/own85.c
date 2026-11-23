
#include <conio.h>

int main() {
    char secret;

    printf("Press any secret key (hidden): ");
    secret = getch();

    printf("\nKey captured! You pressed: %c\n", secret);
    return 0;
}
