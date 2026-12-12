#include<stdio.h>
int search(int a[],int n,int k)

{
    if(n==0)
    return -1;
   if(a[n-1]==k)
   return n;
   return  search(a,n-1,k);
}
int main()
{
    int b[10],j;
    printf("enter the length of the array");
    scanf("%d",&j);
    printf("enter the elements in the array");
    for(int c=0;c<j;c++)
    scanf("%d",&b[c]);
    int d,f;
    printf("enter the element to be searched =");
    scanf("%d",&d);
    f=search(b,j,d);
    printf("%d",f);
}
