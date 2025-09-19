#include<stdio.h>
#include<conio.h>
 enum shape{rectangle=1,square,triangle};
void main()
{
  enum shape a,b,c;
  int code;
  clrscr();
  a=rectangle;
  b=square;
  c=triangle;
  printf("\n\t=>ENTER CODE 1 for reactangle /  2 for square / 3 for triangle");
  printf("\n\n\t==>ENTER CODE =");
  scanf("%d",&code);
   if(code==a)
    {
     printf("\n\t=>%d RECTANGLE",code);
    }
   else if(code==b)
    {
     printf("\n\t=>%d SQUARE",code);
    }
   else if(code==c)
    {
     printf("\n\t=>%d TRIANGLE",code);
    }
   else
   {
    printf("\n\tWRONG CHOICE");
   }
 getch();
}






