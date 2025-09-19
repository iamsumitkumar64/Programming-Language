/*PROGRAM TO FIND AREA OF CIRCLE AND RECTANGLE USING USER DEFINED FUNCTION.*/
#include<stdio.h>
#include<conio.h>
#define PI 3.14
float aor(float x,float y)
{
	 float z;
	 z=x*y;
	 return(z);
}
float aoc(float k)
{
	float n;
	k=PI*k*k;
	return(k);
}
void main()
{
  float num1,num2,num3,result1,result2;
  clrscr();
  printf("\nENTER RADIUS OF CIRCLE =");
  scanf("%f",&num3);
  result1=aoc(num3);
  printf("\nAREA OF CIRCLE =%f",result1);
  printf("\nENTER LENGTH AND BREADTH =");
  scanf("%f %f",&num1,&num2);
  result2=aor(num1,num2);
  printf("\nAREA OF RECTANGLE =%f",result2);
  getch();
}




