#include<stdio.h>
int rev(int n,int r)
{
    if(n==0)
    return r;
    return rev(n/10,r*10+n%10);
}
int palindrome(int n)
{
    if(n==rev(n,0))
    {
        return 1;
    }
    return 0;
}
int main()
{
    int num,c;
    FILE *fp1,*fp2;
    fp1=fopen("numbers.txt","r");
    if(fp1==NULL)
    {
        printf("error file cannot be open");
        return 1;
    }
    fp2=fopen("perfect.txt","w");
    if(fp2==NULL)
    {
        printf("error file cannot be opened");
        return 1;
        fclose(fp1);

    }
    while(fscanf(fp1,"%d",&num)==1)
    {
        if(palindrome(num))
        {
            fprintf(fp2,"0\t");
        }
        else fprintf(fp2,"%d\t",num);
    }
    printf("the file perfect.txt is updated");
    fclose(fp1);
    fclose(fp2);
    return 0;
}