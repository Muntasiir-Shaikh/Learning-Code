#include <iostream.h>
#include <conio.h>
void area (float side)
{
   float as;
   as= side*side;
   cout<<"Area of Square"<<as;
}
void area (float h,float w)
{
   float ar;
   ar= h*w;
   cout<<"Area of Rectangle"<<ar;
}
void main()
{
   float s,h,w;
   clrscr();
   cout<<"Enter Side of Square";
   cin>>s;
   area(s);

   cout<<"\n Enter h and w";
   cin>>h>>w;
   area(h,w);
   getch();
}
