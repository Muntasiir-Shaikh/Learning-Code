#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main()
{
   int gd=DETECT,gm;
   detectgraph(&gd,&gm);
   initgraph(&gd,&gm,"c:\tc\bgi");
   cleardevice();
   setcolor(7);
   line(10,100,70,100);
   circle(50,150,10);
   rectangle(150,200,250,400);
   bar(300,300,350,450);
   getch();
}






