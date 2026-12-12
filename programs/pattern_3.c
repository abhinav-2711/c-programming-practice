#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,k,n;
    printf("enter the limit=");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        for(j=0;j<=i;j++)
        {



                    if(j%2!=0)
                    {
                        printf("%d\t",j);
                        j++;
                        continue;
                    }


        }

        printf("\n");
    }
    return 0;
}
