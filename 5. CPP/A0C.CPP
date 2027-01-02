#include <iostream.h>
#include <conio.h>
class circle
{
   float r,area;
   public:
   void getr()
   {
      cout<<"Enter Radius";
      cin>>r;
      area=3.14*r*r;
      cout<<"\n Area of circle="<<area;
   }
};
void main()
{
   clrscr();
   circle cr;
   cr.getr();
   getch();
}