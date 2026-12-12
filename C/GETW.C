#include <stdio.h>
#include <conio.h>
void main()
{
    int i;
    FILE *fp;
    fp=fopen("number.txt","r");
    for(i=1;i<10;i++)
    {
       i=getw(fp);
       printf("%d",i);
    }
    getch();
}