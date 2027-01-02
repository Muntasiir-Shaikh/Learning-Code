#include <iostream.h>
#include <conio.h>
void main ()
{
   int age,wgt;
   clrscr();
   cout<<"Enter Age";
   cin >>age;
   cout<<"Enter Weight";
   cin >>wgt;
   if (age>=18)
   {
       if (wgt>50)
       {
	  cout<<"Eligible to donate blood";
       }
   else
   {
      cout<<"Not eligible wgt isless";
   }
   }
   else
   {
      cout<<"Age is less than 18";
   }
   getch();
}
