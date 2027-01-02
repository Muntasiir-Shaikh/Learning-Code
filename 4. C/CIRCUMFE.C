#include <stdio.h>
#include <conio.h>
void main ()
{
   int r;
    const float pi=3.14;
     float area;
   clrscr();
   printf ("enter the radius");
   scanf ("%d",&r);
     area=2*pi*r;
   printf ("area of circumference=%f",area);
   getch();
} done