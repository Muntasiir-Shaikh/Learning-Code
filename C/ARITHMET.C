#include <stdio.h>
#include <conio.h>
void main ()
{
   int a,b;
    char op;
     float result;
   clrscr();
   printf("enter two no & operater");
   scanf("%d%d%c",&a,&b,&op);
   switch (op)
    {
       case '+':
       printf("result=%f",result);
       break:
       case '-':
       printf("result=%f",result);
       break:
       case '*':
       printf("result=%f",result);
       break:
       case '/':
       printf("result=%f",result);
       break:
       default
       printf("invalid");
    }
   getch();
} done








