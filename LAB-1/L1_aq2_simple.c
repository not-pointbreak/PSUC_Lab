#include<stdio.h>
#include<math.h>

int main()
{
    int s,m,h;

    printf("\nEnter the time period as number of seconds:\n");
    scanf("%d",&s);

    h=s/3600;
    s=s-3600*h;
    m=s/60;
    s=s-60*m;

    printf("\nThe time period in hours, minutes and seconds is %d hours, %d minutes and %d seconds\n",h,m,s);

    return 0;
}