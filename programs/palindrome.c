#include <stdio.h>
int reverse(int a)
{
    int result=0;
    while(a>0)
    {
        int y=a%10;
        result=result*10+y;
        a=a/10;
    }
    return result;
}
int main()
{
  int n,i;
  printf("enter the number");
  scanf("%d",&n);
  i=reverse(n);
  printf("the reversed number is %d",i);
  if(i==n)
    printf("it is palindrome");
  else printf("it is not palindrome");
  return 0;
}
