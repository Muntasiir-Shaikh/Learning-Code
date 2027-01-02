#include <iostream.h>
#include <conio.h>
int area()
{
   int l,b;
   cout<<"Enter 2 no";
   cin>>l>>b;
   return l*b;
}
void main ()
{
   int a;
   clrscr();
   a = area();
   cout<<"Area of Rectangle="<<a;
   getch();
}