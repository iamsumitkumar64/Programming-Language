						/*PROGRAM OF SWAPING BY CALL BY REFERENCE*/
#include<stdio.h>
#include<conio.h>
void swap(int *p,int *q)
{
 int temp;
 temp=*p;
 *p=*q;
 *q=temp;
}
void main()
{
int num1,num2;
clrscr();
printf("ENTER TWO NUMBER =");
scanf("%d %d",&num1,&num2);
printf("\nBEFORE SWAPING");
printf("\nNUMBERS ARE =%d %d\n",num1,num2);
swap(&num1,&num2);
printf("\nAFTER SWAPING");
printf("\nNUMBERS ARE =%d %d",num1,num2);
getch();
}



