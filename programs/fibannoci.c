#include<stdio.h>
int fibanooci(int n)
{
    int fib;
    for(int i=2;i<n;i++)
    {

       fib=i-1+i-2;
        printf("%d",fib);
        if(fib==n)
        break;


    }
    return fib;

}
int main()
{
    int i;
    printf("enter the number");
    scanf("%d",&i);
    int n=fibanooci(i);

}
