#include<iostream.h>
#include<conio.h>
class student
{
	private:
		char name[20];
		int rn;
	public:
		void in()
		{
			cout<<"\nEnter name:";
			cin.sync();
			cin.getline(name,20);
			cout<<"Enter roll no:";
			cin>>rn;
		}
		void out()
		{
			cout<<"\nName:"<<name<<endl;
			cout<<"Roll No:"<<rn<<endl;
		}
};
class sem1: virtual public student
{
	private:
		int sub1,sub2;
	protected:
		int total1;
	public:
		void in1()
		{
			in();
			cout<<"\n*Marks in semester1*\n\n";
			cout<<"Enter marks in subject1:";
			cin>>sub1;
			cout<<"Enter marks in subject2:";
			cin>>sub2;
		}
		void calculate()
		{
			total1=sub1+sub2;
		}
		void out1()
		{
			out();
			calculate();
			cout<<"Marks obtained in sem1:"<<total1<<endl;
		}
};
class sem2 : virtual public student
{
	private:
		int sub1,sub2;
	protected:
		int total2;
	public:
		void in2()
		{
			cout<<"\n*Marks in semester2*\n\n";
			cout<<"Enter marks in subject1:";
			cin>>sub1;
			cout<<"Enter marks in subject2:";
			cin>>sub2;
		}
		void out2()
		{
			total2=sub1+sub2;
			cout<<"Marks obtained in sem2:"<<total2<<endl;
		}
};
class result :private sem1,protected sem2
{
	private:
		int gt;
	public:
		void compute()
		{
			in1();
			in2();
		}
		void display()
		{
			out1();
			out2();
			gt=total1+total2;
			cout<<"\nGrand total of 1st year marks:"<<gt<<endl;
		}
};
void main()
{
	result r;
	clrscr();
	cout<<"\t*#*#* ENTER DETAILS OF STUDENT *#*#*"<<endl;
	r.compute();
	cout<<"\n\t*#*#* DETAILS OF STUDENT *#*#*";
	r.display();
	getch();
}