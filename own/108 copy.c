#include <stdio.h>

int cube(int x) {
    return x * x * x;
}

int sumOfCubes(int a, int b) {
    return cube(a) + cube(b); // Calling cube() inside sumOfCubes()
}

int main() {
    printf("Sum of cubes: %d\n", sumOfCubes(2, 3)); // 8 + 27 = 35
    return 0;
}
