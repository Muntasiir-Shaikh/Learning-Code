#include <stdio.h>
#include <conio.h>
 sum(int a,int b);
void main()
{
   int x,y,z;
   printf("enter two no");
   scanf ("%d%d",&x,&y);
   z=sum(x,y);
   printf("sum of 2 no=%d",z);
   getch();
}
 sum(int a,int b)
{
   int c;
   c= a+b;
   return(c);
}
