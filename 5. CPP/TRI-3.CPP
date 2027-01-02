#include <iostream.h>
#include <conio.h>
float area (float b,float h)
{
   return (b*h)/2;
}
void main ()
{
   int x,y,z;
   clrscr();
   cout<<"enter b and h";
   cin>>x>>y;
   z=area(x,y);
   cout<<"area="<<z;
   getch();
}
