#include<stdio.h>

int largest(int a, int b, int c)
{
    if(a>=b && a>=c)
        return a;
    else if(b>=a && b>=c)
        return b;
    else
        return c;
}

int main()
{
    int a, b, c;
    printf("\nEnter three numbers: \n");
    printf("\n1: ");
    scanf("%d", &a);
    printf("2: ");
    scanf("%d", &b);
    printf("3: ");
    scanf("%d", &c);
    printf("\nThe largest number among %d, %d and %d is: %d\n", a, b, c, largest(a, b, c));
    return 0;
}