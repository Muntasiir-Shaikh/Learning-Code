// wap to read marks of 3 subject & find total & avg
#include <stdio.h>
#include <conio.h>
void main ()
{
   int m1,m2,m3;
    int total;
     float avg;
   printf ("enter marks of m1,m2,m3");
   scanf ("%d%d%d",&m1,&m2,&m3);
     total=m1+m2+m3;
     avg=total/3.0;
   printf ("total=%d",total);
   printf ("avg=%f",avg);
   getch();
}  done




