#include <stdio.h>
#include <stdlib.h>

int main()
{
   int i,j,vowels=0,space=0,consonant=0,number=0,isvowel;
   char str[100];
   printf("enter the words in strings");
   gets(str);
   char v[10]={'a','A','e','E','i','I','o','O','U','u','\0'};

   for(i=0;str[i]!='\0';i++)
   {

        if(!(str[i]==' '&&str[i]>='0'&&str[i]<='9'))
        {
            isvowel=0;
            for(j=0;v[j]!='\0';j++)
            {
                if(str[i]==v[j])
                    isvowel=1;
                    break;
            }
        }
        if(isvowel)
            vowels++;
        else consonant++;



        if(str[i]>='0'&&str[i]<='9')
            number++;
        if(str[i]==' ')
        {
            space++;
        }
   }

   printf("vowels=%d,consonant=%d,number=%d,space=%d",vowels,consonant,number,space);

    return 0;
}
