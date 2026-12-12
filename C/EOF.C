#include <stdio.h>
#include <conio.h>
void main()
{
   char ch;
   FILE *fp;
   clrscr();
   fp =fopen("abc.txt","w");
   while ((ch=getchar())!EOF)
   {
      put c(ch,fp);
   }
   fclose(fp);
   fp=fopen("abc.txt","r");
   while()ch=getc(fp))!=EOF)
   {
      putchar(ch);
   }
   fclose(fp);
   getch();
} done