#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int balance=10000,amount,note,quantity,user_attempts,admin_attempts,session=1;
char tra[20],usr[20],pwd[20],admin_pwd[20],choice[20];

int main()
{   
    printf("\nEnter your username:\n");
    scanf("%s",usr);
    while(strcmp(usr,"account1")!=0)
    {
        printf("\nInvalid username.\nPlease enter the correct username to access the ATM:\n");
        scanf("%s",usr);
    }

    if(strcmp(usr,"account1")==0)
    {   user_attempts=1;
        printf("\nEnter your password:\n");
        scanf("%s",pwd);
        while(strcmp(pwd,"password1")!=0)
        {
            printf("\nInvalid password.\nPlease enter the correct password to access the ATM:\n");
            scanf("%s",pwd);
            user_attempts++;
            if(user_attempts==3)
            {
                printf("\nYou have entered the wrong password 3 times. Your account is now locked. Please contact the bank for assistance.\n");
                exit(0);
            }
        }
    }

    do{
    printf("\nEnter whether you want to withdraw or deposit the money:\n");
    scanf("%s",tra);

    if(strcmp(tra,"withdraw")==0)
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
    else if(strcmp(tra,"deposit")==0)
    {
    admin_attempts=1;
    printf("\nEnter the admin's password to deposit money:\n");
    scanf("%s",admin_pwd);
    while(strcmp(admin_pwd,"admin123")!=0)
    {
        printf("\nInvalid admin password.\nPlease enter the correct admin password to deposit money:\n");
        scanf("%s",admin_pwd);
        admin_attempts++;
        if(admin_attempts==3)
        {
            printf("\nYou have entered the wrong admin password 3 times. Your account is now locked. Please contact the bank for assistance.\n");
            exit(0);
        }
    }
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

    printf("\nWould you like to perform another transaction? (yes/no):\n");
    scanf("%s",choice);
    if(strcmp(choice,"yes")==0)
    {
        session=1;
    }

    if(strcmp(choice,"no")==0)
    {
        printf("\nThank you for using the ATM. Have a great day!\n");
        exit(0);
    }

    else
    while(strcmp(choice,"yes")!=0 && strcmp(choice,"no")!=0){
        printf("\nInvalid choice. Enter a valid choice:\n");
        scanf("%s",choice);
    };

    }while(session==1);

    return 0;
}