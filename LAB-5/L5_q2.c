#include<stdio.h> 
#include<stdlib.h>
#include<math.h>

int main() 
{ 
int n, p=1, c=0; 
printf("\nEnter no of elements: ");
scanf("%d",&n); 
printf("\nEnter n values:\n"); 
int a[n];
for(int i=0;i<n;i++)
 scanf("%d",&a[i]);

printf("\nThe total prime numbers in the array are: ");

    for(int i=0;i<n;i++)
    {   
        for(int j=2; j<=sqrt(a[i]); j++)
        {
            if(a[i]%j==0)
            {
                p = 0;
                break;
            }
        }

        if(p==1 && a[i]>1)
        {
            printf("%d ", a[i]);
            c++;
        }
        p=1;
    }

    printf("\nTotal prime number in the array are: %d\n", c);

    return 0;
}