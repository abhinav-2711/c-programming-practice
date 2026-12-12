#include<stdio.h>
int main()
{
    int i,j,n,isprime;
    int a[10];
    printf("enter the no. of elements in elements=");
    scanf("%d",&n);
    printf("enter the elements in array=");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(i=0;i<n;i++)
    {
        if(a[i]<=1)
            continue;
        isprime=1;
        for(j=2;j<=a[i]/2;j++)
        {
            if(a[i]%j==0)
                isprime=0;
        }

    if(isprime)
        printf("%d is prime number",a[i]);
    }

}
