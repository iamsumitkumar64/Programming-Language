#include <stdio.h>
#include <string.h>
int main()
{
	char t[20], p[20];
	int a, b, i, j;
	printf("\n\t\tEnter The String =");
	fflush(stdin);
	gets(t);
	printf("\n\t\tEnter The Pattern =");
	gets(p);
	a = strlen(p);
	b = strlen(t);
	for (i = 0; i <= b - a; i++)
	{
		for (j = 0; j < a; j++)
		{
			if (t[i + j] != p[j])
			{
				break;
			}
		}
		if (j == a)
		{
			printf("\n\n\t\tPATTERN FOUND = %d\n", i + 1);
		}
	}
	return (0);
}