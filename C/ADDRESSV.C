#include <stdio.h>
#include <conio.h>
void main ()
{
   int a,*p;
   p=&a;
   a=10;
   clrscr();
   printf("\n value of a=%d",a);
   printf("\n address of a=%u",&a);
   printf("\n value of a using pointer=%d",*p);
   printf("\n address of a using pointer=%u",p);
   getch();
}





