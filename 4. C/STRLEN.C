#include <stdio.h>
#include <conio.h>
#include <string.h>
void main()
{
   char name[6];
   int n;
   printf("enter the name");
   gets(name);
   n=strlen(name);
   printf("lenght of string=%d",n);
   getch();
}