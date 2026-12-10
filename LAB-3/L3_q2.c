#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    int a, b, n, p=1, c=0;

    printf("\nEnter the value of the lower limit:");
    scanf("%d", &a);

    printf("\nEnter the value of the upper limit:");
    scanf("%d", &b);

    printf("\nThe prime numbers between %d and %d are:\n", a, b);

    n=a;

    while(n<=b)
    {
        for(int i=2; i<=sqrt(n); i++)
        {
            if(n%i==0)
            {
                p = 0;
                break;
            }
        }

        if(p==1 && n>1)
        {
            printf("%d ", n);
            c++;
        }
        n++;
        p=1;
    }

    printf("\nTotal prime numbers between %d and %d are: %d\n", a, b, c);

    return 0;
}