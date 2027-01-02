#include <stdio.h>
#include <conio.h>
void main()
{
   FILE *fp;
   int n;
   clrscr();
   fp= fopen("abc.txt","w");
   n= ftell(fp);
   printf("value of n=%d",n);
   fputs("\n goodmorning",fp);
   n= ftell(fp);
   printf("\n current position=%d",n);
   rewind(fp);
   fseek(0,8,6);
   n= ftell(fp);
   printf("\n new position=%d",n);
   getch();
}