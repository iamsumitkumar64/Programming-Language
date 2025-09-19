#include <stdio.h>
#include <conio.h>
#include <math.h>
void main()
{
	int num, result, power;
	clrscr();
	printf("ENTER VALUE OF NUMBER =");
	scanf("%d", &num);
	printf("ENTER THE VALUE OF POWER =");
	scanf("%d", &power);
	result = pow(num, power);
	printf("value of number = %d", result);
	getch();
}
