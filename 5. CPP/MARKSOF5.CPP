#include <iostream.h>
#include <conio.h>
void main ()
{
   float p,c,m,s,e,total,avg,per;
   clrscr();
   cout<<"Enter Physcics marks";
   cin >>p;
   cout<<"Enter Chemistry marks";
   cin >>c;
   cout<<"Enter Maths marks";
   cin >>m;
   cout<<"Enter Science marks";
   cin >>s;
   cout<<"Enter English marks";
   cin >>e;
   total= p+c+m+s+e;
   avg= total/5;
   per= total/500*100;
   cout<<"\n total="<<total<<endl;
   cout<<"\n avg="<<avg<<endl;
   cout<<"\n per="<<per;
   getch();
}