#include<stdio.h>
int palindrone(int n,int rev)
{
    if(n==0)
    {
        return rev;
    }
    return palindrone(n/10,rev*10+n%10);

}
int main()
{
    int a,b;
    printf("enter a number\n");
    scanf("%d",&a);
    b=palindrone(a,0);
    if(b==a)
    printf("number is palindrone");
    else
    printf("number is not palindrone");
}