#include <iostream.h>
#include <conio.h>
void square (int s)
{
   int square;
   s = s*s;
   cout<<"Square insinde Function="<<s;
}
void main ()
{
   int side;
   clrscr();
   cout<<"Enter a no";
   cin>>side;
   square(side);
   cout<<"\n Area of square="<<side;
   getch();
}