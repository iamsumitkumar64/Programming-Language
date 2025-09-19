#include<stdio.h>
#include<conio.h>
void main()
{
  char a[20],b[20];
  int i,l,k,p=0,j=0,m;
  clrscr();
  printf("==>PLEASE FIND SUBSTRING IN A FORMAT IN WHICH YOU WRITE<==");
  printf("\n==>FORMAT LIKE SPACES , UPPER CASE , LOWER CASE , CHARACTERS ECTERA<==\n");
  printf("\n\t==>ENTER STRING =");
  scanf("%s",a);
  printf("\n\t==>ENTER SUBSTRING =");
  scanf("%s",b);
  l=strlen(a);
  k=strlen(b);
  for(i=0;i<l;i++)
  {
   if(a[i]==b[p])
   {
     p++;
     j++;
     m=i+1;
   }
  }
  if(j==k)
  {
    printf("\n\t=>STRING FOUND AT POSITION =%d<=",m-k+1);
  }
  else
  {
    printf("\n\t=>STRING NOT FOUND AT ANY POSITION<=");
  }
  getch();
}









