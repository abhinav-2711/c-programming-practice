#include<stdio.h>
int main()
{
    int i,j,n,a[10][10];
    printf("enter the order of square matrix");
    scanf("%d",&n);
    printf("enter the elements in matrix");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("the matrix is\n");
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