#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
    double r,a,v;

    printf("\nEnter the value of the radius of the sphere:\n");
    scanf("%lf",&r);

    a=4*3.14*r*r;
    v=(4*3.14*pow(r,3))/3;
    
    printf("\nThe surface area of the sphere is %f\n",a);
    printf("\nThe volume of the sphere is %f\n",v);
    return 0;
}