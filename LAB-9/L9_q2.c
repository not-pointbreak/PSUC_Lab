#include<stdio.h>

long fib (int n)
{
    if(n <= 1)
        return n;

    return fib(n-1) + fib(n-2);
}

int main()
{
    int n;

    printf("\nEnter the value of n: ");
    scanf("%d", &n);

    printf("\nThe %dth Fibonacci number is %ld\n", n, fib(n-1));
    printf("The Series is: ");
    for(int i=0;i<n;i++)
        printf(" %ld", fib(i));
    printf("\n");
    return 0;
}