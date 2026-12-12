#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main()
{
   int gd=DETECT,gm;
  /* char name[10];
   {
      "SOLID_LINE",
      "DOTTED_LINE",
      "DASHED_LINE",
      "USERBIT_LINE"
   };*/
   initgraph(&gd,&gm,"C:\\TC\\BGI");
   setcolor(1);
   setlinestyle(SOLID_LINE,1,1);
   line(100,100,100,200);
   outtextxy(50,210,"SOLID LINE");
   setcolor(2);
   setlinestyle(DOTTED_LINE,1,1);
   line(200,100,200,200);
   outtextxy(150,210,"DOTTEd LINE");
   setcolor(3);
   setlinestyle(CENTER_LINE,1,1);
   line(300,100,300,200);
   outtextxy(250,210,"CENTER LINE");
   setcolor(4);
   setlinestyle(DASHED_LINE,10,1);
   line(400,100,400,200);
   outtextxy(350,210,"DASHED LINE");
   setcolor(14);
   setlinestyle(USERBIT_LINE,1,1);
   line(500,100,500,200);
   outtextxy(450,210,"USERBIT LINE");
   getch();
}























