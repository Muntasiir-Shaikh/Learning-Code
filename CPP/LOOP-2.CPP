#include <iostream.h>
#include <conio.h>
class for2
{
   private:
   int n,i;
   public:
   void getprint()
   {
      cout<<"Enter a no";
      cin>>n;
      for(i=n;i>=1;i--)
      {
	 cout<<i<<endl;
      }
   }
};
void main()
{
   clrscr();
   for2 f;
   f.getprint();
   getch();
}