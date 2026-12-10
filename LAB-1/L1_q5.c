#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
    double p,r,t,ci,si;

    printf("\nEnter the value of principle amount:\n");
    scanf("%lf",&p);

    printf("\nEnter the value of rate of interest per unit of time:\n");
    scanf("%lf",&r);

    printf("\nEnter the value of time periods:\n");
    scanf("%lf",&t);

    si=p*r*t/100;
    ci=(p*pow((1+(r/100.0)),t))-p;
    
    printf("\nThe simple interest is %f\n",si);
    printf("\nThe compound interest is %f\n",ci);
    return 0;
}