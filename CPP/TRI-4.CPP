#include <iostream.h>
#include <conio.h>
float area (float b,float h)
{
   return (b*h)/2;
}
void main()
{
   float b,h,a;
   clrscr();
   cout<<"Enter 2 no";
   cin>>b>>h;
   a = area (b,h);
   cout<<"Area of Triangle="<<a;
   getch();
}