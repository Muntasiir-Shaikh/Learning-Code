#include <stdio.h>
#include <conio.h>
void main ()
{
   int a[5],i;
   int gratest;
   printf("enter 5 element");
   for (i=0;i<5;i++)
   {
      scanf("%d",&a[i]);
   }
   gratest=a[0];
   for (i=0;i<5;i++)
   {
      if (gratest<a[i])
   {
      gratest=a[i];
   }
   }
   printf("gratest no=%d",gratest);
   getch();
}
