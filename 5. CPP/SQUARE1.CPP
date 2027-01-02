#include <iostream.h>
#include <conio.h>
void area ()
{
   int a,side;
   cout<<"Enter side";
   cin>>side;
   a = side*side;
   cout<<"area of Square="<<a;
}
void main ()
{
   clrscr();
   area();
   getch();
}