#include<stdio.h>
int recurrsion(int n)
{
    
    if(n==0)
    printf("0");
    else
    {
    
        recurrsion(n-1);  
        printf("%d",n);
    }
    }

int main()
{
    int a;
    printf("enter the number u want till the numbers should be printed");
    scanf("%d",&a);
    recurrsion(a);
    
}