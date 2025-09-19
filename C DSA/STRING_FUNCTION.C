// Write A Program To Use SWITCH With String Function .
#include <stdio.h>
int main()
{
	char d, a[10], b[10], c[10], f[10];
	int l1, l2, p;
	printf("ENTER 1st STRING =");
	gets(a);
	printf("\nENTER 2nd STRING =");
	gets(b);
	printf("\n\t==>1=length,==>2=reverse,==>3=merging,==>4=copy,==>5=campare");
	printf("\nENTER choice = ");
	scanf("%c", &d);
	switch (d)
	{
	case '1':
		l1 = strlen(a);
		l2 = strlen(b);
		printf("\nLENGTH OF BOTH STRING =%d %d ", l1, l2);
		break;

	case '2':
		strrev(a);
		strrev(b);
		printf("\nREVERE OF BOTH STRING =%s %s", a, b);
		break;

	case '3':
		strcat(a, b);
		printf("\nMERGEING IS = %s", a);
		break;

	case '4':
		strcpy(c, a);
		printf("\nCOPIED =%s", c);
		break;

	case '5':
		if (p = strcmp(a, b) == 0)
		{
			printf("\nSTRING IS SAME");
		}
		else
		{
			printf("\nSTRING IS NOT SAME");
		}

	default:
		printf("ENTER CORRECT VALUE");
	}
	return (0);
}
