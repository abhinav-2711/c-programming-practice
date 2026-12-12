#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,n,A[10][10],B[10][10],a[10][10],k=0;
    printf("enter the limit=");
    scanf("%d",&n);
    printf("enter the elements in array=");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
            A[i][j]=a[i][j];
        }
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            a[i][j]=a[j][i];
            B[i][j]=a[j][i];
        }
    }
for(i=0;i<n;i++)
{
    for(j=0;j<n;j++)
    {
    if(A[i][j]==B[i][j])
       k=1;
    }
}
if(k==1)
    printf("the matrix is symmentric");
else printf("the matrix is not symmentric");

    return 0;
}
