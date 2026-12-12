#include <iostream.h>
#include <conio.h>
void area ()
{
   float b,h,l,w;
   cout<<"Enter b and h";
   cin>>b>>h;
   cout<<"\n Area of Triangle="<<b*h/2;

   cout<<"\n Enter l and w of Rectangle";
   cin>>l>>w;
   cout<<"\n Area of Rectangle="<<l*w;
}
void main()
{
   clrscr();
   area();
   getch();
}