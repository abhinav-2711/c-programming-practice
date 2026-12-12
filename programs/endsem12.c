#include<stdio.h>
struct product
{
   int product_id;
   int price;
   char product_name[10];

};
int main()
{
    int i,n;
    printf("enter the no. of products=\n");
    scanf("%d",&n);
    struct product var[n];
    struct product *a=var;
    for(i=0;i<n;i++)
    {
        printf("enter the product id=\n");
        scanf("%d",&(a+i)->product_id);
        printf("enter the product name=\n");
        scanf("%9s",(a+i)->product_name);
        printf("enter the price=\n");
        scanf("%d",&(a+i)->price);

    }
    for(i=0;i<n;i++)
    {
        printf("the product id of [%d]th product is=%d\n",i+1,(a+i)->product_id);
        printf("the product name is=%9s\n",(a+i)->product_name);
        printf("the price of the product is=%d\n",(a+i)->price);

    }
    return 0;

}