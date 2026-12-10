#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[100];

    printf("\nEnter a single character:\n");
    fgets(str, sizeof(str), stdin);

    if (str[0] != '\n' && str[1] == '\n')
    {
        printf("\nThe ASCII value assigned to the character is: \n%d\n", str[0]);
    }
    else
    {
        printf("Invalid input! Enter only ONE character.\n");
    }
    
    return 0;
}
