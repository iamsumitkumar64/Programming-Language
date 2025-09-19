#include<stdio.h>
#include<conio.h>
void main()
{
int n,f;
clrscr();
printf("ENTER A NUMBER =");
scanf("%d",&n);
f=fact(n);
printf("ANSWER IS =%d",f);
getch();
}
int fact(int x)
{
int z,g;
if(x>0)
{
g=x*fact(x-1);
return(g);
}
else
{
 return(1);
}
}

