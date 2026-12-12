#include <stdio.h>
#include <stdlib.h>

int main()
{
   int i,j,k,n,a[10][10],b[10][10],c[10][10];
   printf("enter the limits=");
   scanf("%d",&n);
   printf("enter the elements in the array A=\n");
   for(i=0;i<n;i++)
   {
       for(j=0;j<n;j++)
       {
           scanf("%d",&a[i][j]);
       }
   }
     printf("enter the elements in the array B=\n");
   for(i=0;i<n;i++)
   {
       for(j=0;j<n;j++)
       {
           scanf("%d",&b[i][j]);
       }
   }
   printf( "the resultant matrix is=\n");
   for(i=0;i<n;i++)
   {
       for(j=0;j<n;j++)
       {
           c[i][j]=0;
           for(k=0;k<n;k++)
           {
             c[i][j]+=a[i][k]*b[k][j];
           }
           printf("%d\t",c[i][j]);

       }
       printf("\n");
   }


    return 0;
}
