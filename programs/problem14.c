#include<stdio.h>
int largest(int a[],int n)
{
  int i;
  if(n==1)
  return a[0];
  i=largest(a,n-1);
  if(a[n-1]>i)
  return a[n-1];
  else 
  return i;
}
int main()
{
    int k,l[10];
    printf("enter the length of array");
    scanf("%d",&k);
    printf("enter the elements in array");
    for(int j=0;j<k;j++)
    scanf("%d",&l[j]);
    int c=largest(l,k);
    printf("the largest element in array is %d",c);

}