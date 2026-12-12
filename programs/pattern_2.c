#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,k,n;
    printf("enter the limit=");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        for(j=n;j>i;j--)
        {
            printf("*\t");

        }

        printf("\n");
    }
    return 0;
}
