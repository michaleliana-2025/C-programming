#include <stdio.h>

int main() {
    FILE *fp;
    char item[20];
    int qty;
    float price;

    // Write sample order data
    fp = fopen("order.txt", "w");
    fprintf(fp, "Notebook 3 45.00\n");
    fclose(fp);

    // Read and compute bill
    fp = fopen("order.txt", "r");
    fscanf(fp, "%19s %d %f", item, &qty, &price);
    fclose(fp);

    printf("Item: %s | Qty: %d | Total Bill: %.2f\n", item, qty, qty * price);
    return 0;
}
