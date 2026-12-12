#include<stdio.h>
int find(int a[],int n)
{
   int temp=a[0];
   for(int i=0;i<n;i++)
   {
    if(temp<a[i])
    temp=a[i];
    
   }
   return temp;
}
int main()
{
    int i,j,n,a[10][10];
    printf("enter the order of the matrix");
    scanf("%d",&n);
    printf("enter the elements in array");
    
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
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    int l1,l2,temp1[10],temp2[10];
    for(i=0;i<n;i++)
    {
        temp1[i]=a[i][i];
        temp2[i]=a[i][n-i-1];
    }
    
    
        l1=find(temp1,n);
        l2=find(temp2,n);
        
    
    printf(" the largest number in primary diagonal is %d\n",l1);
    printf(" the largest number in secondary diagonal is %d\n",l2);

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            a[i][j]=l2;
        }
    }
    for(i=0;i<n;i++)
    {
       a[i][0]=l1;
    }
        for(i=0;i<n;i++)
    {
       a[0][i]=l1;
}
    for(i=0;i<n;i++)
    {
       a[i][n-1]=l1;
    }
    
        for(i=0;i<n;i++)
    {
       a[n-1][i]=l1;
    }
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
