#include<iostream.h>
#include<conio.h>
template<class t ,int size>
//class template created here !
class big
{
	private:
		t a[size],big;
		int i,count;
	public:
		void get()
		{
			cout<<"\n==>ENTER ARRAY 5 NUMBERS =";
			for(i=0;i<size;i++)
			{
				cin>>a[i];
			}
		}
		void put()
		{
			big=a[0];
			count=0;
			for(i=0;i<size;i++)
			{
				if(big<a[i])
				{
					big=a[i];
				}
				if(big==a[i])
				{
					count++;
				}
			}
			cout<<"\n\t==>BIGGEST IS ="<<big<<"<==";
			cout<<"\n\t==>BIG ENCOUNTER "<<count<<" TIMES"<<"<==";
		}
};
void main()
{               //template object created here !
	big <int ,5> obj;
	clrscr();
	obj.get();
	obj.put();
	getch();
}