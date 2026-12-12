#include <iostream.h>
#include <conio.h>
void area (float r)
{
   float ac;
   ac= 3.14*r*r;
   cout<<"Area of circle="<<ac;
}
void area (float b,float h)
{
   float at;
   at = 1/2.0*b*h;
   cout<<"Area of Triangle="<<at;
}
void main()
{
   float r,b,h;
   clrscr();
   cout<<"radius of circle";
   cin>>r;
   area(r);

   cout<<"\n Enter base and height of triangle";
   cin>>b>>h;
   area(b,h);
   getch();
}
