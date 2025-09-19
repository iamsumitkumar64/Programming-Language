#include<iostream.h>
#include<conio.h>
class CAR
{
	private:
		int x,y;
	public:
		void get()
		{
			cout<<"\nENTER 1st CAR PRICE=";
			cin>>x;
			cout<<"\nENTER 2nd CAR PRICE=";
			cin>>y;
		}
		void display()
		{
			cout<<"\nPRICES ARE ="<<x<<" "<<y;
		}
};
class PARTS:public CAR
{
	private:
		char a,b;
	public:
		void take()
		{
			cout<<"\n\n\t\tMODEL NO. LIKE =bmw3s";
			cout<<"\nENTER 1st MODEL NO.=";
			cin>>a;
			cout<<"\nENTER 2nd MODEL NO.=";
			cin>>b;
		}
		void disp()
		{
			cout<<" CHARACTER ARE ="<<a<<b;
		}
};
void main()
{
	PARTS obj;
	clrscr();
	obj.get();
	obj.take();
	obj.display();
	obj.disp();
	getch();
}