#include <iostream.h>
#include <conio.h>
int area (int l,int b)
{
   return l*b;
}
void main ()
{
   int l,b,a;
   clrscr();
   cout<<"Enter 2 no";
   cin>>l>>b;
   a = area (l,b);
   cout<<"Area of Rectangle="<<a;
   getch();
}