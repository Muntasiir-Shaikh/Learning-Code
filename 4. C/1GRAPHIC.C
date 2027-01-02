#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main()
{
   int gd=DETECT,gm;
   initgraph(&gd,&gm,"C:\\TC\\BGI");
   cleardevice();
   setcolor(7);
   line(10,100,70,100);
   circle(100,250,100);
   rectangle(250,300,350,500);
   bar(500,200,350,450);
   getch();
   closegraph();
}






