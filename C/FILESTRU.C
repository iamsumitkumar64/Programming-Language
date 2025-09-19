#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
  struct stud
  {
    char name[10];
    int clase;
    int roll;
  }s[10];
  FILE *p;
  int i,a;
  clrscr();
  p=fopen("ABC.txt","w");
  if(p==NULL)
  {
   printf("ERROR OCCURRED");
   exit(0);
  }
  printf("\n==>ENTER NUMBER OF STUDENT =");
  scanf("%d",&a);
  for(i=0;i<a;i++)
  {
    printf("\n==>ENTER NAME =");
    scanf("%s",s[i].name);
    fprintf(p,"%s",s[i].name);
    printf("\n==>ENTER CLASS =");
    scanf("%d",&s[i].clase);
    fprintf(p,"%s",s[i].name);
    printf("\n==>ENTER ROLL NO. =");
    scanf("%d",&s[i].roll);
    fprintf(p,"%s",s[i].name);
  }
  printf("\n\n\t\t==>PRINT SUCCESSFULLY<==");
  fclose(p);
  p=fopen("ABC.txt","rb");
  if(p==NULL)
  {
   printf("ERROR OCCURRED");
   exit(0);
  }
  while(!feof(p))
  {
   fscanf(p,"%s%d%d",s[i].name,&s[i].clase,&s[i].roll);
   printf("\n=>NAME=%s\n=>CLASS=%d\n=>ROLL NO.=%d",s[i].name,&s[i].clase,&s[i].roll);
  }
  printf("\n\n\t\t==>PRINT SUCCESSFULLY<==");
  fclose(p);
  getch();
}
