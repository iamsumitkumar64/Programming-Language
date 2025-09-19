#include <iostream.h>
#include <conio.h>
class student
{
protected:
	int roll_no;
	char name[20];

public:
	void get()
	{
		cout << "Enter roll no.:";
		cin >> roll_no;
		cout << "Enter name:";
		cin >> name;
	}
};
class clang : public student
{
	int marks_th, marks_p;

public:
	void getdata()
	{
		get();
		cout << "Enter theory marks:";
		cin >> marks_th;
		cout << "Enter practical marks";
		cin >> marks_p;
	}
	void out()
	{
		cout << "Roll no.=" << roll_no << endl;
		cout << "Name=" << name << endl;
		cout << "Practical marks=" << marks_p << endl;
		cout << "Theory marks=" << marks_th << endl;
		cout << "Total marks=" << marks_th + marks_p << endl;
	}
};
class pc : public student
{
	int marks;

public:
	void input()
	{
		cout << "Enter marks:";
		cin >> marks;
	}
	void output()
	{
		cout << "Name=" << name;
		cout << "Roll no.=" << roll_no;
		cout << "Marks=" << marks;
	}
};
void main()
{
	clang c;
	pc p;
	clrscr();
	c.getdata();
	c.out();
	p.get();
	p.input();
	p.output();
	getch();
}
