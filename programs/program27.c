#include<stdio.h>
int main()
{
    FILE *fp;
    int word=0,in_word=0;
    int characters=0;
    int lines=0;
    char ch;
    int last_ch='\n';
    fp=fopen("input.txt","r");
    if(fp==NULL)
    {
        printf("error the file cannot be opened ");
        return 1;
    }
    while((ch=fgetc(fp))!=EOF)
    {
        characters++;
        if(ch=='\n')
        lines++;
        if(ch==' '||ch=='\n'||ch=='\t')
        in_word=0;
        else if(in_word==0)
        {
            word++;
            in_word=1;
        };
        last_ch=ch;
    }
        if(characters>0&&last_ch!='\n')
        lines++;
        
    fclose(fp);
    printf("the no. of characters are=%d\n",characters);
    printf("the no. of lines are=%d\n",lines);
    printf("the no. of words =%d\n",word);
    return 0;


}