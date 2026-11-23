#include <stdio.h>

void printSquare(int num) {
    printf("Square of %d is %d\n", num, num * num);
}

int main() {
    printSquare(5);
    printSquare(12);
    return 0;
}