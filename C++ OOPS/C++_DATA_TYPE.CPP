#include <iostream>
using namespace std;
int main()
{
	int a;
	float b;
	char c;
	short int d;
	double e;
	long double f;
	long int g;
	cout << "enter :";
	fflush(stdin);
	cin >> a >> b >> c >> d >> e >> f >> g;
	cout << "int value : " << a << endl;
	cout << "float value : " << b << endl;
	cout << "char value : " << c << endl;
	cout << "short int value : " << d << endl;
	cout << "double value : " << e << endl;
	cout << "long double : " << f << endl;
	cout << "long int :" << g << endl;
	return (0);
}