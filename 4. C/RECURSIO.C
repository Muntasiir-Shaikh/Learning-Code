#include <stdio.h>
#include <conio.h>
int factorial(int n);
void main ()
{
   int num,fact;
   printf("enter the number");
   scanf ("%d",&num);
   fact=factorial(num);
   printf("factorial of no=%d",fact);
   getch();
}
int factorial (int n)
{
   int f;
   if(n==1)
      return(1);
   else
      f=n*factorial(n-1);
       return (f);
}





