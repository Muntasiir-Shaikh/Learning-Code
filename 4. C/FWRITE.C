#include <stdio.h>
#include <conio.h>
void main()
{
FILE *fp;
struct emp
{
    char name[20];
    int age;
    float salary;
};
struct emp e;
char choice='y';
fp= fopen("emp.txt","wb");
while (choice=='Y'||choice=='y')
{
   printf("enter name,age,salary");
   scanf ("%s%d%f",e.name,&e.age,&e.salary);
   fwrite (&e,sizeof(e),1,fp);
   printf("do you want to save another data");
   choice=getche();
}
fclose(fp);
getch();
}







