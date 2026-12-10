#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main()
{
    int n,d,o,a=0,d3;

    printf("\nEnter the number:");
    scanf("%d", &n);

    o=n;

    while(n>0)
    {
        d = n % 10;
        d3 = d*d*d;
        n = n / 10;
        a = a + d3;
    }

    printf("\nOriginal number: %d", o);
    printf("\nCalculated sum: %d", a);
    printf("\n");
    
    if(a==o)
    {
        printf("\nThe number is an Armstrong number.\n");
    }
    else
    {
        printf("\nThe number is not an Armstrong number.\n");
    }

    return 0;
}