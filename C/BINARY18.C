#include <stdio.h>
#include <stdlib.h>
int main()
{
  FILE *p;
  int a, b;
  p = fopen("ABC.txt", "wb");
  if (p == NULL)
  {
    printf("ERROR OCCURRED");
    exit(0);
  }
  printf("\n\t\t==>ENTER TWO INTEGER =");
  scanf("%d%d", &a, &b);
  putw(a, p);
  putw(b, p);
  fclose(p);
  p = fopen("ABC.txt", "rb");
  if (p == NULL)
  {
    printf("ERROR OCCURRED");
    exit(0);
  }
  fscanf("%d%d", &a, &b);
  printf("\n\t==>YOU ENTERED =%d-%d<==", a, b);
  fclose(p);
  return (0);
}