//biggest no. using function and pointer
#include<stdio.h>
#include<conio.h>
void cmp(int *a,int *b,int *c);
void main()
 {
  int a,b,c;
  clrscr();
  printf("\n\t==>ENTER THREE VALUES TO COMPARE =");
  scanf("%d %d %d",&a,&b,&c);
  cmp(&a,&b,&c);
  getch();
 }
 void cmp(int *a,int *b,int *c)
  {
   if(*a>*b&&*a>*c)
    {
     printf("\n\t==>A IS GREATER<==");
    }
   else if(*b>*a&&*b>*c)
    {
     printf("\n\t==>B IS GREATER<==");
    }
   else if(*c>*a&&*c>*b)
    {
     printf("\n\t==>C IS GREATER<==");
    }
    else
    {
     printf("\n\t==>ALL ARE EQUAL<==");
    }
 }