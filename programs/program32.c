#include<stdio.h>
int main()
{
    FILE *fp;
    fp=fopen("student.txt","r");
    if(fp==NULL)
    {
        printf("error the file cannot be opened");
        return 1;

    }
    int consonant=0;
    int vowel=0;
    char ch;
    while((ch=fgetc(fp))!=EOF)
    {
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
        vowel++;
        else consonant++;
        
    }

}