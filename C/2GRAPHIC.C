#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main()
{
   int gd=DETECT,gm;
   detectgraph(&gd,&gm);
   initgraph(&gd,&gm,"C:\\TC\\BGI");
   cleardevice();
   setcolor(69);
   outtextxy(220,210,"GOODMORNING");
   getch();
}