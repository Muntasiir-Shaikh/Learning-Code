#include <iostream.h>
#include <conio.h>
void main ()
{
   int a,b,c;
   clrscr();
   cout<<"Enter 3 no";
   cin >>a>>b>>c;
   if (a>b && a>c)
   {
      cout<<"A is largest";
   }
   if (b>a && b>c)
   {
      cout<<"B is largest";
   }
   if (c>a && c>b)
   {
      cout<<"C is largest";
   }
   getch();
}