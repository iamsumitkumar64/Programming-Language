/*PROGRAM TO IMPLIMENT CALCULATOR USING SWITCH CASE STATEMENT */
#include <stdio.h>
int main()
{
  int a, b, c, d, e;
  float f, g;
  char ch;
  printf(" CHOOSE-MATHEMATICAL-EXPRESSION-LIKE==>+,-,*,/,%");
  printf("\n-->ENTER DESIRED MATHMATICAL EXPRESSION = ");
  scanf("%c", &ch);
  printf("\n-->ENTER TWO NUMBER = ");
  scanf("%d %d", &a, &b);
  switch (ch)
  {
  case '+':
    c = a + b;
    printf("\n-->SUM = %d", c);
    break;

  case '-':
    d = a - b;
    printf("\n-->SUBTRACTION = %d", d);
    break;

  case '*':
    e = a * b;
    printf("\n-->MULTIPLICATION = %d", e);
    break;

  case '/':
    f = a / b;
    printf("\n-->QUOTIENT OF DIVISION = %f", f);
    break;

  case '%':
    g = a % b;
    printf("\n-->REMAINDER OF DIVISION = %f", g);
    break;

  default:
    printf("-->PLEASE ENTER VALID OPTION<--");
  }
  return (0);
}
