#include <stdio.h>
#include <conio.h>
void main()
{
   int i;
   FILE *fp;
   fp=  fopen("number.txt","w");
   printf("\n");
   scanf ("%d",&i);
   for(i=1;i<=10;i++)
   {
      putw(i,fp);
   }
   fclose(fp);
   getch();
}