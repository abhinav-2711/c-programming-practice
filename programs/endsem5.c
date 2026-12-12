#include<stdio.h>
#include<stdbool.h>
bool automorphic(int num)
{
    if(num==1)
    return true;
    long long a=(long long)num*num;
    int temp,divisor=1;
    temp=num;
    while(temp>0)
    {
        divisor=divisor*10;
        temp=temp/10;

    }
    if(a%divisor==num)
    return true;
    return false;

    
    
}
int main()
{
    int i,n,k,a[10],b[10],temp;
    printf("enter the size of the array=\n");
    scanf("%d",&n);
    printf("enter the elements in the array=\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        while(a[i]<10)
        {
            printf("invalid input ;please enter the number min two digits=\n");
            scanf("%d",&a[i]);
        }
    }
    printf("the normal array is = [");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    printf("]\n");
    printf(" reversed array is = [");
   for(i=n-1;i>=0;i--)
   {
     printf("%d\t",a[i]);
   }
   printf("]\n");
   printf("enter the shift value=\n");
   scanf("%d",&k);
   for(i=0;i<n;i++)
   {
    b[i]=a[n-i-1];
   }
   int shifted_arr[100];
    for(i = 0; i < n; i++)
    {
        
        int new_pos = (i + k) % n; 
        shifted_arr[new_pos] = b[i];
    }
printf("the  shifted array is =[");
for(i=0;i<n;i++)
    {
        printf("%d\t",shifted_arr[i]);
    }
    printf("]\n");
    printf("the final array is=[");

for(i=0;i<n;i++)
{
    if(automorphic(shifted_arr[i]))
    shifted_arr[i]=0;
    printf("%d\t",shifted_arr[i]);
}
printf("]");
return 0;
   

}