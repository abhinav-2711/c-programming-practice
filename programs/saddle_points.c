#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,r,c,temp,a[10][10],d,b;
    printf("enter the number of rows and columns in matrix=");
    scanf("%d%d",&r,&c);
    printf("enter the matrix elements");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("entered matrix=\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    printf("saddle point(s)");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            if(a[i][j]<a[i][j+1])
            {
                d=j;
               for(i=0;i<r;i++)
                {
                  if(a[i][j]>a[i+1][j])
                   b=i;
                }
                temp=a[i][j];
            }
        }
    }

    printf("the value %d is at position(user perspective)(%d%d)",temp,b,d);

    return 0;
}
