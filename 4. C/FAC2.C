#include <stdio.h>
#include <conio.h>
void factor (int a,int b);
void main()
{
    int x,y;
    printf("enter two no");
    scanf ("%d%d",&x,&y);
    factor(x,y);
    getch();
}
void factor (int a,int b)
{
   int z;
   z=a+b;
   printf("sum of 2 no=%d",z);
}