#include <stdio.h>
#include <conio.h>
int triangle();
void main ()
{
   float z;
  z= triangle();
   printf("sum of area=%f",z);
   getch();
}
int triangle()
{
   int height,base;
   float area;
   printf("enter height,base");
   scanf ("%d%d",&height,&base);
   area=1/2.0*base*height;
   return (area);
}





