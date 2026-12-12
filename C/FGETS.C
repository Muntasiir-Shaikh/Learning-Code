#include <stdio.h>
#include <conio.h>
void main()
{
   char str[10];
   FILE *fp;
   fp =fopen("sample.txt","r");
   while (fgets(str,20,fp)!=null)
   {
      printf("%s",str);
   }
   getch();
}