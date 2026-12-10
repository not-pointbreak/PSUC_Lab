#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
    int k,l,m,tr=0,ssq=0;

    printf("\nEnter the number of rows of the matrix:");
    scanf("%d",&k);
    printf("\nEnter the number of columns of the matrix:");
    scanf("%d",&l);

    int a[k][l];

    if(k!=l)
    {
        printf("\nThe matrix is not a square matrix, hence by definition it cannot have a trace.\n");

        for(int i=0;i<k;i++)
      {
        for(int j=0;j<l;j++)
        {   printf("\nEnter the element at row %d, column %d: ",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
      }

            for(int i=0;i<k;i++)
        {
            for(int j=0;j<l;j++)
            {
                ssq=ssq+(a[i][j]*a[i][j]);
            }
        }

        printf("\nThe norm of the square matrix is: %.4f\n",sqrt(ssq));
    }

    else
    { m=k;
        
    for(int i=0;i<m;i++)
      {
        for(int j=0;j<m;j++)
        {   printf("\nEnter the element at row %d, column %d: ",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
      }

    for(int i=0;i<m;i++)
        {
            for(int j=0;j<m;j++)
            {   if(i==j)
                {
                    tr=tr+a[i][j];
                }
            }
        }

    for(int i=0;i<m;i++)
        {
            for(int j=0;j<m;j++)
            {
                ssq=ssq+(a[i][j]*a[i][j]);
            }
        }

    printf("\nThe trace of the square matrix is: %d\n",tr);
    printf("\nThe norm of the square matrix is: %.4f\n",sqrt(ssq));
    }
    return 0;
}