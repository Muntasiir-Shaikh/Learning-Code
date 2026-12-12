#include <stdio.h>
#include <conio.h>
void main ()
{
   char ch;
   clrscr();
   printf ("enter the character");
   scanf ("%c",&ch);
    if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u');
   {
    printf ("it is vowels");
   }
    if (ch!='a'&&ch!='e'&&ch!='i'&&ch!='o'&&ch!='u');
   {
    printf ("it is consonents");
   }
   getch();
} done

