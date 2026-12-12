#include <stdio.h>
#include <stdlib.h>

int main()
{
   int i,j,n,a[10][10],sum,k;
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
   for(i=0;i<n;i++)
   {
       for(j=0;j<n;j++)
       {
           sum=0;
           for(k=2;k<a[i][j];k++)
           {
               if(a[i][j]%k==0)
                sum+=k;
           }
           if(a[i][j]<sum){
            a[i][j]=-1;
           }
       }
   }
   printf("the matrix=");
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
