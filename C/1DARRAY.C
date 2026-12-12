#include <stdio.h>
#include <conio.h>
void main ()
{
   int a[3];
   int i;
   clrscr();
   printf("enter array element");
   for(i=0;i<3;i++)
   {
      scanf("%d",&a[i]);
   }
   for(i=0;i<3;i++)
   {
      printf("%d",a[i]);
   }
   getch();
}