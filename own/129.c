#include <stdio.h>

int sumArray(int arr[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += arr[i];
    }
    return total;
}

int main() {
    int numbers[] = {10, 20, 30, 40, 50};
    printf("Array Total: %d\n", sumArray(numbers, 5));
    return 0;
}