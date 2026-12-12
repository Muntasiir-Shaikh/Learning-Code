#include <iostream.h>
#include <conio.h>
class palidrom
{
   int n,org,rev,mod;
   public:
   void getno()
   {
      cout<<"Enter a no";
      cin>>n;
      rev=0;
      org=n;
      while(n>0)
      {
	 mod=n%10;
	 rev=(rev*10)+mod;
	 n=n/10;
      }
   if(rev==org)
   {
      cout<<"It is Palidrom";
   }
   else
   {
      cout<<"It is not Palidrom";
   }
   }
};
void main()
{
   clrscr();
   palidrom p;
   p.getno  ();
   getch();
}