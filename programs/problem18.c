#include<stdio.h>
void swap(int *a,int *b)
{
  int temp;
  temp=*a;
    *a=*b;;
     *b=temp;

}
int main()
{
    int i,j;
    printf("enter the two numbers\n");
    scanf("%d%d",&i,&j);
     swap(&i,&j);
    printf("%d\t%d",i,j);
}