#include <stdio.h>
#include <conio.h>
#include <string.h>
void main()
{
   char name[6];
   printf("enter the name");
   gets(name);
   puts(name);
   strupr(name);
   puts(name);
   getch();
}