#include <iostream.h>
#include <conio.h>
class largest
{
   int a,b;
   public:
   void getab()
   {
      cout<<"Enter 2 no";
      cin>>a>>b;

      if(a>b)
      {
	 cout<<"A is Large";
      }
      else
      {
	 cout<<"B is Large";
      }
   }
};
void main()
{
   clrscr();
   largest lg;
   lg.getab();
   getch();
}
