#include <stdio.h>
#include <stdlib.h>

int main()
{
   int i,j;
   char str[100];
   printf("enter the words in the string");
   gets(str);
   for(i=0;str[i]!='0';i++)
   {
       if(str[i]==' ')
       {
           for(j=i;str[j]!='0';j++)
            str[j]=str[j+1];
           i--;
       }
   }
     puts(str);

    return 0;
}
