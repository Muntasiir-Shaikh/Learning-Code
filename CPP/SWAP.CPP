#include <iostream.h>
#include <conio.h>
void main ()
{
   int a,b;
   clrscr();
   cout <<"enter 2 no";
   cin >>a>>b;
   cout <<"\n before swap a="<<a<<"\n b="<<b;
   a= a+b;
   b= a-b;
   a= a-b;
   cout <<"\n after swap a="<<a<<"\n b"<<b;
   getch();
}
