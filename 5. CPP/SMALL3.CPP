#include <iostream.h>
#include <conio.h>
void main ()
{
   int a,b,c,smallest;
   clrscr();
   cout<<"Enter 3 no";
   cin >>a>>b>>c;
    if (a < smallest)
    {
       smallest = a;
    }
    if (b < smallest)
    {
       smallest = b;
    }
    if (c < smallest)
    {
       smallest = c;
    }
    cout<<"smallest no=" <<smallest;
    getch();
}
