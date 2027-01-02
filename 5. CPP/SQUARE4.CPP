#include <iostream.h>
#include <conio.h>
int area (int s)
{
   return s * s;
}
void main ()
{
   int a,side;
   clrscr();
   cout<<"Enter side";
   cin>>side;
   a = area (side);
   cout<<"Area of Square="<<a;
   getch();
}

