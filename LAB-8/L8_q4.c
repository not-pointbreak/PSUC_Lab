#include<stdio.h>

int cornersum(int m, int n, int a[m][n])
{
    return a[0][0] + a[0][n-1] + a[m-1][0] + a[m-1][n-1];
}

int main()
{
    int m, n;

    printf("\nEnter the number of rows of the matrix:");
    scanf("%d", &m);
    printf("\nEnter the number of columns of the matrix:");
    scanf("%d", &n);

    int a[m][n];

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("\nEnter the element at row %d, column %d: ", i + 1, j + 1);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nThe sum of the corner elements of the matrix is: %d\n", cornersum(m, n, a));

    return 0;
}