#include <stdio.h>
#include <conio.h>
void main()
{
   int i,n,fact=1;
   clrscr();
   printf("enter the no");
   scanf("%d",&n);
   for(i=1;i<=n;i++)
   {
      fact=fact*i;
   }
   printf("fact=%d",fact);
   getch();
} done

