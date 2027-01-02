#include <iostream.h>
#include <conio.h>
void area (int l,int b)
{
   cout<<"Area of Rectangle="<<l*b;
}
void main()
{
   clrscr();
   int l,b;
   cout<<"Enter 2 no";
   cin>>l>>b;
   area(l,b);
   getch();
}