#include<stdio.h>
#include<stdio.h>
#include<math.h>

int main()
{
    int a, b, c;

    printf("\nEnter the value of the first number:");
    scanf("%d", &a);
    printf("\nEnter the value of the second number:");
    scanf("%d", &b);
    printf("\nEnter the value of the third number:");
    scanf("%d", &c);

    if (a > b)
    {   
        if (a > c)
        {
            printf("\nThe largest number is: %d\n", a);
        }
    
        else
        {
            printf("\nThe largest number is: %d\n", c);
        }
    }
    
    else
    {
        if (b > c)
        {
            printf("\nThe largest number is: %d\n", b);
        }
    
        else
        {
            printf("\nThe largest number is: %d\n", c);
        }
    }
    return 0;
}