#include<stdio.h>
int multiply(int m,int n)
{
    if(n==0)
    return 0;
   if(n==1){
   return(m);
   }
   return (m+multiply(m,n-1));
}
int main()
{
    int a,b;
    printf("enter two numbers");
    scanf("%d%d",&a,&b);
    int c=multiply(a,b);
    printf("%d",c);
}