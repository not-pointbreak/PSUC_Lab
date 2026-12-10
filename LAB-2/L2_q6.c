#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    int a, b, c;
    int max,min;

    printf("\nEnter the value of the first number:");
    scanf("%d", &a);
    printf("\nEnter the value of the second number:");
    scanf("%d", &b);
    printf("\nEnter the value of the third number:");
    scanf("%d", &c);

    max = (a > b) ? a : b;
    max = (max > c) ? max : c;

    min = (a < b) ? a : b;
    min = (min < c) ? min : c;
    
    printf("\nThe maximum value is: %d\n", max);
    printf("\nThe minimum value is: %d\n", min);

    return 0;
}