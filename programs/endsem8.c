#include<stdio.h>
#include<string.h>
int main()
{
    FILE *fp;
    char c;
    char s[100];
    fp=fopen("destination.txt","a");
    if(fp==NULL)
    {
        printf("error the file cannot be opened");
        return 1;

    }
    printf("enter the sentence to append it in file");
    fgets(s,100,stdin);
    while((c=fgetc(fp))!=EOF)
    {
        fprintf(fp,"%c",c);
    }
    printf("sentence is appended");
    fclose(fp);
    return 0;

}