#include <stdio.h>

void trackCalls() {
    static int count = 0; // Initialized only once
    count++;
    printf("Function called %d time(s)\n", count);
}

int main() {
    trackCalls();
    trackCalls();
    trackCalls();
    return 0;
}