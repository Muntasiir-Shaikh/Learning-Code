#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main()
{
    int gd=DETECT,gm;
    initgraph(&gd,&gm,"C:\\TC\\BGI");
    setcolor(CYAN);
    ellipse(280,220,0,360,160,210);
    circle(220,140,20);
    circle(340,140,20);
    circle(285,230,20);
    arc(280,280,200,340,80);
    getch();
}