// PROGRAM TO MULTIPLY TWO MATRIX OF ORDER m*n AND n*p
#include <stdio.h>
int main()
{
  int x[10][10], y[10][10], m, n, p, i, j, k, sum[10][10];
  printf("\t==>ENTER ORDER OF 1ST MATRIX m*n=");
  scanf("%d %d", &m, &n);
  printf("\n\t==>ENTER ELEMENTS OF 1st MATRIX =");
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      scanf("%d", &x[i][j]);
    }
  }
  printf("\n\t==>ENTER ORDER OF 2nd MATRIX n*p=");
  scanf("%d %d", &n, &p);
  printf("\n\t==>ENTER ELEMENTS OF 2nd MATRIX =");
  for (i = 0; i < n; i++)
  {
    for (j = 0; j < p; j++)
    {
      scanf("%d", &y[i][j]);
    }
  }
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < p; j++)
    {
      sum[i][j] = 0;
      for (k = 0; k < n; k++)
      {
        sum[i][j] = sum[i][j] + x[i][k] * y[k][j];
      }
    }
  }
  printf("\n\t====>NEW MATRIX AFTER MULTIPLICATION =\n");
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < p; j++)
    {
      printf("\t%d", sum[i][j]);
      printf("\t");
    }
    printf("\n");
  }
  return (0);
}