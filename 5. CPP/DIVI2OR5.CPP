#include <iostream.h>
#include <conio.h>
void main ()
{
   int n;
   cout<<"Enter a value";
   cin >>n;
   if (n%2==0)
   {
   if (n%5==0)
   {
      cout<<"No is Divi by Both";
   }
   else
   {
      cout<<"No is Divi by 2";
   }
   }
   else
   if (n%5==0)
   {
      cout<<"No is Divi by 5";
   }
   else
   {
       cout<<"No is not Divi by 5 or 2";
   }
   getch();
}








