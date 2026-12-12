#include <stdio.h>
#include <stdlib.h>

int main()
{
    int low,high,i,n,a[10],key,mid;
    printf("enter the size of the array");
    scanf("%d",&n);
    printf("enter the elements in ascending order in array");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("enter the element to be searched");
    scanf("%d",&key);
     low=0;
     high=n-1;
    do
    {
     mid=(low+high)/2;
     if(key<a[mid])
     {
         high=mid-1;
     }
     else if(key>a[mid])
     {
         low=mid+1;
     }
    }
    while(key!=a[mid]&&low<=high);
    if(key==a[mid])
    {
        printf("succesful search and found at %d",mid+1);

    }
    else printf("not a succesful serach");
    return 0;
}
