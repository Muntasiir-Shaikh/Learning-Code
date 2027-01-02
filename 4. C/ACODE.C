#include <stdio.h>
#include <conio.h>
void main()
{
   char ch;
   clrscr();
   printf("enter the character");
   scanf ("%c",&ch);
   if (ch>=65&&ch<=122)
   printf ("it is character");
   else if (ch>=48&&ch<=57)
   printf ("it is digit");
   else
   printf("it is special symbol");
   getch();
} done