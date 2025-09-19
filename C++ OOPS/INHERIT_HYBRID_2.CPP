#include <iostream>
using namespace std;
class tata
{
private:
	char m_name[10], s_name[10];

public:
	void get()
	{
		cout << "\nENTER MODEL NO. OF CAR=";
		cin >> m_name;
		cout << "ENTER DAMAGED SPARE PART NAME=";
		cin >> s_name;
	}
	void dis()
	{
		cout << "\nMODEL NO. OF CAR=" << m_name;
		cout << "\nDAMAGED SPARE PART OF CAR=" << s_name;
	}
};
class spare : public tata
{
public:
	int cost1;
	void get()
	{
		tata::get();
		cout << "ENTER DAMAGED SPARE PART COST=";
		cin >> cost1;
	}
	void dis()
	{
		tata::dis();
		cout << "\nDAMAGED SPARE PART COST=" << cost1 << "/-";
	}
};
class cost : public tata
{
public:
	int price;
	void get()
	{
		tata::get();
		cout << "ENTER DAMAGE SPARE PART COST=";
		cin >> price;
	}
	void dis()
	{
		tata::dis();
		cout << "\nDAMAGE SPARE PART COST=" << price << "/-";
	}
};
class over : public spare, public cost
{
public:
	void show()
	{
		if (price < cost1)
		{
			cout << "\nMAHINDRA'S COST IS LOW";
		}
		else if (price > cost1)
		{
			cout << "\nTATA'S COST IS LOW";
		}
		else
		{
			cout << "\nBOTH HAVE SAME COST";
		}
	}
};
int main()
{
	spare obj1;
	cost obj2;
	over obj3;
	cout << "\t\t=/=/=>COMPARISON OF TATA VS MAHINDRA COST<=/=/=\n";
	cout << "\n\t\t\t-/-/->TATA CAR DETAILS<-/-/-";
	obj1.spare::get();
	cout << "\n\t\t\t-/-/->MAHINDRA CAR DETAILS<-/-/-";
	obj2.cost::get();
	cout << "\n\t\t\t-/-/->TATA RECEIPT<-/-/-";
	obj1.spare::dis();
	cout << "\n\n\t\t\t-/-/->MAHINDRA RECEIPT<-/-/-";
	obj2.cost::dis();
	cout << "\n\t\t\t-/-/->COST BENEFIT FOR USER<-/-/-";
	obj3.show();
	return 0;
}