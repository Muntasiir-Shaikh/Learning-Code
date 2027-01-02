#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main ()
{
   int gd=DETECT,gm;
   int a [8]={150,100,50,200,250,200,150,100};
   int a1[14]={350,100,300,150,350,200,400,200,450,150,400,100,350,100};
   int a2[10]={100,250,100,350,200,350,200,250,100,250};
   initgraph(&gd,&gm,"C:\\TC\\BGI");
   setcolor(4);
   drawpoly(4,a);
   setcolor(9);
   drawpoly(7,a1);
   setcolor(11);
   drawpoly(5,a2);
   getch();
}





