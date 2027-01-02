#include <stdio.h>
#include <conio.h>
void main ()
{
   int a,b;
   clrscr();
   printf ("enter two no");
   scanf ("%d%d",&a,&b);
   if (a>b)
   {
    printf ("a is greater=%d",a);
   }
   if (a<b)
   {
    printf ("b is greater=%d",b);
   }
   getch ();
} done