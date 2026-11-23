#include <stdio.h>
#include <conio.h>

int main() {
    char key;

    puts("Step 1: Initialization complete.");
    printf("Press any key to continue: ");
    key = getche(); // Immediately reads and echoes the pressed key

    printf("\nStep 2: Resumed after pressing '%c'.\n", key);
    return 0;
}
