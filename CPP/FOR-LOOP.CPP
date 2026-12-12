#include<iostream.h>
#include <conio.h>
class for1
{
   private:
   int n,i;
   public:
   void getprint()
   {
      cout<<"Enter a no";
      cin>>n;
      for(i=1;i<=n;i++)
      {
	 cout<<i<<endl;
      }
   }
};
void main()
{
   clrscr();
   for1  f;
   f.getprint();
   getch();
}














