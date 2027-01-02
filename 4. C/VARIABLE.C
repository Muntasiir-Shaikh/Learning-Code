#include <stdio.h>
#include <conio.h>
void main ()
{
   int a,b;
   clrscr();
   printf ("enter two no");
   scanf ("%d%d,&a,&b");
   printf ("/n before swaping a=%d,b=%d",a,b);
   a=a+b;
   b=b-a;
   a=a-b;
   printf ("after swap a=%d,b=%d",a,b);
   getch();
} done 






