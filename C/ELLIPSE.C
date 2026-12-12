#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main()
{
   int gd=DETECT,gm,s;
   initgraph(&gd,&gm,"C:\\TC\\BGI");
   s=getmaxcolor();
   printf("%d",s);
   setcolor(99);
   arc(200,300,10,180,30);
   setcolor(30);
   ellipse(400,100,0,180,50,90);
   getch();
}