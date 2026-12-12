#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[100];
    int i,count=0;
    printf("enter the words in a string");
    fgets(str,100,stdin);
    i=0;
    while (str[i] != '\0')
        {
        if (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0')
        {
            count++;
        }
        i++;
        }

    if (i > 0 && str[0] != ' ')
        {
        count++;
        }

    printf("Word count: %d\n", count);
    return 0;
}

