/*A PROGRAMME FOR CALCULATING MONTH AND DAYS */
#include <stdio.h>
int main()
{
  int a, day, month;
  printf("->ENTER THE TOTAL DAYS = ");
  scanf("%d", &a);
  month = a / 30;
  printf("\n->TOTAL MONTHS = %d\n", month);
  day = a % 30;
  printf("\n->REMANING DAYS = %d", day);
  return (0);
}