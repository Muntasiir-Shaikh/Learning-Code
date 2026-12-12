#include <iostream.h>
#include <conio.h>
class sum
{
   private:
   int n,i,sum;
   public:
   void getsum()
   {
      cout<<"Enter a no";
      cin>>n;
      sum=0;
      for (i=1;i<=n;i++)
      {
	 sum=sum+i;
	 cout<<"\n sum="<<sum;
      }
   }
};
void main()
{
   clrscr();
   sum s;
   s.getsum();
   getch();
}