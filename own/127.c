#include <stdio.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0; // Not prime
    }
    return 1; // Prime
}

int main() {
    int n = 19;
    printf("%d is %s\n", n, isPrime(n) ? "Prime" : "Not Prime");
    return 0;
}