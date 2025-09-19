#include <iostream.h>
#include <conio.h>
class shape
{
protected:
	double a, b;

public:
	void getdata(double x, double y)
	{
		a = x;
		b = y;
	}
	virtual void display() = 0; //PURE VIRTUAL //DO-NOTHING FUNCTION
};
class traingle : public shape
{
public:
	void display()
	{
		cout << "area of traingle is:" << 1.5 * a * b << endl;
	}
};
class rectangle : public shape
{
public:
	void display()
	{
		cout << "area of rectangle is:" << a * b << endl;
	}
};

void main()
{
	shape *s;
	traingle t;
	rectangle r;
	clrscr();
	s = &t;
	s->getdata(2.5, 2.5);
	s->display();
	s = &r;
	s->getdata(3, 6);
	s->display();
	getch();
}
