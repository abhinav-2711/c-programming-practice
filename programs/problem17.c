#include<stdio.h>
int maximum(int *b,int k)
{
    int max= *b;
    for(int i=1;i<k;i++)
    {
    if(*(b+i)>max)
    max=*(b+i);
    }
    return max;

}
int main()
{
    int i,a[10],n;
    printf("enter the length of the array");
    scanf("%d",&n);
    printf("enter the elements in array");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    int c=maximum(a,n);
    printf("%d",c);
}