#include <iostream.h>
#include <conio.h>
class conversion
{
   float cel,fah;
   public:
   void getconvert()
   {
      cout<<"Enter Celcius";
      cin>>cel;
      fah=(9.0/5.0)*cel+32;
      cout<<"\n fah="<<fah;
   }
};
void main()
{
   clrscr();
   conversion c;
   c.getconvert();
   getch();
}