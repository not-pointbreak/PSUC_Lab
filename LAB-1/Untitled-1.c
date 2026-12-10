#include<stdio.h>
#include<math.h>

int main()
{
    int d,w,y,sd,sm,sy;

    printf("\nEnter the time period as number of days:\n");
    scanf("%d",&d);

    printf("\nEnter the exact start date:\n");

    printf("\nEnter the day:\n");
    scanf("%d",&sd);

    printf("\nEnter the month:\n");
    scanf("%d",&sm);

    printf("\nEnter the year:\n");
    scanf("%d",&sy);

    if(sm==1 || sm==3 || sm==5 || sm==7 || sm==8 || sm==10 || sm==12)
    {
        if(sd+d>31)
        {
            d=d-(31-sd);
            sm++;
            if(sm>12)
            {
                sm=1;
                sy++;
            }
        }
    }
    else if(sm==4 || sm==6 || sm==9 || sm==11)
    {
        if(sd+d>30)
        {
            d=d-(30-sd);
            sm++;
            if(sm>12)
            {
                sm=1;
                sy++;
            }
        }
    }
    else if(sm==2)
    {
        if(sy%4==0 && (sy%100!=0 || sy%400==0))
        {
            if(sd+d>29)
            {
                d=d-(29-sd);
                sm++;
                if(sm>12)
                {
                    sm=1;
                    sy++;
                }
            }
        }
        else
        {
            if(sd+d>28)
            {
                d=d-(28-sd);
                sm++;
                if(sm>12)
                {
                    sm=1;
                    sy++;
                }
            }
        }
    }

    printf("\nThe time period in days, weeks and years is %d years, %d weeks and %d days\n",y,w,d);

    return 0;
}