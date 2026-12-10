#include<stdio.h>

int fact(int n)
{   int f = 1;
    if(n == 0)
        return 1;

    else if(n>0)
    for(int i = 1; i <= n; i++)
    {
        f = f * i;
    }

    else
    {
        printf("\nError: Factorial of negative numbers is undefined.\n");
        return -1;
    }

    return f;
}

int main()
{
    int n, r;
    printf("\nEnter the value of n: ");
    scanf("%d", &n);
    printf("\nEnter the value of r: ");
    scanf("%d", &r);
    printf("\nThe value of nCr of %d and %d is %d\n", n, r, fact(n) / (fact(r) * fact(n - r)));
    return 0;
}