#include <stdio.h>
#include <conio.h>
void main()
{
   int mod,rev,n,t;
   printf("enter no");
   scanf("%d",&n);
   n=t;
   while (n>0)
   clrscr();
   {
      mod=n%10;
      rev=(rev+10)+mod;
      n=n/10;
    }
    if (rev==t)
    {
       printf ("no s pelidrom");
    }
    else
    {
       printf("no is not pelidrom");
    }
    getch();
}














