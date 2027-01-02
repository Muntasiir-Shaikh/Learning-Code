#include <iostream.h>
#include <conio.h>
class breakeg
{
   int i;
   public:
   void print()
   {
      for(i=1;i<=10;i++)
      {
	if(i==6)
	{
	   break;
	}
	cout<<"\n i="<<i;
      }
   }
};
void main()
{
   clrscr();
   breakeg b;
   b.print();
   getch();
}