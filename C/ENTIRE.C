#include <stdio.h>
#include <conio.h>
struct student
{
   int rno;
   char name[10];
   float per;
};
void display (struct student s);
void main ()
{
   struct student s1;
   printf("enter rno,name,per");
   scanf ("%d%s%f",&s1.rno,s1.name,&s1.per);
   display (s1);
   getch();
}
   void display (struct student s)
   {
      printf("rno=%d",s.rno);
      printf("name=%s",s.name);
      printf("per=%f",s.per);
   }












