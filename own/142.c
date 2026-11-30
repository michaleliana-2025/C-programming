#include <stdio.h>

long power(int base, int exp) {
    long result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

int main() {
    printf("2^8 = %ld\n", power(2, 8));
    return 0;
}