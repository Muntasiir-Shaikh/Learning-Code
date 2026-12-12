#include <stdio.h>
#include <conio.h>
struct employee
{
   int id;
   char name[20];
   float salary;
};
void main()
{
   int i;
   struct employee e[5];
   printf("enter id,name,salary");
   for(i=0;i<5;i++)
   {
      scanf("%d%s%f",&e[i].id,e[i].name,e[i].salary);
   }
   for(i=0;i<5;i++)
   {
      printf("\n id=%d",e[i].id);
      printf("\n name=%s",e[i].name);
      printf("\n salary=%f",e[i].salary);
   }
   getch();
}







