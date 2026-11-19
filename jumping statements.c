// jumping statements

#include <stdio.h>
int main()
{
    int age;
    printf("Enter your age: ");  
    scanf("%d", &age);
    if (age >= 18) 
        goto Vote; 
    else 
        goto NoVote;
Vote:
      printf("Eligible");
      goto End;
NoVote:
      printf ("You are not eligible to vote.\n");
End:
     return 0;
}
