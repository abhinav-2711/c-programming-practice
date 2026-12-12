#include<stdio.h>
int gcd(int a,int b)
{
    if(b==0) return a;
    return gcd(b,a%b);

}
int main()
{
  int i,j,n,a[10][10],sump=0,sums=0;
  printf("enter the order of the square matrix");
  scanf("%d",&n);
  printf("enter the elements in the matrix=\n");
  for(i=0;i<n;i++)
  {
    for(j=0;j<n;j++)
    {
        scanf("%d",&a[i][j]);
    }
  }
  for(i=0;i<n;i++)
  {
    sump=sump+a[i][i];
    sums=sums+a[i][n-i-1];
  }
  if(sump==sums)
  {
    
       a[0][0]=gcd(a[0][0],8);
       a[n-1][n-1]=gcd(a[n-1][n-1],8);
       a[n-1][0]=gcd(a[n-1][0],8);
       a[0][n-1]=gcd(a[0][n-1],8);
    
  }
  else
  {
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
     a[i][j]=gcd(a[i][j],16);
  }
}
}
  for(i=0;i<n;i++)
  {
    for(j=0;j<n;j++)
    {
        printf("%d\t",a[i][j]);
    }
    printf("\n");
  }
}