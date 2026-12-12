#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j=0,n;
    int a[10];
    printf("enter the length of array");
    scanf("%d",&n);
    printf("enter the elements in array\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
      if(a[i]%2==0)
      {
          a[j]=a[i];
          j++;
      }

    }
 int size=j;
    printf("the altered array is=");
    for(i=0;i<size;i++)
    printf("%d\t",a[i]);

    return 0;
}
