#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    int a,b;

    printf("\nEnter the value of the first number:");
    scanf("%d",&a);

    printf("\nEnter the value of the second number:");
    scanf("%d",&b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("\nAfter swapping, the value of the first number is: %d\n",a);
    printf("\nAfter swapping, the value of the second number is: %d\n",b);
    
    return 0;

}