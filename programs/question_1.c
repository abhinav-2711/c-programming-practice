#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,n,a[10][10],fact,k;
    printf("enter the limit=");
    scanf("%d",&n);
    printf("enter the elements in array=\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
   for(i=0;i<n;i++)
   {

       for(j=0;j<n;j++)
       {
           if(a[i][j]%2==0)
           {
                if(a[i][j]==0)
               {
                   a[i][j]=1;
               }
               fact=1;
               for(k=a[i][j];k>=1;k--)
               {
                   fact=fact*k;
               }

            a[i][j]=fact;
           }
       }
   }
   for(i=0;i<n;i++)
   {
       for(j=0;j<n;j++)
       {
           if(a[i][j]%2!=0)
           {
               a[i][j]=-1;
           }
       }
   }
   printf("the resultant matrix is=\n");
   for(i=0;i<n;i++)
   {
       for(j=0;j<n;j++)
       {
           printf("%d\t",a[i][j]);
       }\
       printf("\n");
   }
    return 0;
}
