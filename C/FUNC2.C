#include <stdio.h>
#include <conio.h>
void sum(int a,int b);
void main()
{
   int x,y;
   printf("enter two no");
   scanf ("%d%d",&x,&y);
   sum(x,y);
   getch();
}
void sum(int a,int b)
{
   int c;
   c= a+b;
   printf("sum of 2 no=%d",c);
}

