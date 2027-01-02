#include <stdio.h>
#include <conio.h>
int factor();
void main()
{
   int s;
   s=factor();
   printf("sum of 2 no=%d",s);
   getch();
}
int factor()
{
   int a,b,c;
   printf("enter two no");
   scanf ("%d%d",&a,&b);
   c= a + b;
   return (c);
}