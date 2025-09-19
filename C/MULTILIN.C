#include<stdio.h>
#include<conio.h>
# define  number(n)   for(i=1;i<=n;i++)\
{\
printf("--%d--\n",i);\
}

void main()
{
int a,i;
clrscr();
printf("Enter number :\n");
scanf("%d",&a);
number(a)      // multiline macro use //
getch();
}