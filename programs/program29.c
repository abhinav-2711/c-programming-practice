#include<stdio.h>
int main()
{
    char file_name[300];
    FILE *fp;
    printf("enter the file name");
    scanf("%s",file_name);
    fp=fopen(file_name,"w");
    if(fp==NULL)
 {
       printf("error file cannot be opened");
    return 1;
}
fclose(fp);
printf("file cleared");

return 0;


}