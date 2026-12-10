#include<stdio.h>
#include<math.h>

int main()
{
    int d,w,y;

    printf("\nEnter the time period as number of days:\n");
    scanf("%d",&d);

    y=d/365;
    d=d-365*y;
    w=d/7;
    d=d-7*w;

    printf("\nThe time period in days, weeks and years is %d years, %d weeks and %d days\n",y,w,d);

    return 0;
}