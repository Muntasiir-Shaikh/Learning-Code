#include <stdio.h>
#include <conio.h>
void main ()
{
  int a,b;
  int *p,*q;
  p=&a;
  q=&b;
  clrscr();
  printf("enter two no");
  scanf ("%d%d",&a,&b);
  printf("\n addition of two no=%d",*p+*q);
  printf("\n multiplication of two no=%d",(*p)*(*q));
  printf("\n substraction of two no=%d",*p-*q);
  printf("\n division of two no=%d",*p|*q);
  getch();
}