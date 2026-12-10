#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main()
{
    int n,o,s=0,f=0;
    printf("\nEnter the number: ");
    scanf("%d", &n);

    o=n;

    while(f==0)

    {
         if(n<10)
        {   
            f=1;
            printf("\nThe generic root of %d is: %d\n", o, n);
        }
         else
        {   
            while(n>0)
            { 
            s=s+n%10;
            n=n/10; 
            }
            n=s;
            s=0;
        }

    }

}