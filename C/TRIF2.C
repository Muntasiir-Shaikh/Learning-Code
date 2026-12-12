#include <stdio.h>
#include <conio.h>
void triangle(int a,int b);
void main()
{
   int h,b;
   printf("enter h,b");
   scanf ("%d%d",&h,&b);
   triangle (h,b);
   getch();
}
void triangle(int a,int b)
{
   float area;
   area=1/2.0* a * b;
   printf("area of triangle=%f",area);
}





