#include <iostream.h>
#include <conio.h>
void main ()
{
   int a,b;
   clrscr();
   cout<<"Enter 2 no";
   cin >>a>>b;
   if (a>b)
   {
       cout<<"Largest no="<<a;
   }
   else
   {
      cout<<"Largest no="<<b;
   }
   getch();
}