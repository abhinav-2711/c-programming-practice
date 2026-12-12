#include<stdio.h>
int decimal(int n)
{
    if(n==0)
    return 0;
    decimal(n/2);
    printf("%d",n%2);


}
int main()
{
    int a,b;
    printf("enter the number to convert it into binary\n");
    scanf("%d",&a);
    b=decimal(a);

}