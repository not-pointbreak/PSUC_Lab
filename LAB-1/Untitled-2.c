#include<stdio.h>
#include<math.h>

int main()
{
    int S,u,a,t,dir;
    char dir_choice[10];

    printf("\nEnter the initial velocity (u):\n");
    scanf("%d",&u);

    printf("\nEnter the acceleration (a):\n");
    scanf("%d",&a);

    printf("Are the velocity and acceleration in the same direction? (Yes or No):\n");
    
    scanf("%s", dir_choice);
    if (strcmp(dir_choice, "Yes") == 0) {
        dir = 1;
    } else {
        dir = -1;
    }

    printf("\nEnter the time (t):\n");
    scanf("%d",&t);

    S=u*t+(1/2)*a*t*t;


    printf("\nThe displacement (S) is %d\n",S);

    return 0;
}