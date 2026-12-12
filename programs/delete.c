#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,k,n,a[10],d[10],num_del,j;
    printf("enter the limit=");
    scanf("%d",&n);
    printf("enter the elements in array=");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the number of elements u want to delete=");
    scanf("%d",&num_del);
    printf("enter the elements u want to delete=");
    for(i=0;i<num_del;i++)
        scanf("%d",&d[i]);
        for(i=0;i<n;i++)
    {
       k=1;
        for(j=0;j<num_del;j++)
        {


        if(a[i]==d[j])
        {
            k=0;
           break;
        }
    }

    if(k)
    {
        printf("%d",a[i]);
    }
    }
    return 0;
}
