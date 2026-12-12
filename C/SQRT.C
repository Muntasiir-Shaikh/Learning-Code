#include <stdio.h>
#include <conio.h>
#include <math.h>
void main ()
{
   int x,y;
    clrscr();
   read:
   printf("enter value of x");
   scanf ("%d",&x);
   if (x<0)
      {
       goto read;
      }
   y=sqrt(x);
   printf("square root=%d",y);
   getch ();
} done