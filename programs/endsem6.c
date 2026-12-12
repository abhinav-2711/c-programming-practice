#include<stdio.h>
int check(int n)
{
    int sum=0;
    int c;
    c=n;
    if(n<10 && n>0)
     return -1;
     while(c>0)
     {
       c=c%10;
       sum=sum+n;
       c=c/10;
     }
   if(n%sum==0)
   printf("-1");
   printf("%d",n);
}
int main()
{
   int i,j,n1,n2,a[10][10];
   printf("enter the order of  matrix\n");
   scanf("%d%d",&n1,&n2);
   printf("enter the numbers in matrix\n");
   for(i=0;i<n1;i++)
   {
    for(j=0;j<n2;j++)
    {
        scanf("%d",&a[i][j]);
    }
   }
   int num=n1;
   
   if(num%2!=0)
   num=num-1;
   for(i=0;i<num;i++)
   {
    int temp;
    temp=a[i][1];
     a[i][1]=a[i+1][1];
     a[i+1][1]=temp;    
   }
   for(i=0;i<n1;i++)
   {
    for(j=0;j<n2;j++)
    {
       check(a[i][j]);
    }
   }
   for(i=0;i<n1;i++)
   {
    for(j=0;j<n2;j++)
    {
        printf("%d\t",a[i][j]);
    }
    printf("\n");
   }
}