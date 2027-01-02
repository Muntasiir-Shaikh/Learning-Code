#include <iostream.h>
#include <conio.h>
void Add (int a,int b)
{
   int c1;
   c1 = a + b;
   cout<<"\n Add of 2 no"<<c1;
}
void Add (int x,int y,int z)
{
   int c2;
   c2 = x + y + z;
   cout<<"\n Add of 3 no"<<c2;
}
void Add (int p,int q,int r,int s)
{
   int c3;
   c3 = p + q + r + s;
   cout<<"\n Add of 4 no"<<c3;
}
void main ()
{
   int m,n,o,c;
   clrscr();
   cout<<"Enter 4 no";
   cin>>m>>n>>o>>c;
   Add (m,n);
   Add (m,n,o);
   Add (m,n,o,c);
   getch();
}