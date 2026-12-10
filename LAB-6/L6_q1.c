#include<stdio.h>
#include<stdlib.h>
int main()
{
    int m,n,f=1;
    printf("\nEnter the number of rows of the matrix:");
    scanf("%d",&m);
    printf("\nEnter the number of columns of the matrix:");
    scanf("%d",&n);

    if(m!=n)
    {
        printf("\nThe matrix is not a square matrix, hence by definition it cannot be a symmetric matrix.\n");
        exit(0);
    }

    else
    {   int a[m][n],at[n][m];
        printf("\nThe matrix is a square matrix, hence it has the possibility of being a symmetric matrix.\n");
        for(int i=0;i<m;i++)
      {
        for(int j=0;j<n;j++)
        {   printf("\nEnter the element at row %d, column %d: ",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
      }

        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                at[j][i]=a[i][j];
            }
        }


        printf("\nThe transpose of the square matrix is:\n");
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {   
                printf("\nThe element at row %d, column %d is: %d\n",i+1,j+1,at[i][j]);
            }
        }

        for(int i=0;i<n && f==1;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(at[i][j]!=a[i][j])
                {
                    f=0;
                    break;
                }

                else if(i==n-1 && j==m-1)
                {
                    f=1;
                }
            }
        }
        if(f==1)
        {
            printf("\nThe square matrix is also symmetric.\n");
        }
        else
        {
            printf("\nThe square matrix is square but not symmetric.\n");
        }
    }

    return 0;
}