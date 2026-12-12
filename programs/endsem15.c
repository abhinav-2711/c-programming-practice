#include<stdio.h>
#include<string.h>
int main ()
{
    char sentence[1000];
    int count=0;
    char result[1000]="";
    char word[10];
    printf("enter the sentence");
    fgets(sentence,1000,stdin);
    printf("enter the word  u want to delete");
    fgets(word,10,stdin);
    sentence[strcspn(sentence,"\n")]='\0';
    word[strcspn(word,"\n")]='\0';
    char *p=strtok(sentence," ");
    while(p!=NULL)
    {
    if(strcmp(p,word)==0)
    {
    count++;
     if(count==1)
     {
        strcat(result,p);
        strcat(result," ");
     }
     else
     {
     strcat(result,p);
     strcat(result," ");
     }
    }
    p=strtok(NULL," ");
}
printf("the output is-%s\n",result);
    

    
    
     
}