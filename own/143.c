#include <stdio.h>

float toFahrenheit(float celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

int main() {
    float tempC = 37.0;
    printf("%.1f C = %.1f F\n", tempC, toFahrenheit(tempC));
    return 0;
}