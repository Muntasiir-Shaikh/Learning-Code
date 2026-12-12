#include <stdio.h>
#include <conio.h>
void main ()
{
   FILE *fp;
   clrscr();
   struct emp
{
   char name[20];
   int age;
   float salary;
};
 struct emp e;
  fp= fopen("emp.txt","rb");
   while(fread(&e,sizeof(e),1,fp)==1)
{
   printf("%s%d%f",e.name,&e.age,&e.salary);
}
getch();
}
