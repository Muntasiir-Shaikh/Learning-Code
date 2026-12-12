#include <iostream.h>
#include <conio.h>
class do1
{
   int i,n;
   public:
   void getn()
   {
      cout<<"Enter a no";
      cin>>n;
      i=1;
      do
      {
	 cout<<i<<endl;
	 i++;
      }
      while(i<=n);
   }
};
void main()
{
   clrscr();
   do1 d;
   d.getn();
   getch();
}