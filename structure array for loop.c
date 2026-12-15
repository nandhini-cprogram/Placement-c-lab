#include<stdio.h>
struct student
{
  int rollno;
  int mark;
};
  int main()
   {
    struct student s[3];
    int i;
    for(i=0;i<3;i++)
    {
      printf("enter rollno and mark:");
      scanf("%d %d",&s[i].rollno,&s[i].mark);
    }
    for(i=0;i<3;i++)
    {
     printf("\nrollno=%d",s[i].rollno);
     printf("\nmark=%d",s[i].mark);
    }
     return 0;
   }
