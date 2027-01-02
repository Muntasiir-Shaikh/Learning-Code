#include <stdio.h>
#include <conio.h>
void main()
{
   char ch;
   FILE *fp;
   fp=fopen("data.txt","w");
   printf("enter the character");
   scanf ("%c",&ch);
   putc(ch,fp);
   getch();
}           error





