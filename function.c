#include <stdio.h>
void swap(int, int);
int main() {
    int a,b;
    printf ("Before swapping: a=%d and b=%d", a,b);
    swap (a,b);
    printf ("After swapping: a=%d and b=%d", a,b);
    return 0;
}
void swap(int i, int j){
    printf ("Before swapping: i=%d and j=%d", i, j);
    int temp=i;
    i=j;
    j=temp;
    printf("After swapping: i=%d and j=%d", i, j);
}