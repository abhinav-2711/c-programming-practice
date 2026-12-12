#include<stdio.h>
#include<ctype.h>
int main()
{
    FILE *fp,*fo;
    char ch;
    fp=fopen("input.txt","r");
    if(fp==NULL)
    {
        printf("error the file cannot be opened");
        return 1;
    }
    fo=fopen("upper.txt","w");
    if(fo==NULL)
    {
        printf("error the file cannot be opened");
        fclose(fp);
        return 1;
    }
    while((ch=fgetc(fp))!=EOF)
    {
        fputc(toupper(ch),fo);
    }
    printf("converted into upper case");
    fclose(fo);
    fclose(fp);
}