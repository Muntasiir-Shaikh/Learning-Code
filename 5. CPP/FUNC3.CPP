#include <iostream.h>
#include <conio.h>
int cube ()
{
   int x,cube;
   cout<<"Enter a no";
   cin>>x;
   cube= x * x * x;
   return cube;
}
void main ()
{
   int c;
   clrscr();
   c = cube();
   cout<<"\n cube="<<c;
   getch();
}