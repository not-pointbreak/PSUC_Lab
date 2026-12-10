#include<stdio.h> 
#include<stdlib.h>

int main() 
{ 
int n, l, s; 
printf("\nEnter no of elements: ");
scanf("%d",&n); 
int a[n];
printf("\nEnter n values:\n"); 
for(int i=0;i<n;i++)
 scanf("%d",&a[i]);

l=a[0];
s=a[0];

for(int i=0;i<n;i++)
{
    if(a[i]>l)
        l=a[i];
    if(a[i]<s)
        s=a[i];
}
printf("\nThe largest element is: %d\n", l);
printf("\nThe smallest element is: %d\n", s);

return 0; 
}