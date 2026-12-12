#include<stdio.h>
int add(int a[],int n)
{
    int sum=0;
    if(n==0)
    return a[0];
    return sum+add(a[n],n-1);
}
int main()
{
    int i,j[10];
    printf("enter the size of the array");
    scanf("%d",&i);
    printf("enter elements in array=");
    for(int b=0;b<i;b++)
    scanf("%d",&j[b]);
    int k=add(j,i);
    printf("the sum of all elements in array is %d",k);

}