#include <stdio.h>
#include <conio.h>
void triangle();
void main()
{
   triangle();
   getch();
}
void triangle()
{
   int height,base;
   float area;
   printf("enter height,base");
   scanf ("%d%d",&height,&base);
   area=1/2.0 * height * base;
   printf("area of triangle=%f",area);
}





