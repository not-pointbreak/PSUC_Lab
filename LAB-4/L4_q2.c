#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main()
{
    int n,c=1;
    printf("\nEnter the number:");
    scanf("%d", &n);

    for(int j=1; j<=n; j++)
    {

    for(int i=1; i<=j; i++)
    { 
        printf("%d ",c);
        c++;
    }

    printf("\n");

    }

    return 0;

}