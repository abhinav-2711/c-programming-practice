#include<stdio.h>
#include<string.h>

struct address
{
        char street[100];
        char city[100];
        int zipcode;
    };
struct student
{
    char name[30];
    int rollno;
    struct address addr;
    
};
int main()
{
    struct student var1;
    printf("enter the name of the student=");
    scanf("%29s",var1.name);
    printf("enter the roll number=");
    scanf("%d",&var1.rollno);
    printf("enter the street name=");
    scanf("%99s",var1.addr.street);
    printf("enter the city=");
    scanf("%99s",var1.addr.city);
    printf("enter the zipcode=");
    scanf("%d",&var1.addr.zipcode);

}