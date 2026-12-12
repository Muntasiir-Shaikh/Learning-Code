#include <iostream.h>
#include <conio.h>
class even
{
   private:
   int i;
   public:
   void geteven()
   {
      cout<<"Enter even no";
      for(i=1;i<=100;i++)
      {
	 if(i%2==0)
	 {
	    cout<<i<<endl;
	 }
      }
   }
};
void main()
{
   clrscr();
   even e;
   e.geteven();
   getch();
}