#include <stdlib.h>
#include <stdio.h>

int main()
{
    int a,b,sum,diff,prod,quo,rem;
    printf("\nEnter the first number to add:\n");
    scanf("%d",&a);
    printf("Enter the second number to add:\n");
    scanf("%d",&b);
    sum=a+b;
    printf("The sum of the two numbers is: \n%d\n ",sum);
    if(a>b)
    {
        diff=a-b;
    }
    else
    {
        diff=b-a;
    }
    printf("The difference between the two numbers is:\n%d\n ",diff);
    prod=a*b;
    printf("The product of the two numbers is:\n%d\n ",prod);
    if(a>b)
    { if(b!=0)
        {quo=a/b;
         rem=a%b;
         printf("The quotient of the two numbers is:\n%d\n ",quo);
         printf("The remainder of the two numbers is:\n%d\n ",rem);}
      else
        {printf("Error: Division by zero is indeterminate.\n");}    
    }
    else
    { if(a!=0)
        {quo=b/a;
         rem=b%a;
         printf("The quotient of the two numbers is:\n%d\n ",quo);
         printf("The remainder of the two numbers is:\n%d\n ",rem);}
    else
        {printf("Error: Division by zero is indeterminate.\n");} 
    return 0;
    }
}