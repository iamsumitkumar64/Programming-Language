#include <stdio.h>
int main()
{
  int a[10], b[10], n, i, j, temp2, temp;
  printf("==>ENTER LIMIT =");
  scanf("%d", &n);
  printf("\n==>ENTER 1st ELEMENTS =");
  for (i = 0; i < n; i++)
  {
    scanf("%d", &a[i]);
  }
  printf("\n==>ENTER 2nd ELEMENTS =");
  for (i = 0; i < n; i++)
  {
    scanf("%d", &b[i]);
  }
  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
    {
      if (a[i] < a[j])
      {
        temp = a[j];
        a[j] = a[i];
        a[j] = temp;
      }
    }
  }
  printf("\n\t==>SORTED LIST =");
  for (i = 0; i < n; i++)
  {
    printf("\t%d", a[i]);
  }
  for (i = 0; i < n; i++)
  {
    for (j = 0; j < n; j++)
    {
      if (b[i] < b[j])
      {
        temp2 = b[j];
        b[j] = b[i];
        b[j] = temp2;
      }
    }
  }
  printf("\n\t==>SORTED LIST =");
  for (i = 0; i < n; i++)
  {
    printf("\t%d", b[i]);
  }
  return (0);
}
