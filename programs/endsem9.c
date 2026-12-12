#include<stdio.h>
int amstrongeven3(int n)
{
    int c,s=0,o=n;
    if(n>99 && n<1000 && n%2==0)
    {
        while(n>0)
        {
            
            c=n%10;
            s=c*c*c+s;
            n=n/10;
        }   
        
        
    }
    if(s==o)
     {
       return 1;
     }
    return 0;
    
}
int main()
{
    int i,j,a[10][10],n,k;
    printf("enter the order of the matrix");
    scanf("%d",&n);
    printf("enter the elements in the matrix");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(j=0;j<n;j++)
    {
        for(i=0;i<n-1;i++)
        {
            for(k=0;k<n-1-i;k++)
            {
            if(a[k][j]>a[k+1][j])
            {
            int temp=a[k][j];
            a[k][j]=a[k+1][j];
            a[k+1][j]=temp;
            }
    }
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
for(i=0;i<n;i++)
{
    for(j=0;j<n;j++)
    {
        if(amstrongeven3(a[i][j]))
        a[i][j]=0;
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
return 0;
}