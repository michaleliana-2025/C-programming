//Write a program to find the sum and average of array elements given by user. 
//The array is also given by user.
#include <stdio.h>
int main()
{
    int a[100], i, n;
    int sum = 0;
    double avg;
    printf("Enter the value of array:");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Please enter a number of elements between 1 and 100.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            printf("Please enter valid integer elements.\n");
            return 1;
        }
        sum += a[i];
    }
    avg = (double)sum / n;

    printf ("The sum of all elements in the array is, %d\n", sum);
    printf("The average of all elements in the array is, %.2f\n", avg);

    return 0;
}
