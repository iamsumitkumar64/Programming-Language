#include <iostream.h>
#include <conio.h>
template <class t>
// function template created here !
t swap(t a, t b)
{
	t temp;
	temp = a;
	a = b;
	b = temp;
	cout << "\n\t\t-/-/->AFTER SWAP<-/-/-\n";
	cout << "\n==>VALUE OF 1st =" << a << "<==";
	cout << "\n==>VALUE OF 2nd =" << b << "<==\n";
}
void main()
{
	int x, y;
	clrscr();
	cout << "\n==>ENTER 1st Number=";
	cin >> x;
	cout << "==>ENTER 2nd Number=";
	cin >> y;
	cout << "\n\t\t-/-/->BEFORE SWAP<-/-/-\n";
	cout << "\n==>VALUE OF 1st =" << x << "<==";
	cout << "\n==>VALUE OF 2nd =" << y << "<==\n";
	swap(x, y);
	getch();
}