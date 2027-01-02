#include <iostream.h>
#include <conio.h>
void main ()
{
   int ch;
   int a,b,c;
   float base,height,area;
   clrscr();
   cout<<"1 = Additon of 3 no \n";
   cout<<"2 = multipication of 3 no \n";
   cout<<"3 = check Even or Odd \n";
   cout<<"4 = Area of Triangle \n";
   cout<<"Enter your choice";
   cin>>ch;
    switch (ch)
    {
       case 1:
	  cout<<"Enter 3 no";
	  cin>>a>>b>>c;
	  cout<<"Addition="<<a+b+c;
	  break;

       case 2:
	  cout<<"Enter 3 no";
	  cin>>a>>b>>c;
	  cout<<"Multiplication="<<a*b*c;
	  break;

       case 3:
	  cout<<"Enter a no";
	  cin>>a;
	  if (a%2==0)
	     cout<<"Even no";
	  else
	     cout<<"Odd no";
	  break;

       case 4:
	  cout<<"Enter base and height";
	  cin>>base>>height;
	  area=1/2.0*base*height;
	  cout<<"Area of Triagle="<<area;
	  break;

	  default:
	     cout<<"Invalid no enter no bet 1 to 4";
    }
   getch();
}




















