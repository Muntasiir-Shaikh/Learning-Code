#include <stdio.h>
#include <conio.h>
struct result
{
   int rno;
   char name[10];
struct mark
{
   char subname[10];
   int mark;
   }m;
   }r;
void main()
{
   printf("enter rno,name");
   scanf ("%d%s",&r.rno,r.name);
   printf("enter subname,mark");
   scanf ("%s%d",r.m.subname,&r.m.mark);
   printf("\n rno=%d",r.rno);
   printf("\n name=%s",r.name);
   printf("\n subname=%s",r.m.subname);
   printf("\n mark=%d",r.m.mark);
   getch();
}