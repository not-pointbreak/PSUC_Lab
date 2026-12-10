#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n, m, r1, r2, c1, c2, x;
    printf("\nEnter the number of rows of the matrix:");
    scanf("%d",&n);
    printf("\nEnter the number of columns of the matrix:");
    scanf("%d",&m);

    int a[n][m],b[n][m];

    for(int i=0;i<n;i++)
      {
        for(int j=0;j<m;j++)
        {   printf("\nEnter the element at row %d, column %d: ",i+1,j+1);
            scanf("%d",&a[i][j]);
            b[i][j]=a[i][j];
        }
      }
   
    do{
    printf("\nSelect if you want to interchange rows or columns of the matrix:\n");
    printf("\n1. Interchange rows\n");
    printf("\n2. Interchange columns\n");
    printf("\nNote: Enter any other number to exit the program.\n");
    printf("\nEnter your choice (1 or 2): ");
    scanf("%d",&x);

    if(x==1)
    {   

        printf("\nEnter the first of the two rows to be interchanged:");
        scanf("%d",&r1);

        printf("\nEnter the second of the two rows to be interchanged:");
        scanf("%d",&r2);

        if(r1>n || r2>n)
        {
            printf("\nThe row number entered does not exist in the matrix. Try again.\n");
            continue;
        }

        for(int j=0;j<m;j++)
        {
            b[r2-1][j] = a[r1-1][j];
            b[r1-1][j] = a[r2-1][j];
        }    
    }

    else if(x==2)
    {
        printf("\nEnter the first of the two columns to be interchanged:");
        scanf("%d",&c1);

        printf("\nEnter the second of the two columns to be interchanged:");
        scanf("%d",&c2);

        if(c1>m || c2>m)
        {
            printf("\nThe column number entered does not exist in the matrix. Try again.\n");
            continue;
        }

        for(int i=0;i<n;i++)
        {
            b[i][c2-1] = a[i][c1-1];
            b[i][c1-1] = a[i][c2-1];
        }
    }

    else
    {
        printf("\nYou have ended the session.\n");
        exit(0);
    }
 
    printf("\nThe original matrix is:\n");
    for(int i=0;i<n;i++)
      {
        for(int j=0;j<m;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
      }

    printf("\nThe new matrix is:\n");
    for(int i=0;i<n;i++)
      {
        for(int j=0;j<m;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");
      }
    }while(x==1 || x==2);
    return 0;
    }