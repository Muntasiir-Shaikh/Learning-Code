#include <stdio.h>
#include <conio.h>
void main ()
{
   int n;
   printf ("enter a value");
   scanf ("%d",&n);
   if (n%2==0)
   {
    if (n%5==0)
    {
     printf ("no is divi by both");
    }
    else
    {
     printf ("no is divi by 2");
    }
    if (n%5==0)
    {
     printf ("no is divi by 5");
    }
   }
    else
    {
     printf ("no is not divi by 5 or 2 ");
    }
   getch();
} done









