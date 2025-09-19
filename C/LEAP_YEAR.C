/*PROGRAMM TO CHECK LEAP YEAR USING NESTED IF*/
#include <stdio.h>
int main()
{
	int year;
	printf("-->ENTER THE YEAR YOU WANT TO CHECK LEAP YEAR = ");
	scanf("%d", &year);
	if (year % 4 == 0)
	{
		if (year % 100 == 0)
		{
			if (year % 400 == 0)
			{
				printf("\n-->YEAR IS LEAP YEAR AND ALSO CENTURY YEAR=%d<--", year);
			}
			else
			{
				printf("\n-->YEAR IS NOT LEAP YEAR BUT CENTURY YEAR=%d<--", year);
			}
		}
		else
		{
			printf("\n-->YEAR IS LEAP YEAR AND ALSO NORMAL YEAR=%d<--", year);
		}
	}
	else
	{
		printf("\n-->YEAR IS NOT LEAP YEAR =%d<--", year);
	}
	return (0);
}
