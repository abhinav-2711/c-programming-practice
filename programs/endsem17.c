#include<stdio.h>
#include<string.h>
#include<ctype.h>
void functionalphabetical(char string[100][50],int n)
{
     char temp[50];
     int i,j;
     for(i=0;i<n;i++)
     {
        for(j=0;j<n-i-1;j++)
        {
            if(strcmp(string[j],string[j+1])>0)
            {
                strcpy(temp,string[j]);
                strcpy(string[j],string[j+1]);
                strcpy(string[j+1],temp);
            }
        }
     }
}
int main()
{
 char names[100][50];
 int i,j,n;
 printf("enter the number of students");
 scanf("%d",&n);
 printf("enter the names of the student");
 for(i=0;i<n;i++)
 {
    scanf("%49s",names[i]);
 }
    functionalphabetical(names,n);
    printf("names in alphabetical order");
    for(i=0;i<n;i++)
    puts(names[i]);
    
 for(i=0;i<n;i++)
 {
    int vowelcount=0;
    for(j=0;names[i][j]!='\0';j++)
    {
        char ch=tolower(names[i][j]);
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
        {
            vowelcount++;

        }
    }
    printf("%d\t",vowelcount);
 }
 
}