#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int balance=10000,amount,note,quantity;
char str[20];

int main()
{   printf("\nEnter whether you want to withdraw or deposit the money:\n");
    scanf("%s",str);

    if(strcmp(str,"withdraw")==0)
    {
        printf("\nEnter the amount to be withdrawn:\n");
        scanf("%d",&amount);
        if(amount>balance)
        {
            printf("\nInsufficient balance\n");
        }

        else if(amount%10!=0)
        {
            printf("\nThe amount should be in multiples of 10\n");
        }

        else
        {
            balance=balance-amount;
            printf("\nThe remaining balance is %d\n",balance);
        }
    }
    else if(strcmp(str,"deposit")==0)
    {
    printf("\nEnter the exact currency note to deposit:\n");
    scanf("%d",&note);
    if(note ==10 || note ==20 || note ==50 || note ==100|| note==200 || note==500 || note==2000)
    {  
        printf("\nEnter the exact quantity of the currency note to deposit:\n");
        scanf("%d",&quantity);
        balance=balance+(note*quantity);
        printf("\nThe new balance is %d\n",balance);
    }
    else
    {
        printf("\nInvalid currency note, only the following notes are accepted: 10, 20, 50, 100, 200, 500, 2000\n");
    }
    }
    else
    {
        printf("\nInvalid operation\n");
    }

    return 0;
}