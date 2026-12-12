#include<stdio.h>
int main()
{
    int i,n,a[10],k,pos;
    printf("enter the limit=");
    scanf("%d",&n);
    printf("enter the elements in array=");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the element you want to search=");
    scanf("%d",&k);
    for(i=0;i<n;i++)
    {
        if(a[i]==k)
        {


            pos=i+1;

    printf("the element is in the position %d",pos);
        }
    }



    return 0;
}
