#include <stdio.h>

int main() 
{
    FILE *fp;
    char file_name[100];
    char find;
    char replace;
    
    printf("enter the file name ");
    scanf("%99s", file_name);
    
    // FIX 2: Changed "r+" to "r+b" (Binary Mode) to make fseek safe
    fp = fopen(file_name, "r+b"); 
    if (fp == NULL)
    {
        printf("error file not found");
        return 1;
    }
    
    printf("input the charcter to find ");
    scanf(" %c", &find);
    
    printf("enter the replace charcater ");
    scanf(" %c", &replace);
    
    // FIX 1: Changed from char to int to properly catch EOF
    int ch; 
    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == find)
        {
            fseek(fp, -1, SEEK_CUR); // Step back 1 byte
            fputc(replace, fp);      // Replace the character
            
            // Re-sync the file position stream pointer safely
            fseek(fp, 0, SEEK_CUR);  
        }
    }
    
    printf("it is replaced ");
    fclose(fp);
    return 0;
}
