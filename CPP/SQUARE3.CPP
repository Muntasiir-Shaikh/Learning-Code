#include <iostream.h>
#include <conio.h>
int area ()
{
   int side;
   cout<<"Enter side";
   cin>>side;
   return side*side;
}
void main()
{
   int a;
   clrscr();
   a = area();
   cout<<"area of square="<<a;
   getch();
}