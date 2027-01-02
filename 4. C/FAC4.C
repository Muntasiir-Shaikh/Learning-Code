#include<stdio.h>
#include<conio.h>
 factor(int a,int b);
void main()
{
   int x,y,z;
   printf("enter two no");
   scanf ("%d%d",&x,&y);
   z=factor(x,y);
   printf("sum of 2 no=%d",z);
   getch();
}
 factor(int a,int b)
{
   int c;
   c= a + b;
   return(c);
}