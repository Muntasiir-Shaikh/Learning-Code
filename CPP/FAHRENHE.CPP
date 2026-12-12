#include <iostream.h>
#include <conio.h>
void main ()
{
   float cel,fah;
   clrscr();
   cout <<"Enter Fahrenheit";
   cin >>fah;
   cel=(5.0/9.0)*fah-32;
   cout <<"\n cel="<<cel;
   getch();
}