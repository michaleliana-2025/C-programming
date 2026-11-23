#include <stdio.h>

int main() {
    int age;
    float percentage;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your percentage: ");
    scanf("%f", &percentage);

    printf("Age: %d | Percentage: %.2f%%\n", age, percentage);
    return 0;
}