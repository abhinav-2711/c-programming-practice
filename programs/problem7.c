#include<stdio.h>
int sum(int n)
{
    if(n==0)
    return 0;
    return (n%10+sum(n/10));
    
    
}
int main()
{
    int a;
    printf("enter the two or more digit number =\n");
    scanf("%d",&a);
    int b=sum(a);
    printf("%d",b);
}
