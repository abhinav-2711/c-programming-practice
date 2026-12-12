#include<stdio.h>
int main()
{
    FILE *fp1,*fp2;
    int i,num;
    int unique[10000]={0};
    
    fp1=fopen("numbers.txt","r");
    if(fp1==NULL)
    {
        printf("error the file cannot be opened");
        return 1;

    }
    fp2=fopen("unique.txt","w");
    if(fp2==NULL)
    {
        printf("error the file cannot be opened");
        return 1;
    }
    while(fscanf(fp1,"%d",&num)!=EOF)
    {
      if(unique[num]==0)
      fprintf(fp2,"%d ",num);
     unique[num]=1;

    }
     
    fclose(fp1);
    fclose(fp2);
    printf("unique numbers are written in unique.txt file");
    return 0;
}