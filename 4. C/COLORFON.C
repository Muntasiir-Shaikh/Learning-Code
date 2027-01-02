#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main()
{
   int gd=DETECT,gm;
   initgraph(&gd,&gm,"C:\\TC\\BGI");
   settextstyle(8,0,20);
   setcolor(6);
   outtextxy(100,30,"Hello");
   settextstyle(5,0,20);
   setcolor(3);
   outtextxy(180,170,"Hi");
   settextstyle(7,0,7);
   setcolor(10);
   outtextxy(60,350,"Good Morning");
   getch();
}