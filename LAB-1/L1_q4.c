#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,c,d,e,f;
    a=sizeof(int);
    b=sizeof(char);
    c=sizeof(float);
    d=sizeof(double);
    e=sizeof(long int);
    f=sizeof(long double);
    printf("\nSize of int data type is %d\n",a);
    printf("\nSize of char data type is %d\n",b);
    printf("\nSize of float data type is %d\n",c);
    printf("\nSize of double data type is %d\n",d);
    printf("\nSize of long int data type is %d\n",e);
    printf("\nSize of long double data type is %d\n",f);
    return 0;
}