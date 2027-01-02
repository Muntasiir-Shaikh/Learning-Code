#include <stdio.h>
#include <conio.h>
void main()
{
   int rno;
   char name[10];
   float per;
   FILE *fp;
   fp=fopen("student,txt","r");
   fscanf(fp,"%d%s%f",&rno,name,&per);
   printf("rno=%d",rno);
   printf("name=%s",name);
   printf("per=%f",per);
   getch();
}

