#include<stdio.h>
struct cricket
{
  char name[50];
  char team[10];
  int battingavg;
};
int main()
{
    int i,j,n;
printf("enter the number of players=");
scanf("%d",&n);

    struct cricket var[n];
    struct cricket temp;
    for(i=0;i<n;i++)
    {
    printf("enter the name of the player");
    scanf("%49s",&var[i].name);
    printf("enter the team name");
    scanf("%9s",&var[i].team);
    printf("the batting avg=");
    scanf("%d",&var[i].battingavg);
    }
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
           if(var[j].battingavg<var[j+1].battingavg)
           {
            temp=var[j];
            var[j]=var[j+1];
            var[j+1]=temp;
           }
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%49s\t%9s\t%d\t",var[i].name,var[i].team,var[i].battingavg);
    }
}