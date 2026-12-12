#include<stdio.h>
int pow(int n,int p)
{
    if(p==0)
    return 1;
    return n*pow(n,p-1);
    
    
}
int main()
{
    int a,b;
    int c;
    printf("enter the baase number and power to that =\n");
    scanf("%d%d",&a,&b);
    c=pow(a,b);
    printf("%d",c);

}