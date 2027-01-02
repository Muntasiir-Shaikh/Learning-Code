#include <iostream.h>
#include <conio.h>
class swap
{
   int a,b,c;
   public:
   void getswap()
   {
      cout<<"Enter no";
      cin>>a>>b;
      cout<<"\n before swap a="<<a<<"\n b="<<b;
      c=a;
      a=b;
      b=c;
      cout<<"\n after swap a="<<a<<"\n b="<<b;
   }
};
void main()
{
   clrscr();
   swap p;
   p.getswap();
   getch();
}
