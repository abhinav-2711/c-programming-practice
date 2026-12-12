#include<stdio.h>
int main()
{
    char sentence[100];
    FILE *fp;
    fp=fopen("input.txt","r");
    if(fp==NULL)
    {
        printf("error the file cannot be open");
        return 1;

    }
    fgets(sentence,sizeof(sentence),fp);
    printf("%99s\n",sentence);
    fclose(fp);

}