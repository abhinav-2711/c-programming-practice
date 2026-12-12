#include<stdio.h>
int main()
{
    int i,j,n,k,pos;
    int a[10];
    printf("enter the limits=");
    scanf("%d",&n);
    printf("enter the elements in array=");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the element u want to insert and enter the position=");
    scanf("%d%d",&k,&pos);
    pos--;
    for(i=n-1;i>=pos;i--)
    {
       a[i+1]=a[i];
    }
    a[pos]=k;
    n++;
    printf("the altered array is\n=[");
    for(i=0;i<n;i++)
        printf("%d",a[i]);
    printf("]");
    return 0;


}
