#include <iostream.h>
#include <conio.h>
class while1
{
   int i,n;
   public:
   void get1ton()
   {
      cout<<"Enter a no";
      cin>>n;
      i=1;
      while(i<=n)
      {
	 cout<<i<<endl;
	 i++;
      }
   }
};
void main()
{
   clrscr();
   while1 w;
   w.get1ton();
   getch();
}