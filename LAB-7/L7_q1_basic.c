#include<stdio.h>
#include<stdlib.h>

int main()
{
    char a[100];
    int i;
    printf("\nEnter a sentence: ");
    gets(a);

    printf("You entered: \"%s\" \n", a);

    int count = 0;
    for(i=0;a[i]!='\0';i++) 
        {
        if(a[i]!=' ' && a[i+1]==' ')
            count++;
        else if(a[i]==' ' && a[i+1]==' ')
            break;
        }

        if(a[i+1]=='\0' && a[i]!=' ')
            count++;

    printf("The number of words in the sentence is: %d\n", count);
    return 0;
}