#include <stdio.h>
#include <conio.h>
void main()
{
   int mod,cube,sum=0,n,t;
   printf ("enter no");
   scanf ("%d",&n);
   t=n;
   while (n>0)
   clrscr();
   {
      mod=n%10;
      cube=mod+mod+mod;
      sum=sum+cube;
      n=n/10;
   }
   if (sum==t)
   {
      printf("no is arm strong");
   }
   else
   {
      printf("no is arm strong");
   }
   getch();
}















