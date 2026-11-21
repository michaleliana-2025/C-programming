#include <stdio.h>

int reverseNumber(int n) {
    int rev = 0;
    while (n != 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

int isPalindrome(int n) {
    return (n == reverseNumber(n));
}

int main() {
    int num = 1221;
    printf("%d is %s\n", num, isPalindrome(num) ? "a Palindrome" : "not a Palindrome");
    return 0;
}