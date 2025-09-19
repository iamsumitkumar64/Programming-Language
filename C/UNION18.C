//implement union in a program
#include<stdio.h>
#include<stdio.h>
union car
  {
   char name[20];
   char colour[20];
   int price;
  }s;
void main()
{
    clrscr();
    printf("\t==>ENTER NAME OF CAR=");
    scanf("%s",s.name);
    printf("\t=>%s IS THE NAME OF CAR",s.name);
    printf("\n\n\t==>ENTER COLOURR OF CAR=");
    scanf("%s",s.colour);
    printf("\t=>%s IS THE COLOUR OF CAR",s.colour);
    printf("\n\n\t==>ENTER PRICE OF CAR=");
    scanf("%d",s.price);
    printf("\t=>%d IS THE PRICE OF CAR",s.price);
    getch();
}

