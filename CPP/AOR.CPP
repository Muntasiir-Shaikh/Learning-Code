#include <iostream.h>
#include <conio.h>
class Rectangle
{
   int h,w,area;
   public:
   void gethw()
   {
      cout<<"Enter height and widht";
      cin>>h>>w;
      cout<<"\n Area of Rectangle="<<area;
   }
};
void main ()
{
   clrscr();
   Rectangle r;
   r.gethw();
   getch();
}