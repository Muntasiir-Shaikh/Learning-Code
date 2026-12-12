#include<stdio.h>
#include<conio.h>
void factor();
void main()
{
   clrscr();
   factor();
   getch();
}
void factor()
{
   int a,b,c;
   printf("enter two number");
   scanf ("%d%d",&a,&b);
   c=a+b;
   printf("factor of two no=%d",c);
}