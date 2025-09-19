#include <iostream.h>
#include <conio.h>
template <class t>
// class template created here !
class air
{
private:
	t a, b;
public:
	void get(t x, t y)
	{
		a = x;
		b = y;
	}
	void put() // airthematic perations on template
	{
		t t;
		t = a + b;
		cout << "\n\t-/->ADDITION OPERATION =" << t << "<-/-";
		t = a - b;
		cout << "\n\t-/->SUBTRACTION OPERATION =" << t << "<-/-";
		t = a * b;
		cout << "\n\t-/->MULTIPLICATION OPERATION =" << t << "<-/-";
		t = a / b;
		cout << "\n\t-/->DIVISION OPERATION =" << t << "<-/-";
	}
};
void main()
{
	air<float> obj; // class template object created !
	float a, b;
	clrscr();
	cout << "\n==>ENTER TWO VALUES =";
	cin >> a >> b;
	obj.get(a, b);
	obj.put();
	getch();
}