#include <stdio.h>

int main() {
    int id;
    float price;
    char aisle;

    printf("Enter Product ID, Price, and Aisle (e.g., 12 49.50 B): ");
    scanf("%d %f %c", &id, &price, &aisle); // Space before %c skips leftover whitespace

    printf("Product #%d | Price: $%.2f | Aisle: %c\n", id, price, aisle);
    return 0;
}
