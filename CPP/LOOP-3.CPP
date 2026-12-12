#include <iostream.h>
#include <conio.h>
class for3
{
   private:
   int n,i;
   public:
   void getprint()
   {
      cout<<"Enter a no";
      cin>>n;
      for(i=1;i<=10;i++)
      {
	 cout<<n*i<<endl;
      }
   }
};
void main()
{
   clrscr();
   for3 f;
   f.getprint();
   getch();
}