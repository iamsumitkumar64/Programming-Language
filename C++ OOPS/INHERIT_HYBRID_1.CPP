#include<iostream>
using namespace std;
class book
{
	private:
		char b_name[10];
		int price;
	public:
		void get();
		void put();
};
void book::get()
{
	cout<<"\n\t\t\t-/-/->BOOK DETAILS<-/-/-";
	cout<<"\nENTER BOOK NAME=";
	cin>>b_name;
	cout<<"ENTER BOOK PRICE=";
	cin>>price;
}
void book::put()
{
	cout<<"\nNAME OF BOOK ="<<b_name;
	cout<<"\nPRICE OF BOOK ="<<price;
}
class author1:private book
{
	public:
		char a_name[10];
		void get1()
		{
			get();
			cout<<"ENTER 1st BOOK AUTHOR NAME=";
			cin>>a_name;
		}
		void put1()
		{
			put();
			cout<<"\nNAME OF 1st BOOK AUTHOR ="<<a_name;
		}
};
class author2:private book
{
	public:
		char b_name[10];
		void get2()
		{
			get();
			cout<<"ENTER 2nd BOOK AUTHOR NAME=";
			cin>>b_name;
		}
		void put2()
		{
			put();
			cout<<"\nNAME OF 2nd BOOK AUTHOR ="<<b_name;
		}
};
class sales:public author1,public author2
{
	private:
		int a,c;
	public:
		void get3()
		{
			get1();
			get2();
			cout<<"\n\t\t\t-/-/->SALES DETAILS<-/-/-\n";
			cout<<"ENTER NO. OF SALES OF AUTHOR 1ST =";
			cin>>a;
			cout<<"ENTER NO. OF SALES OF AUTHOR 2nd =";
			cin>>c;
		}
		void put3()
		{
			put1();
			put2();
			cout<<"\n\n\t\t\t-/-/->MAXIMUM SALES<-/-/-";
			if(a>c)
			{
				cout<<"\nFIRST BOOK MAXIMUM SALES="<<a;
			}
			else
			{
				cout<<"\nSECOND BOOK MAXIMUM SALES="<<c;
			}
		}
};
int main()
{
	sales obj;
	obj.get3();
	cout<<"\n\t\t\t-/-/->RESULTS DETAILS<-/-/-";
	obj.put3();
	return 0;
}