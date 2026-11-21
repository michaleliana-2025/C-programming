#include <stdio.h>

// Function prototype
float calculateArea(float radius);

int main() {
    printf("Area: %.2f\n", calculateArea(4.5));
    return 0;
}

// Function definition
float calculateArea(float radius) {
    return 3.14159 * radius * radius;
}