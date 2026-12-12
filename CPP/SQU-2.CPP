#include <iostream.h>
#include <conio.h>
void square (int *s)
{
   int square;
   square= (*s) * (*s);
   cout<<"\n square="<<square;
}
void main()
{
   int a;
   clrscr();
   cout<<"Enter a no";
   cin>>a;
   square(&a);
   cout<<"\n Square="<<a;
   getch();
}

