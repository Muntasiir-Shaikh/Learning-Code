#include <stdio.h>
#include <conio.h>
#include <string.h>
void main ()
{
   int n;
   char name1[10];
   char name2[10];
   printf("enter name 1");
   gets(name1);
   printf("enter name 2");
   gets(name2);
   n=strcmp(name1,name2);
   printf("value of n=%d",n);
   getch();
}