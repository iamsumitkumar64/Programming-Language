//Wap  Malloc to Print values and addresses ...
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
    int *p,a[10],i,n;
    clrscr();
    printf("\t==>ENTER LIMITS =");
    scanf("%d",&n);
    p=(int*)malloc(n*sizeof(int));
    if(p==NULL)
    {
      printf("\n\t==>NO MEMORY SPACE FREE<==");
      exit;
    }
    else
    {
	printf("\n\t==>ENTER NUMBERS =");
	for(i=0;i<n;i++)
	{
	  scanf("%d",(p+i));
	}
	printf("\n\t==>VALUES =");
	for(i=0;i<n;i++)
	{
	  printf("\t%d",*(p+i));
	}
       printf("\n\t==>ADDRESSES =");
       for(i=0;i<n;i++)
       {
	 printf("\t%x",(p+i));
       }
       printf("\n\n\t\t\t==>FINISH<==");
    }
   getch();
}
