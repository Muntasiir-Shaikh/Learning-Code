#include <iostream.h>
#include <conio.h>
void area(int s)
{
    cout<<"Square="<<s * s;
}
void main ()
{
   int side;
   clrscr();
   cout<<"Enter side";
   cin>>side;
   area(side);
   getch();
}