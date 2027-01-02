#include <iostream.h>
#include <conio.h>
void area ()
{
   float b,h;
   cout<<"Enter 2 no";
   cin>>b>>h;
   cout<<"Area of Triangle="<< (b*h)/2;
}
void main ()
{
   clrscr();
   area();
   getch();
}