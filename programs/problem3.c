#include<stdio.h>
int natural(int n)
{
    if(n<=1)
    return 1;
     return n+natural(n-1);
}
int main()
{
    int a;
    printf("enter the number till which u want the sum of natural number\n");
    scanf("%d",&a);
    int b=natural(a);
    printf("%d",b);
    
}