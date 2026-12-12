#include<stdio.h>
int main()
{
    FILE *fp;
    char sentence[500];
    fp=fopen("input.txt","w");
    printf("enter the sentence u want to write in the file=\n");
    fgets(sentence,sizeof(sentence),stdin);
    if(fp==NULL)
    {
        printf("error the file cannot be open");
        return 1;

    }
    fprintf(fp,"%499s",sentence);
    fclose(fp);
    printf("line is succesfully added");
    return 0;

}