#include <iostream.h>
#include <conio.h>
class Triangle
{
   int h,b,area;
   public:
   void gethb()
   {
      cout<<"Enter Height and Base";
      cin>>h>>b;
      area=0.5*h*b;
      cout<<"\n Area of triangle="<<area;
   }
};
void main()
{
   clrscr();
   Triangle tri;
   tri.gethb();
   getch();
}