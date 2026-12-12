#include <stdio.h>
#include <conio.h>
struct student
{
   int rno;
   char name[20];
   float per;
};
void main()
{
   struct student s;
   printf("enter rno,name,per");
   scanf ("%d%s%f",&s.rno,&s.name,&s.per);
   printf("\n rno=%d",s.rno);
   printf("\n name=%s",s.name);
   printf("\n per=%f",s.per);
   getch();
}