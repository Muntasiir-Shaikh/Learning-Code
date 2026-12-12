#include <iostream.h>
#include <conio.h>
class student
{
   private:
   int rno;
   char nm[20];
   float per;
   public:
void getinfo()
{
   cout<<"Enter Roll No";
   cin>>rno;
   cout<<"Enter Name";
   cin>>nm;
   cout<<"Enter percentage";
   cin>>per;
}
void putinfo()
{
   cout<<"Roll No="<<rno<<endl;
   cout<<"Name="<<nm<<endl;
   cout<<"Percentage="<<per;
}
};
void main ()
{
   clrscr();
   student st;
   st.getinfo();
   st.putinfo();
   getch();
}