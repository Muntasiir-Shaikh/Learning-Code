#include <iostream.h>
#include <conio.h>
void main ()
{
   float p,c,m,total,avg,per;
   clrscr();
   cout<<"Enter Physics marks";
   cin >>p;
   cout <<"Enter Chemistry marks";
   cin >>c;
   cout <<"Enter Maths marks";
   cin >>m;
   total=p+c+m;
   avg=total/3;
   per=total/300*100;
   cout<<"\n total="<<total<<endl;
   cout<<"\n avg="<<avg<<endl;
   cout<<"\n per="<<per;
   getch();
}