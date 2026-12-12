#include <iostream.h>
#include <conio.h>
class continueeg
{
   int i;
   public:
   void print()
   {
      for(i=1;i<=10;i++)
      {
	 if(i==8)
	 {
	    continue;
	 }
	 cout<<"\n i="<<i;
      }
   }
};
void main()
{
   clrscr();
   continueeg c;
   c.print();
   getch();
}