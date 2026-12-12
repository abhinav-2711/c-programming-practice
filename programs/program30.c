#include<stdio.h>
#include<string.h>
int main()
{
    FILE *fp;
    char ch[1000];
    char file_name[300];
    printf("enter the file name");
    scanf("%d",file_name);
    fp=fopen(file_name,"a");
    if(fp==NULL)
    {
        printf("error file cannot be opened");
        return 1;
    }
    printf("enter the lines u want to write in the file(enter 'exit' if u finish)");
    while(1)
    {
        fgets(ch,sizeof(ch),stdin);
        if(strcmp(ch,"exit\n")==0)
        break;
        fputs(ch,fp);
        fflush(fp);
    }
    fclose(fp);
    printf("succesfully added");
    return 0;

}