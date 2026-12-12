#include <iostream.h>
#include <conio.h>
class employee
{
   private:
   int id;
   char post[20];
   float salary;
   public:

void getinfo()
{
   cout<<"\n Enter ID";
   cin>>id;
   cout<<"\n Enter Post";
   cin>>post;
   cout<<"\n Enter Salary";
   cin>>salary;
}
void putinfo()
{
   cout<<"id="<<id<<endl;
   cout<<"post="<<post<<endl;
   cout<<"salary="<<salary;
}
};
void main()
{
   clrscr();
   employee emp;
   emp.getinfo();
   emp.putinfo();
   getch();
}