#include<stdio.h>
int recursion(int n)
{
    if(n<=1)
    {
    printf("%d",1);
    }
    else
    {
        printf("%d\t",n);
        recursion(n-1);
    }
}
int main()
{
    int a;
    printf("enter the number u want to print till:\n");
    scanf("%d",&a);
    recursion(a);

}

