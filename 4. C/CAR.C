#include <stdio.h>
#include <conio.h>
#include <graphics.h>
void main()
{
   int gd=DETECT,gm,i,s;
   initgraph(&gd,&gm,"C:\\TC\\BGI");
   for(i=0;i<500;i++)
   {
     cleardevice();
      // -------------------------
      //    Racing Car Body
      // -------------------------
      setcolor(4);
      //main body
      rectangle(50+i,300,170+i,340);

      //Front shape
      line(170+i,300,210+i,320);
      line(170+i,340,210+i,320);

      //top/cockpit
      line(90+i,300,120+i,270);
      line(120+i,270,170+i,270);
      line(170+i,270,190+i,300);

      //--------------------------
      //        Wheels
      //--------------------------
      setcolor(7);
      circle(90+i,340,18);
      circle(160+i,340,18);

      // Inner rotating effect
      circle(90+i,340,8);
      circle(160+i,340,8);

      // -------------------------
      //      Exhaust Smoke
      // -------------------------

      setcolor(5);
      s=(i%20);
      circle(40+i-s,330+(s%5),8);
      circle(25+i-s,325-(s%3),6);
      circle(10+i-s,330+(s%4),4);

      // -------------------------
      //          Road
      // -------------------------

      setcolor(8);
      line(0,360,getmaxx(),360);

     delay(15);

   }
   getch();
   closegraph();
}






