#include <iostream.h>
#include <conio.h>
void main ()
{
   int a,b,c;
   clrscr();
   cout<<"Enter 3 no";
   cin >>a>>b>>c;
   if (a>b)
   {
      if (a>c)
      {
	 cout<<"A is largest";
      }

      else
      {
	 cout<<"C is largest";
      }
      }
      else
      {
	 if (b>c)
	 {
	   cout<<"B is largest";
	 }
	 else
	 {
	   cout<<"C is largest";
	 }
	 }
   getch();
}








