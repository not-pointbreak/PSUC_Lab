#include<stdio.h>
#include<string.h>

char* ispalindrome(char* str) 
{
    int len = strlen(str);
    for(int i = 0; i < len / 2; i++) {
        if(str[i] != str[len - i - 1]) {
            return "Not a palindrome";
        }
    }
    return "Is a palindrome";
}

int main() 
{
    char str[100];
    printf("\nEnter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0; // Remove newline character
    printf("\nThe string \"%s\" %s.\n", str, ispalindrome(str));
    return 0;
}