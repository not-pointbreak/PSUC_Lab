#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main()
{
    int n,c=0,s=0;
    printf("\nEnter the number: ");
    scanf("%d", &n);

    for(int j=1; j<=n/2; j++)
    {

        if(n%j==0)
        {
            c++;
            s = s + j;
        }

    }

    printf("\nThe total number of proper divisors of %d is: %d\n", n, c);
    printf("\nAdding all the proper divisors of %d gives: %d\n", n, s);

    if(s==n)
    {
        printf("\nThe number %d is a perfect number.\n", n);
    }
    else
    {
        printf("\nThe number %d is not a perfect number.\n", n);
    }
    
    return 0;

}