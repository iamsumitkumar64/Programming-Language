#include <iostream.h>
class sample
{
private:
	int a, b;
public:
	sample()
	{
	}
	sample(float x, float y)
	{
		a = x;
		b = y;
	}
	sample operator+(sample);
	void display()
	{
		cout << "a=" << a << endl;
		cout << "b=" << b << endl;
	}
};
sample sample::operator+(sample s)
{
	sample temp;
	temp.a = a + s.a;
	temp.a = b + s.b;
	return temp;
}
int main()
{
	sample x, y, z;
	x = sample(7.5, 1.25);
	y = sample(2.5, 1.7);
	z = x + y;
	cout << "first output:";
	x.display();
	cout << "second ooutput:";
	y.display();
	return 0;
}
