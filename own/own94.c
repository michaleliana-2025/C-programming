#include <stdio.h>

int main() {
    char symbol;

    printf("Enter any symbol: ");
    symbol = getc(stdin); // Works just like getchar()

    printf("You typed: ");
    putc(symbol, stdout); // Works just like putchar()
    putc('\n', stdout);
    return 0;
}
