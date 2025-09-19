#include<iostream.h>
#include<conio.h>
class book
{
	private:
		char b_name[10];
		int price;
	public:
		void get1();
		void put1();
};
void book::get1()
{
	cout<<"\t\t\tBOOK DETAILS";
	cout<<"\nENTER YOUR BOOK NAME=";
	cin>>b_name;
	cout<<"ENTER YOUR BOOK PRICE=";
	cin>>price;
}
void book::put1()
{
	cout<<"\nNAME OF BOOK ="<<b_name;
	cout<<"\nPRICE OF BOOK ="<<price;
}
class author:public book
{
	private:
		char a_name[10];
		int m_no;
	public:
		void get2();
		void put2();
};
void author::get2()
{
	get1();
	cout<<"\n\t\t\tAUTHOR DETAILS";
	cout<<"\nENTER YOUR NAME=";
	cin>>a_name;
	cout<<"ENTER YOUR MOBILE NO.=";
	cin>>m_no;
}
void author::put2()
{
	put1();
	cout<<"NAME OF AUTHOR ="<<a_name;
	cout<<"\nMOBILE NO. OF AUTHOR ="<<m_no;
}
class country:private author
{
	private:
		char c_name[10];
	public:
		void get3()
		{
			get2();
			cout<<"\n\t\t\t OTHER DETAILS";
			cout<<"\nENTER YOUR COUNTRY NAME =";
			cin>>c_name;
		}
		void put3()
		{
			put2();
			cout<<"\nNAME OF AUTHOR COUNTRY="<<c_name;
		}
};
class nature:protected country
{
	private:
		char n_name[10];
	public:
		void get4()
		{
			get3();
			cout<<"DID AUTHOR LOVE NATURE \nPLEASE TYPE :=>\t\t YES  OR  NO";
			cout<<"\n\tTYPE YOUR ANSWER =";
			cin>>n_name;
		}
		void put4()
		{
			put3();
			cout<<"\n"<<n_name<<" I AM NATURE LOVER";
		}
};
void main()
{
	char a[5];
	nature obj;
	clrscr();
	cout<<"\t\tARE YOU A AUTHOR =";
	cin.sync();
	cin>>a;
	if((a=="y")||(a=="Y"))
	{
		obj.get4();
		obj.put4();
	}
	else
	{
		cout<<"exit";
	}
	getch();
}