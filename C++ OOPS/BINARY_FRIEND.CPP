#include <iostream>
using namespace std;
class binary2;
class binary1
{
private:
    int real1, ima1;
public:
    void get();
    void display();
    friend binary1 operator+(binary1 &x, binary2 &y);
};
class binary2
{
private:
    int real2, ima2;

public:
    void get();
    friend binary1 operator+(binary1 &x, binary2 &y);
};
void binary1::get()
{
    cout << "\n\t\t==>>First complex number<<==";
    cout << "\n-->>Enter real part = ";
    cin >> real1;
    cout << "\n--Enter imaginary part = ";
    cin >> ima1;
}
void binary2::get()
{
    cout << "\n\t\t==>>Second complex number<<==";
    cout << "\n-->>Enter real part = ";
    cin >> real2;
    cout << "\n--Enter imaginary part = ";
    cin >> ima2;
}
binary1 operator+(binary1 &x, binary2 &y)
{
    binary1 res;
    res.real1 = x.real1 + y.real2;
    res.ima1 = x.ima1 + y.ima2;
    return res;
}
void binary1::display()
{
    cout << "\n==>>Sum of real part = " << real1;
    cout << "\n==>>Sum of imaginary part = " << ima1 << "i";
    cout << "\n==>>Sum of complex number = " << real1 << "+" << ima1 << "i";
}
int main()
{
    binary1 ob1, result;
    binary2 ob2;
    ob1.get();
    ob2.get();
    result = ob1 + ob2;
    result.display();
    return 0;
}