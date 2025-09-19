// PROGRAM TO DEFINE ARRAY OF OBJECT USING DATA FUNCTIONS
#include <iostream>
#define size 10
using namespace std;
class student
{
private:
	int roll_no, marks;
	char name[30];
	float percent;
public:
	void getdata();
	void putdata();
};
void student::getdata()
{
	cout << "enter name of student:";
	cin >> name;
	cout << "enter roll no.:";
	cin >> roll_no;
	cout << "enter marks out of 500:";
	cin >> marks;
	percent = ((float)marks / 500) * 100;
}
void student::putdata()
{
	cout << "name: " << name << "roll no.: " << roll_no << "marks: " << marks << "percentage: " << percent << endl;
}
int main()
{
	student std[size];
	int i, n;
	cout << "enter the no. of student:";
	cin >> n;
	for (i = 0; i < n; i++)
	{
		std[i].getdata();
	}
	for (i = 0; i < n; i++)
	{
		cout << "details of student" << i + 1 << endl;
		std[i].putdata();
	}
	return (0);
}
