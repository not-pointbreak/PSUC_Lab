#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    double a, b, c;
    double d,r1,r2;
    double re, im;
    int x;

    printf("\nEnter the value of a in ax^2 + bx + c = 0: ");
    scanf("%lf", &a);
    printf("\nEnter the value of b in ax^2 + bx + c = 0: ");
    scanf("%lf", &b);
    printf("\nEnter the value of c in ax^2 + bx + c = 0: ");
    scanf("%lf", &c);

    if (a == 0)
    {
            printf("\nThe value of a cannot be zero in a quadratic equation.\n");
            exit(0);
    }

    d = b * b - 4 * a * c;

    if (d>0)
        x = 1;

    else if (d==0)
        x = 2;

    else
        x = 3;
    
    switch (x)
    {
        case 1:
            r1 = (-b + sqrt(d)) / (2 * a);
            r2 = (-b - sqrt(d)) / (2 * a);
            printf("\nThe roots are real and different.\n");
            printf("\nRoot 1 = %.2lf\n", r1);
            printf("\nRoot 2 = %.2lf\n", r2);
            break;

        case 2:
            r1 = r2 = -b / (2 * a);
            printf("\nThe roots are real and equal.\n");
            printf("\nRoot 1 = Root 2 = %.2lf\n", r1);
            break;

        case 3:
            re = -b / (2 * a);
            im = sqrt(-d) / (2 * a);
            printf("\nThe roots are complex and different.\n");
            printf("\nRoot 1 = %.2lf + %.2lfi\n", re, im);
            printf("\nRoot 2 = %.2lf - %.2lfi\n", re, im);
            break;
    }
    
}