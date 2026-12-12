#include <iostream.h>
#include <conio.h>
class student
{
   public:
   int rno;
   char nm[15];
   float per;
   void getinfo();

   void putinfo();
};
void student::getinfo()
{
   cout<<"\n Enter Roll no";
   cin>>rno;
   cout<<"\n Enter Name";
   cin>>nm;
   cout<<"\n Enter Percentage";
   cin>>per;
}
void student::putinfo()
{
   cout<<"Roll no="<<rno<<endl;
   cout<<"Name="<<nm<<endl;
   cout<<"Percentage="<<per;
}
void main()
{
   clrscr();
   student st;
   st.getinfo();
   st.putinfo();
   getch();
}
