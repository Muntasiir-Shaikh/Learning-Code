#include <iostream.h>
#include <conio.h>
class Square
{
   int side,area;
   public:
   void getside()
   {
      cout<<"Enter side";
      cin>>side;
      area=side*side;
      cout<<"Area of square ="<<area;
   }
};
void main()
{
   clrscr();
   Square sq;
   sq.getside();
   getch();
}