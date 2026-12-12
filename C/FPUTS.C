#include <stdio.h>
#include <conio.h>
void main()
{
   FILE *fp;
   fp= fopen ("sample.txt","w");
   fputs("goodmorning",fp);
   fclose(fp);
   getch();
}





