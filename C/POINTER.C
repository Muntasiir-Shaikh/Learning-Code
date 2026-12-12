#include <stdio.h>
#include <conio.h>
void main()
{
   int a,*p,**q;
   p=&a;
   q=&p;
   a=10;
   printf("\n value of a=%d",a);
   printf("\n value of aa using pointer=%d",*p);
   printf("\n value of a using pointer to pointer=%d",**q);
   getch();
}