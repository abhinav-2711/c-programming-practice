#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,a[10][10],n,r1,r2,c1,c2,temp1,temp2;
    printf("enter the limit=");
    scanf("%d",&n);
    printf("enter the elements in matrix=\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("which two rows u want to interchange(0 to %d=\n",n-1);
    scanf("%d%d",&r1,&r2);


        for(j=0;j<n;j++)
        {
          temp1=a[r1][j];
          a[r1][j]=a[r2][j];
          a[r2][j]=temp1;
        }

         printf("which two columns u want to interchange(0 to %d=\n",n-1);
    scanf("%d%d",&c1,&c2);
printf("the new matrix is =\n");

        for(i=0;i<n;i++)
        {
          temp2=a[i][c1];
          a[i][c1]=a[i][c2];
          a[i][c2]=temp2;

        }
        printf("the new matrix is =\n");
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
