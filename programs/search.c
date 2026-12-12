#include<stdio.h>
int main()
{
    int i,j,n,pos,temp;
    int a[10];
    printf("enter the no. of elements in array=");
    scanf("%d",&n);
    printf("enter the elements in array=");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);

    }
    printf("enter the  element u want to delete=");
    scanf("%d",&temp);
    for(i=0;i<n;i++)
    {
        if(a[i]==temp)
        pos=i+1;
    }

            printf("the postion of the element %d is %d\n",temp,pos);

     pos--;

     for(i=pos;i<n-1;i++)
     {
         a[i]=a[i+1];
     }
     printf("altered array is=\n");
     for(i=0;i<n-1;i++)
     {
         printf("%d",a[i]);
     }
return 0;
}
