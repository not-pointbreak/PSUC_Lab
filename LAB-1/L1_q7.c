#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
    double tf,tc,tk;

    printf("\nEnter the value of the temperature in Fahrenheit:\n");
    scanf("%lf",&tf);

    tc=(tf-32)*5/9;
    tk=tc+273.15;
    
    printf("\nThe temperature in Celsius is %f\n",tc);
    printf("\nThe temperature in Kelvin is %f\n",tk);
    return 0;
}