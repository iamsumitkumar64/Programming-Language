#include<iostream.h>
#include<conio.h>
#include<iomanip.h>
class sample
{
	int m,n,a,b;
	public:
		void getdata(int a,int b )
		{
			m=a;
			n=b;
		}
		void display()
		{
			cout<<"\n\n\t==>VALUE OF A="<<m<<endl;
			cout<<"\t==>VALUE OF B="<<n<<endl;
		}
	void operator-();
	void operator+();
};
void sample::operator-()
{
	m=-m;
	n=-n;
}
void sample::operator+()
{
	m=++m;
	n=++n;
}
void main()
{
	sample obj;
	int x,y;
	clrscr();
	cout<<"\n\t==>ENTER VALUE OF A AND B =";
	cin>>x>>y;
	cout<<"\n\t\t\t==>SIMPLE VALUE<==";
	obj.getdata(x,y);
	obj.display();
	cout<<"\n\t\t\t==>NEGATIVE OPERATOR VALUE<==";
	-obj;
	obj.display();
	cout<<"\n\t\t\t==>POSITIVE OPERATOR VALUE<==";
	+obj;
	obj.display();
	getch();
}

