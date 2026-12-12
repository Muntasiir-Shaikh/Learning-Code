#include <stdio.h>
#include <conio.h>
struct student
{
    int rno;
    char name[10];
    int per;
};
void main ()
{
   struct student s,*p;
   p = &s;
   printf("\n enter rno,name,per");
   scanf ("%d%s%d",&p->rno,p->name,&p->per);
   printf("\n rno=%d",p->rno);
   printf("\n name=%s",p->name);
   printf("\n per=%d",p->per);
   getch();
}



