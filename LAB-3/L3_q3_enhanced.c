#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main()
{
    int n,n1,x=0,o,a=0,dn,d;

    printf("\nEnter the number:");
    scanf("%d", &n);

    n1 = n;
    o = n;

    while(n1>0)
    {
        n1 = n1 / 10;
        x++;
    }

    while(n>0)
    {
        d = n%10;
        dn = (int)round(pow(d, x));
        n = n / 10;
        a = a + dn;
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