#include<stdio.h>
struct cricket
{
  int batting_avg;
  char team_name[100];
  char player_name[100];
};

int main()
{
   int i,n; 
 printf("enter the no. of players");
 scanf("%d",&n);
    struct cricket var[n];
   struct cricket temp;
   for(i=0;i<n;i++)
   {
   printf("enter the %d player name =\n",i+1);
   scanf("%99s",var[i].player_name);
   printf("enter the team name=\n");
   scanf("%99s",var[i].team_name);
   printf("enter the batting avg =\n");
   scanf("%d",&var[i].batting_avg);
}
for(i=0;i<n;i++)
{
if(var[i].batting_avg<var[i+1].batting_avg)
{
   temp=var[i];
   var[i]=var[i+1];
   var[i+1]=temp;
}
}
for(i=0;i<n;i++)
{
    printf("the palyer name who has [%d] batting avg among the all players=%99s\n",i+1,var[i].player_name);
    printf("the team name is=%99s\n",var[i].team_name);
    printf("batting avg=%d\n",var[i].batting_avg);
}
}