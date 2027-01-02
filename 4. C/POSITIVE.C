#include <stdio.h>
#include <conio.h>
void main ()
{
   int n;
   clrscr();
   printf ("enter the no");
   scanf ("%d",&n);
   if (n>0)
   {
    printf ("no is +ve=%d",n);
   }
   if (n<0)
   {
    printf ("no is -ve=%d",n);
   }
   getch ();
} done