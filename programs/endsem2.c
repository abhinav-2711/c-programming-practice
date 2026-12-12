#include<stdio.h>
int main()
{
    int i,j,a[10][10],n,secdiagonal[10],temp;
    printf("enter the order of the  square matrix");
    scanf("%d",&n);
    printf("enter the elements in the matrix");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("the matrix is \n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<n;i++)
    {
          secdiagonal[i]=a[i][n-1-i];
    }
    for(i=0;i<n-1;i++)
    {
        if(secdiagonal[i]<secdiagonal[i+1])
        {
            temp=secdiagonal[i];
            secdiagonal[i]=secdiagonal[i+1];
            secdiagonal[i+1]=temp;
        }
    }
    for(i=0;i<n;i++)
    {
        a[i][n-1-i]=secdiagonal[i];
    }
    printf("the altered matrix is \n");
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