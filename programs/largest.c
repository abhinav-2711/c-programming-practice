#include <stdio.h>
#include <stdlib.h>

int main()
{
  int n,i,j,temp;
  printf("enter the order of the square matrix=");
  scanf("%d",&n);
  int a[n][n];
  printf("enter the elements in the matrix");
  for(i=0;i<n;i++)
  {
      for(j=0;j<n;j++)
      {
          scanf("%d",&a[i][j]);
      }
  }
  temp=a[0][0];
  for(i=0;i<n;i++)
  {
      for(j=0;j<n;j++)
      {
          if(temp<a[i][j])
            temp=a[i][j];
      }
  }
  for(i=0;i<n;i++)

      {
          a[i][i]=temp;
      }
  printf("the altered matrix is\n");
  for(i=0;i<n;i++)
  {
      for(j=0;j<n;j++)
      {
          printf("%d\t",a[i][j]);
      }
  }
    return 0;
}
