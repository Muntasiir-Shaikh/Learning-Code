#include <stdio.h>
#include <conio.h>
#include <dos.h>
#include <graphics.h>
#include <stdlib.h>
void main()
{
   int i,gd=DETECT,gm;
   initgraph(&gd,&gm,"C:\\TC\\BGI");
   setcolor(15);
   for(i=0;i<=639;i+=10);
   {
      circle(i,100,20);
      delay(100);
   }
   closegraph();
   getch();
}




