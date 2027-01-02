#include <stdio.h>
#include <conio.h>
void sum();
void main()
{
   clrscr();
   sum();
   getch();
}
void sum()
{
   int a,b,c;
   printf("enter two no");
   scanf ("%d%d",&a,&b);
   c= a + b;
   printf("sum of 2 no=%d",c);
}