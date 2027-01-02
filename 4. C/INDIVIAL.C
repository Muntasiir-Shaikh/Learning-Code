#include <stdio.h>
#include <conio.h>
struct student
{
   int rno;
   char name[20];
   float per;
};
void display (int r,char *n,float p);
void main ()
{
   struct student s;
   printf("enter rno,name,per");
   scanf ("%d%s%f",&s.rno,s.name,&s.per);
   display (s.rno,s.name,s.per);
   getch ();
}
void display (int r,char *n,float p)
{
   printf("\n rno=%d",r);
   printf("\n name=%s",n);
   printf("\n per=%f",p);
}





