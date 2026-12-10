#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()
{
    int k, l, m, n, p, q;

    printf("\nEnter the number of rows of the first matrix:");
    scanf("%d", &k);
    printf("\nEnter the number of columns of the first matrix:");
    scanf("%d", &l);

    printf("\nEnter the number of rows of the second matrix:");
    scanf("%d", &m);
    printf("\nEnter the number of columns of the second matrix:");
    scanf("%d", &n);

    if (l != m)
    {
        printf("\nThe matrices cannot be multiplied as the number of columns of the first matrix is not equal to the number of rows of the second matrix.\n");
        exit(0);
    }
    else
    {   int a[k][l], b[m][n], c[k][n];
        p = k;
        q = n;

        for (int i = 0; i < k; i++)
        {
            for (int j = 0; j < l; j++)
            {
                printf("\nEnter the element at row %d, column %d of the first matrix: ", i + 1, j + 1);
                scanf("%d", &a[i][j]);
            }
        }

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("\nEnter the element at row %d, column %d of the second matrix: ", i + 1, j + 1);
                scanf("%d", &b[i][j]);
            }
        }

        for (int i = 0; i < p; i++)
        {
            for (int j = 0; j < q; j++)
            {
                c[i][j] = 0;
                for (int r = 0; r < l; r++)
                {
                    c[i][j] += a[i][r] * b[r][j];
                }
            }
        }

        printf("\nThe product of the two matrices is:\n");
        for (int i = 0; i < p; i++)
        {
            for (int j = 0; j < q; j++)
            {
                printf("%d\t", c[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
