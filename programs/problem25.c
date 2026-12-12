#include<stdio.h>
int main()
{
    FILE *source,*destination;
    char ch;
    source=fopen("input.txt","r");
    if(source==NULL)
    {
        printf("error the file cannot be opened");
        return 1;
    }
    destination=fopen("destination.txt","w");
    if(destination==NULL)
    {
        printf("error the file cannot be opened");
        fclose(source);
        return 1;

    }
    while((ch=fgetc(source))!=EOF)
    {
        fputc(ch,destination);
    }
    fclose(source);
    fclose(destination);
    printf("file copied");
    return 0;
    
}