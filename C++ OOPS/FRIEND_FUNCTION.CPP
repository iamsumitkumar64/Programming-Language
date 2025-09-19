#include<iostream.h>
#include<conio.h>
class TESLA;
class TATA
{
	private:
		int price1;
		char model1[10];
	public:
		void get1()
		{
			cout<<"\nENTER CAR MODEL OF TATA =";
			cin>>model1;
			cout<<"ENTER CAR PRICE OF TATA =";
			cin>>price1;
		}
		void display1()
		{
			cout<<"\nTATA CAR MODEL ="<<model1;
			cout<<"\nTATA CAR PRICE ="<<price1;
		}
		friend void compare(TATA t,TESLA s);
};
class TESLA
{
	private:
		int price2;
		char model2[10];
	public:
		void get2()
		{
			cout<<"\nENTER CAR MODEL OF TESLA =";
			cin>>model2;
			cout<<"ENTER CAR PRICE OF TESLA =";
			cin>>price2;
		}
		void display2()
		{
			cout<<"\nTESLA CAR MODEL ="<<model2;
			cout<<"\nTESLA CAR PRICE ="<<price2;
		}
		friend void compare(TATA t,TESLA s);
};
void compare(TATA t,TESLA s)
{
	if(t.price1>s.price2)
	{
		cout<<"\n\n\t\t\t==>TATA IS EXPENSIVE ="<<t.price1<<"<==";
	}
	else if(t.price1==s.price2)
	{
		cout<<"\n\n\t\t\t==>BOTH HAVE SAME PRICE ="<<t.price1<<"<=>"<<s.price2<<"<==";
	}
	else
	{
		cout<<"\n\n\t\t\t==>TESLA IS EXPENSIVE ="<<s.price2<<"<==";
	}
}
void main()
{
	TATA obj1;
	TESLA obj2;
	clrscr();
	cout<<"\n\t\t-/-/->TATA GROUP OF ELECTRONICS<-/-/-\n";
	obj1.get1();
	obj1.display1();
	cout<<"\n\t\t-/-/->TESLA GROUP OF ELECTRONICS<-/-/-\n";
	obj2.get2();
	obj2.display2();
	compare(obj1,obj2);
	getch();
}