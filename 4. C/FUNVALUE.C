#include <stdio.h>
#include <conio.h>
void swap(int a,int b);
void main()
{
   int x,y;
   printf("enter two no");
   scanf ("%d%d",&x,&y);
   printf("\n before swapx=%d,y=%d",x,y);
   getch();
}
void swap (int a,int b)
{
   int c;
   c = a;
   a = b;
   b = c;
   printf("\n after swap a=%d,b=%d",a,b);
}