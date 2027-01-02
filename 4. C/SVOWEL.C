#include <stdio.h>
#include <conio.h>
void main()
{
   char ch;
   clrscr();
   printf("enter the character");
   scanf ("%c",&ch);
   switch(ch)
   {
      case 'a':
      case 'e':
      case 'i':
      case 'o':
      case 'u':
      printf("it is vowels");
      break;
      default:
       printf("it is consonent");
   }
   getch();
} done


