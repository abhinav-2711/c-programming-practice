#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,n,a[10][10],temp;
    printf("enter the limit=\n");
    scanf("%d",&n);
    printf("enter the elements in matrix=\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("after interchange the matrix is\n");
    for(i=0;i<n;i++)
    {




                temp=a[i][i];
                a[i][i]=a[i][n-1-i];
                a[i][n-1-i]=temp;

            }


    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d\t",a[i][j]);

        }
        printf("\n");
        }

    return 0;
}
