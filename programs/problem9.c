#include<stdio.h>
int reverse(int n,int rev)
{
    
    if(n==0)
    return rev;
    return reverse(n/10,rev*10+(n%10));
}
int main()
{
    int a;
    printf("enter the number");
    scanf("%d",&a);
    int b=reverse(a,0);
    printf("%d",b);
}