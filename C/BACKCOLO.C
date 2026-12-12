#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main ()
{
   int gd=DETECT,gm;
   initgraph(&gd,&gm,"C:\\TC\\BGI");
   setbkcolor(CYAN);
   setfillstyle(3,5);
   bar(50,50,100,100);
   setfillstyle(4,13);
   bar(150,50,200,100);
   setfillstyle(9,4);
   bar(50,150,100,200);
   setfillstyle(6,10);
   bar(150,150,200,200);
   getch();
}







