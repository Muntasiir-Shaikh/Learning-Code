#include <iostream.h>
#include <conio.h>
int cube (int x)
{
   int cube;
   cube = x * x * x;
   return cube;
}
void main ()
{
   int a,c;
   clrscr();
   cout<<"Enter a no";
   cin>>a;
   c=cube(a);
   cout<<"\n cube ="<<c;
   getch();
}