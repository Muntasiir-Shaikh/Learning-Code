#include <stdio.h>
#include <conio.h>
void main()
{
   char ch;
   FILE *fp;
   clrscr();
   fp=fopen ("data100.txt","r");
   ch=getc(fp);
   printf("c",ch);
   getch();
}






