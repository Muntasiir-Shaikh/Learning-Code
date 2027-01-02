#include <iostream.h>
#include <conio.h>
class conversion
{
   float fah,cel;
   public:
   void getconvert()
   {
      cout<<"Enter Fahrenheit";
      cin>>fah;
      cel=(5.0/9.0)*fah-32;
      cout<<"\n cel="<<cel;
   }
};
void main()
{
   clrscr();
   conversion c;
   c.getconvert();
   getch();
}
