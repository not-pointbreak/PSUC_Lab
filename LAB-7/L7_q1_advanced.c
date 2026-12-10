
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

int main()
{
    char a[100], choice;
    int i, count, valid;

    do
    {
        printf("\nEnter a sentence: ");

        fgets(a, sizeof(a), stdin);

        // Remove newline character
        a[strcspn(a, "\n")] = '\0';

        valid = 1;
        count = 0;

        // Check empty sentence
        if(a[0] == '\0')
        {
            printf("Error: Empty sentence!\n");
            valid = 0;
        }
        
        // Check beginning and ending spaces
        else if(a[0] == ' ' || a[strlen(a)-1] == ' ')
        {
            printf("Error: Leading or trailing spaces are not allowed!\n");
            valid = 0;
        }

        // Validate characters and consecutive spaces
        for(i = 0; a[i] != '\0' && valid; i++)
        {
            if(a[i] == ' ' && a[i+1] == ' ')
            {
                printf("Error: Multiple consecutive spaces detected!\n");
                valid = 0;
            }

            else if(!isalpha((unsigned char)a[i]) &&
                    a[i] != ' ' &&
                    a[i] != '.' &&
                    a[i] != ',' &&
                    a[i] != '?' &&
                    a[i] != '!')
            {
                printf("Error: Invalid character detected!\n");
                valid = 0;
            }
        }

        // Check first character
        if(valid && !isupper((unsigned char)a[0]))
        {
            printf("Error: Sentence must begin with a capital letter!\n");
            valid = 0;
        }

        // Check ending punctuation
        if(valid)
        {
            int len = strlen(a);

            if(a[len-1] != '.' &&
               a[len-1] != '?' &&
               a[len-1] != '!')
            {
                printf("Error: Sentence must end with ., ? or !\n");
                valid = 0;
            }
        }

        // Count words only if valid
        if(valid)
        {
            for(i = 0; a[i] != '\0'; i++)
            {
                if(a[i] != ' ' && a[i+1] == ' ')
                    count++;
            }

            // Count last word
            if(a[i-1] != ' ')
                count++;

            printf("\nYou entered: %s\n", a);
            printf("The number of words in the sentence is: %d\n", count);
        }

        printf("\nDo you want to enter another sentence? (Y/N): ");
        scanf(" %c", &choice);

        // Clear remaining input characters
        while(getchar() != '\n');

    } while(choice == 'Y' || choice == 'y');

    printf("\nProgram terminated.\n");

    return 0;
}
