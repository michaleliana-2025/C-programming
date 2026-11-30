#include <stdio.h>

void findMinMax(int arr[], int size, int *min, int *max) {
    *min = arr[0];
    *max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < *min) *min = arr[i];
        if (arr[i] > *max) *max = arr[i];
    }
}

int main() {
    int nums[] = {42, 17, 93, 8, 55};
    int lowest, highest;
    findMinMax(nums, 5, &lowest, &highest);
    printf("Min: %d, Max: %d\n", lowest, highest);
    return 0;
}