#include <stdbool.h>
#include<stdio.h>
bool isprime(int num)
{
    if(num<=1)
    return false;
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        return false;
        return true;
    }
}
bool isfibnooaci(int num)
{
    int a,b,temp;
    a=0;b=1;
    while(a<num)
    {
        temp=a+b;
        a=b;
        b=temp;
    }
    return (a==num);
}
int primefibanooci(int num)
{
   if(num<1000 && isprime(num)&&isfibnooaci(num))
   return 1;
   return 0;
    
}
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
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
             if(primefibanooci(a[i][j]))
             {
                a[i][j]=0;
             }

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