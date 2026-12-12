#include<stdio.h>
int main()
{
    int i,n,a[10],final_number=0;
    printf("enter the no. of digits of the number=");
    scanf("%d",&n);
    printf("enter the number=");
    for(i=0;i<n;i++)
    {
        if(i==0)
            printf("enter units' place digit=");
        else if(i==1)
            printf("enter tens place digit=");
        else if(i==2)
            printf("enter hundreds place digit=");
        else
        printf("enter next place digit=");
            scanf("%d",&a[i]);
            final_number=final_number*10+a[i];
    }
    printf("the final number is=%d",final_number);
    return 0;
}
