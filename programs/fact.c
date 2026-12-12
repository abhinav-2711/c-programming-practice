#include <stdio.h>
int fact(int n)
{
    int fact=1;
    while(n>0)
    {
        fact=fact*n;
        n--;
    }
    return fact;
}
int main()
{
    int a;
    printf("enter the number:");
    scanf("%d",&a);
    int factorial;
    factorial=fact(a);
    printf("the factorial of %d is %d",a,factorial);
    return 0;
}
