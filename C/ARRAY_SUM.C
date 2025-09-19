// FIND SMAALEST AND LARGEST AMONG ENTERED NUMBERS USING ARRAY
#include <stdio.h>
int main()
{
	int a[30], n, i, large, small;
	printf("ENTER NO. OF ELEMENT =");
	scanf("%d", &n);
	printf("ENTER ELEMENT =");
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
	}
	large = a[0];
	small = a[0];
	for (i = 0; i < n; i++)
	{
		if (a[i] > large)
		{
			large = a[i];
		}
		else if (small > a[i])
		{
			small = a[i];
		}
	}
	printf("LARGEST IS =%d", large);
	printf("\nSMALLEST IS =%d", small);
	return (0);
}