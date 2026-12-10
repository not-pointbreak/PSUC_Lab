#include<stdio.h>

int main()
{
    int n;

    printf("\nEnter the dimension of the square matrix:");
    scanf("%d", &n);

    int a[n][n], ai[n][n];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("\nEnter the element at row %d, column %d: ", i + 1, j + 1);
            scanf("%d", &a[i][j]);

            ai[i][j] = a[i][j];
        }
    }

    for (int i = 0; i < n; i++)
    {
       ai[i][n-i-1] = a[i][i];
       ai[i][i] = a[i][n-i-1];
    }

    printf("\nThe primary diagonal elements of the matrix are :\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        { 
            if (i == j)
            {
                printf("%d ", a[i][j]);
            }
        }
        printf("\n");
    }

   printf("\nThe secondary diagonal elements of the matrix are :\n");
    for (int i = 0; i < n; i++)
    {
        {
            {
                printf("%d ", a[i][n-i-1]);
            }
            printf("\n");
        }
    }

    printf("\nThe interchanged diagonal matrix is :\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", ai[i][j]);
        }
        printf("\n");
    }

}