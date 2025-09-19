/*PROGRAM TO FIND PALIDROME NUMBER USING DO WHILE LOOP*/
#include <stdio.h>
int main()
{
  int num, rev, org, fix = 0;
  printf("==>Enter The Number=");
  scanf("%d", &num);
  org = num;
  do
  {
    rev = num % 10;
    fix = fix * 10 + rev;
    num = num / 10;
  } while (num % 10 != 0);
  if (org == fix)
  {
    printf("\n==>PALIDROME NO");
  }
  else
  {
    printf("\n==>NOT A PALIDROME NO");
  }
  return (0);
}
