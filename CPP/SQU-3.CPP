#include <iostream.h>
#include <conio.h>
void square (int &s)
{
   int square;
   square = s*s;
   cout<<"\n square"<<square;
}
void main ()
{
   int s;
   clrscr();
   cout<<"Enter a no";
   cin>>s;
   square(s);
   cout<<"\n Square="<<s;
   getch();
}