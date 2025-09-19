// SUM OF TWO MATRIX USING ARRAY
#include <stdio.h>
int main()
{
	int a[10][10], b[10][10], sum[10][10], i, j, m, n, p, q;
	printf("==>Enter M*N Order 1st Matrix =");
	scanf("%d %d", &m, &n);
	printf("\n==>Enter P*Q Order 2nd Matrix =");
	scanf("%d %d", &p, &q);
	printf("\n==>Enter Elements of 1st matrix =");
	for (i = 0; i < m; i++)
	{
		for (j = 0; j < n; j++)
		{
			scanf("%d", &a[i][j]);
		}
	}
	printf("\n==>Enter Elements of 2nd Matrix =");
	for (i = 0; i < p; i++)
	{
		for (j = 0; j < q; j++)
		{
			scanf("%d", &b[i][j]);
		}
	}
	for (i = 0; i < m; i++)
	{
		for (j = 0; j < n; j++)
		{
			sum[i][j] = a[i][j] + b[i][j];
			printf("\n=%d", sum[i][j]);
		}
	}
	return 0;
}