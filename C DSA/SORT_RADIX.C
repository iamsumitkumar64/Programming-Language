#include <stdio.h>
void radixsort(int a[], int n);
int main()
{
  int a[40];
  int i, n;
  printf("\n\tEnter size of array =");
  scanf("%d", &n);
  printf("\n\tEnter %d element =", n);
  for (i = 0; i < n; i++)
  {
    scanf("%d", &a[i]);
  }
  radixsort(a, n);
  printf("Sorted element are =");
  for (i = 0; i < n; i++)
  {
    printf("\n\t<*>%d<*>", a[i]);
  }
  return 0;
}
void radixsort(int a[], int n)
{
  int b[10][15], bcount[10];
  int i, j, k, r, digit = 0, divisor = 1, big, pass_no;

  // find the biggest number
  big = a[0];
  for (i = 1; i < n; i++)
    if (a[i] > big)
      big = a[i];

  // find number of digit in biggest number
  while (big > 0)
  {
    digit++;
    big = big / 10;
  }

  for (pass_no = 0; pass_no < digit; pass_no++)
  {
    // inizilize the bucket count
    for (k = 0; k < 10; k++)
      bcount[k] = 0;

    for (i = 0; i < n; i++)
    {
      r = (a[i] / divisor) % 10;
      b[r][bcount[r]++] = a[i];
    }

    // collect element from bucket
    i = 0;
    for (k = 0; k < 10; k++)
    {
      for (j = 0; j < bcount[k]; j++)
        a[i++] = b[k][j];
    }
    divisor = divisor * 10;
  }
}