#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
  FILE *p;
  char d,e;
  int i;
  clrscr();
  p=fopen("emp.txt","w");
  if(p==NULL)
   {
     printf("ERROR OCCURED");
     exit(0);
   }
  for(i=0;i<8;i++)
   {
      d[i]=getchar();
      putc(d[i],p);
   }
  fclose(p);
  p=fopen("emp.txt","a");
  if(p==NULL)
   {
     printf("ERROR OCCURED");
     exit(0);
   }
   printf("\n ENTER DATA =");
   for(i=0;i<8;i++)
    {
      e[i]=getchar();
      putc(e[i],p);
    }
  fclose(p);
  getch();
}

