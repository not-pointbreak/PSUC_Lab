#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int fact(int n)
{
    int f = 1;

    for(int i = 1; i <= n; i++)
    {
        f = f * i;
    }

    return f;
}

int main()
{
    double  x, sinx, s=0;
    int n;
    printf("\nEnter the value of angle x in degrees: ");
    scanf("%lf", &x);

    x = x * (3.141592653589793 / 180.0);

    printf("\nEnter the n terms of sine series: ");
    scanf("%d", &n);

    for(int k=0; k<n; k++)
    {
        sinx = pow(-1,k)*pow(x,2*k+1)/fact(2*k+1);
        s = s + sinx;
    }

    printf("\nThe sum of sine series is: %lf\n", s);
    return 0;

}