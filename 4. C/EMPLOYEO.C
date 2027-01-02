#include <stdio.h>
#include <conio.h>
struct employee
{
   int id;
   char name[10];
   float salary;
};
void main()
{
   struct employee e;
   clrscr();
   printf("enter id,name,salary");
   scanf ("%d%s%f",&e.id,e.name,&e.salary);
   printf("\n id=%d",e.id);
   printf("\n name=%s",e.name);
   printf("\n salary=%f",e.salary);
   getch();
}
