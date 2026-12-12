#include <iostream.h>
#include <conio.h>
class armstrong
{
   int n,sum,org,mod;
   public:
   void getno()
   {
      cout<<"Enter a no";
      cin>>n;
      sum=0;
      org=n;
      while(n>0)
      {
	 mod=n%10;
	 sum=mod*mod*mod+sum;
	 n=n/10;
      }
   if(sum==org)
   {
      cout<<"Armstrongno";
   }
   else
   {
      cout<<"not Armstrong no";
   }
   }
};
void main()
{
   clrscr();
   armstrong a;
   a.getno();
   getch();
}