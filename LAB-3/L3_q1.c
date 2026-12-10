#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    int n,o,d,r=0;
    printf("\nEnter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Please enter a non-negative number.\n");
        exit(0);
    }

    o=n;

    while(n>0)
    {
        d = n % 10;
        r = r * 10 + d;
        n = n / 10;
    }

    printf("The reverse of the number is: %d\n", r);

    if(o==r)
    {
        printf("The number is a palindrome.\n");
    }
    else
    {
        printf("The number is not a palindrome.\n");
    }


    return 0;
}