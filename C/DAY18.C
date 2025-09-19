/*A PROGRAMME FOR CALCULATING MONTH AND DAYS */
#include <stdio.h>
#include <conio.h>
void main()
{
  int a, day, month;
  clrscr();
  printf("->ENTER THE TOTAL DAYS = ");
  scanf("%d", &a);
  month = a / 30;
  printf("\n->TOTAL MONTHS = %d\n", month);
  day = a % 30;
  printf("\n->REMANING DAYS = %d", day);
  getch();
}