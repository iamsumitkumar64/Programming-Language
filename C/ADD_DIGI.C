/*ADDITION OF THREE NUMBER OF THREE DIGIT INTEGER*/
#include <stdio.h>
// #include <conio.h>
int main()
{
	int n, m, a, b, c, d;
	// clrscr();
	printf("-->ENTER THE THREE DIGIT INTEGER = ");
	scanf("%d", &n);
	m = n / 10;
	a = n % 10;
	b = m % 10;
	c = m / 10;
	d = a + b + c;
	printf("\n-->SUM OF THREE NUMBER OF THREE DIGIT INTEGER = %d", d);
	// getch();
	return 0;
}