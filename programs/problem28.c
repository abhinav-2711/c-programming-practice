#include<stdio.h>
int main()
{
    int n;
    char file_name[300];
    printf("enter the file name:\n ");
    scanf("%s",file_name);
    FILE *fp;
    int file_size;
    printf("enter the no. of characters u wANT TO read from the end \n");
    scanf("%d",&n);
    if(n<=0)
    printf("invalid n value");
    fp=fopen(file_name,"r");
    if(fp==NULL)
    {
        printf("error the file cannot be opened");
        return 1;
    }
    fseek(fp,0,SEEK_END);
    file_size=ftell(fp);
    if(n>file_size)
    n=file_size;
    fseek(fp,-n,SEEK_END);
    char ch;
    printf("the %d last characters in that file are:\n",n);
    while((ch=fgetc(fp))!=EOF)
    {
        printf("%c",ch);
    }
    return 0;


}