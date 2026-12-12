#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
  int i,j,n,a[10][10],trace=0;
  float norm=0,sum=0;
  printf("enter the limit=");
  scanf("%d",&n);
  printf("enter the elements in array=");
  for(i=0;i<n;i++)
  {
      for(j=0;j<n;j++)
      {
          scanf("%d",&a[i][j]);
      }
  }
  for(i=0;i<n;i++)
  {
      for(j=0;j<n;j++)
      {
          if(i==j)
              trace=trace+a[i][j];
              sum=sum+((a[i][j])*(a[i][j]));
              norm=sqrt(sum);



      }
  }
  printf("the trace of the matrix is %d",trace);
  printf("the norm of the matrix is %f",norm);

    return 0;
}
