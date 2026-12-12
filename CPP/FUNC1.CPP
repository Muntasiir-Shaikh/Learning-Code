#include <iostream.h>
#include <conio.h>
void cube ()
{
   int x,cube;
   cout<<"Enter a no";
   cin>>x;
   cube=x*x*x;
   cout<<"\n cube of no="<<cube;
}
void main()
{
   clrscr();
   cube();
   getch();
}