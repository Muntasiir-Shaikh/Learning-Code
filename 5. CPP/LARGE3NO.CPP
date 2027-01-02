#include <iostream.h>
#include <conio.h>
class largest
{
   int a,b,c;
   public:
   void getlarge()
   {
      cout<<"Enter 3 no";
      cin>>a>>b>>c;

      if(a>b && a>c)
      {
	 cout<<"A is large";
      }
      if(b>a && b>c)
      {
	 cout<<"B is large";
      }
      if(c>a && c>b)
      {
	 cout<<"C is large";
      }
   }
};
void main()
{
   clrscr();
   largest large;
   large.getlarge();
   getch();
}