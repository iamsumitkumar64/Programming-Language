// function returning structure
#include <stdio.h>
struct employe
{
  char name[30];
  int id;
  float salary;
};
struct employe increment(struct employe *e);
int main()
{
  struct employe emp, emp1;
  printf("Enter emlpoye details...\n");
  scanf("%s %d %f", emp.name, &emp.id, &emp.salary);
  emp1 = increment(&emp);
  printf("Name is: %s", emp1.name);
  printf("Id is: %d", emp1.id);
  printf("Salary is :%f", emp1.salary);
  return (0);
}

struct employe increment(struct employe *e)
{
  e->salary = e->salary + 1000;
  return (*e);
}
