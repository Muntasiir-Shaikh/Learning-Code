#include <stdio.h>
#include <conio.h>
int sum();
void main()
{
   int z;
   z=sum();
   printf("sum of 2 no=%d",z);
   getch();
}
int sum()
{
   int a,b,c;
   printf("enter two no");
   scanf ("%d%d",&a,&b);
   c= a+b;
   return(c);
}