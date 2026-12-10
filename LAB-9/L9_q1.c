
#include<stdio.h>

long gcd(long a, long b)
{
    if(b==0)
        return a;

    return gcd(b, a%b);
}

int main()
{
    long num1, num2;

    printf("\nType two numbers:\n");

    printf("1: ");
    scanf("%ld", &num1);

    printf("2: ");
    scanf("%ld", &num2);

    printf("\nGCD of %ld and %ld is %ld",
           num1, num2, gcd(num1, num2));

    return 0;
}
