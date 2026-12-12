#include <stdio.h>
#include <conio.h>
void main()
{
   int rno;
   char name[20];
   float per;
   FILE* fp;
   fp = fopen("student.txt","w");
   printf("enter rno,name,per");
   scanf ("%d%s%f",&rno,name,&per);
   fprintf(fp,"%d%s%f",rno,name,per);
   getch();
}      error