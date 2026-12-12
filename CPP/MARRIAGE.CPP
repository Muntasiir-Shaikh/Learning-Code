#include <iostream.h>
#include <conio.h>
void main ()
{
   int boy_age,girl_age;
   clrscr();
   cout<<"Enter boy's age";
   cin >>boy_age;
   cout<<"Enter girl's age";
   cin >>girl_age;
   if (boy_age >=21)
   {
      if (girl_age >=18)
      {
	 cout<<"Both are Eligible for Marriage";
      }
      else
      {
	 cout<<"Girl is not Eligible for Marriage";
      }
   }
   else
   {
      cout<<"Boy is not Eligible for Marriage";
   }
   getch();
}


















