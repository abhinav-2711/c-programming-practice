#include<stdio.h>
int count(int n)
{
    if(n>=0&&n<=10)
    return 1;
    return 1+count(n/10);

}
int main()
{
    int a;
    printf("enter the number");
    scanf("%d",&a);
    int b=count(a);
    printf("%d",b);
    
}