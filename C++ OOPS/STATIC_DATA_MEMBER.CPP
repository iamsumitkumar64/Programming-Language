#include <iostream.h>
#include <conio.h>
class student
{
private:
	int a;
	static int b;
public:
	void get()
	{
		cout << "\nENTER NO. OF " << b << "st STUDENT =";
		cin >> a;
	}
	void put()
	{
		cout << "NUMBER IS = " << a;
	}
	static void put2()
	{
		cout << "\n\t\tCLASS " << b;
	}
};
int student::b = 0;
void main()
{
	clrscr();
	student obj;
	obj.put2();
	obj.get();
	obj.put();
	obj.put2();
	obj.get();
	obj.put();
	obj.put2();
	obj.get();
	obj.put();
	obj.put2();
	obj.get();
	obj.put();
	getch();
}