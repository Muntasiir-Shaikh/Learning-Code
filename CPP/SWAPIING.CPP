#include <iostream.h>
#include <conio.h>
void main ()
{
   int a,b,c;
   clrscr();
   cout <<"Enter 2 no";
   cin >>a>>b;
   cout<<"\n before swap a="<<a<<"\n b="<<b;
   c=a;
   a=b;
   b=c;
   cout<<"\n after swap a="<<a<<"\n b="<<b;
   getch();
}
