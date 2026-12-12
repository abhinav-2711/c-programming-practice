#include <stdio.h>

    int main()
    {
  int i,j,n,a[10],choice,temp;
  printf("enter the no. of elements in array=");
  scanf("%d",&n);
  printf("enter the elements in array\t");
  for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    getchar();
  printf("choose a for ascending order\n choose d for decending order=");
  choice=getchar();
  switch(choice)
  {
  case 'a':
    {
        for(i=0;i<n-1;i++)
        {
            for(j=0;j<n-i-1;j++)
            {
                if(a[j]>a[j+1])
                {
                    temp=a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;
                }

            }
        }
        printf("the ascending ordwer is=");
        for(i=0;i<n;i++)
            printf("%d",a[i]);
        break;
    }
  case 'd':
    {
        for(i=0;i<n-1;i++)
        {
            for(j=0;j<n-i-1;j++)
            {
                if(a[j]<a[j+1])
                {
                    temp=a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;
                }
            }
        }
        printf("the decending order is=");
        for(i=0;i<n;i++)
        printf("%d",a[i]);
        break;
    }
  }


return 0;
}
