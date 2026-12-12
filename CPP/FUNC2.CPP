#include <iostream.h>
#include <conio.h>
void cube (int x)
{
   int cub;
   cub= x * x * x;
   cout<<"\n cub="<<cub;
}
void main ()
{
   int a;
   clrscr();
   cout<<"Enter a no";
   cin>>a;
   cube(a);
   getch();
}