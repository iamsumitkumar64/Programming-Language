/*PROGRAM OF SWAPING BY CALL BY VALUE*/
#include <stdio.h>
void swap(int p, int q)
{
	int temp;
	temp = p;
	p = q;
	q = temp;
	printf("\nAFTER SWAPING");
	printf("\nNUMBERS ARE =%d %d", p, q);
}
int main()
{
	int num1, num2;
	printf("ENTER TWO NUMBER =");
	scanf("%d %d", &num1, &num2);
	printf("\nBEFORE SWAPING");
	printf("\nNUMBERS ARE =%d %d\n", num1, num2);
	swap(num1, num2);
	return (0);
}
