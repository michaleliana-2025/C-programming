#include <stdio.h>
int main()

{
    int num=1, table;
    do{
        table = num * 5;
        printf ("5 x %d = %d\n", num, table);
        num++;
    }
    while (num<11);
    return 0;
}
