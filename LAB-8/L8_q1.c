#include<stdio.h>

int fact(int n)
{
    int f = 1;

    for(int i = 1; i <= n; i++)
    {
        f = f * i;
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