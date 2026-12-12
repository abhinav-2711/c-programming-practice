#include <stdio.h>
 struct student
{
  int rollno;
  char a[10];
   int marks[3];
};
int main()
{
    struct student var1;
   printf("enter the name of the student=\n");
   scanf("%s",&var1.a);
   printf("enter the roll number=");
   scanf("%d",&var1.rollno);
   printf("enter the marks of students in 3 subjects");
   for(int c=0;c<3;c++)
   {
    scanf("%d",&var1.marks[c]);
   }
    printf("student detials\n");
    printf("student name=%s\n",var1.a);
    printf("roll no=%d\n",var1.rollno);
    printf("marks=\n");
    for(int c=0;c<3;c++)
    printf("%d\t",var1.marks[c]);
}