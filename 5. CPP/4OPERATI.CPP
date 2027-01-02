#include <iostream.h>
#include <conio.h>
void main ()
{
   int n;
   clrscr();
   cout<<"Enter a no";
   cin >>n;
   switch(n)
   {
      case 1:
      {
	 float r,aoc;
	 cout<<"Enter Radius";
	 cin >>r;
	 aoc=3.14*r*r;
	 cout<<"\n Area of circle ="<<aoc;
	 break;
      }

      case 2:
      {
	 int l,b,aor;
	 cout<<"Enter L & B";
	 cin >>l>>b;
	 aor=l*b;
	 cout<<"\n Area of rectangle ="<<aor;
	 break;
      }

      case 3:
      {
	 float side,area;
	 cout<<"Enter 2 no";
	 cin>>side;
	 area = side*side;
	 cout<<"\n Area of square ="<<area;
	 break;
      }

      case 4:
      {
	 int h,b;
	 float area;
	 cout<<"Enter 2 no";
	 cin>>h>>b;
	 area = 1/2.0*h*b;
	 cout<<"\n Area of triangle ="<<area;
	 break;
      }

      default:

      cout<<"Enter Valid no";
      break;
   }
   getch();
}





















