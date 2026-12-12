#include<stdio.h>
struct product
{
    int id;
    char name[100];
    int price;
    
};
int main()
{
    int i;
    struct product var1[3];
    struct product *p=var1;
    for(i=0;i<3;i++)
    {
        printf("product %d",i+1);
        printf("enter product id");
        scanf("%d",&(p+i)->id);
        printf("enter the name of the product");
        scanf("%99s",(p+i)->name);
        printf("enter the price");
        scanf("%d",&(p+i)->price);
        printf("the product id=%d",(p+i)->id);
        printf("product name =%99s",(p+i)->name);
        printf("the price is %d",(p+i)->price);

    }
}
