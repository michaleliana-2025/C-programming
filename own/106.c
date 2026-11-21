#include <stdio.h>

int findMax(int a, int b, int c) {
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    return max;
}

int main() {
    printf("Largest: %d\n", findMax(14, 29, 8));
    return 0;
}
