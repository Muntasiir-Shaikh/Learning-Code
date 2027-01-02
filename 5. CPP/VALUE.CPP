#include <iostream.h>
#include <conio.h>
void cube (int x)
{
   int cub;
   cub = x * x * x;
   cout<<"\n cube="<<cub;
}
void main ()
{
   int y;
   clrscr();
   cout<<"\n Enter a no";
   cin>>y;
   cube(y);
   getch();
}