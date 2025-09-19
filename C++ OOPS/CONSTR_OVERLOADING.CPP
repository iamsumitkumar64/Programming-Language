#include <iostream>
#define pi 3.14
using namespace std;
class constr
{
private:
    int rad1;
    float area;

public:
    constr() // default constructor
    {
        cout << "\n\t\t\t==>>Default Constructor <<==";
        cout << "\n-->>Value of PIE = " << pi;
    }
    constr(int x) // paramertized constructor
    {
        cout << "\n\t\t\t==>>Parameterized Constructor <<==";
        area = (pi * x * x);
        cout << "\n==>>Area of circle = " << area;
    }
    constr(constr &y) // copy constructor
    {
        cout << "\n\t\t\t==>>Copy Constructor <<==";
        area = y.area;
        cout << "\n==>>Area of circle(copied) = " << area;
    }
};
int main()
{
    int radius;
    cout << "\n-->>Enter radius of circle = ";
    cin >> radius;
    constr ob1;         // calling default
    constr ob2(radius); // calling parameterized
    constr ob3(ob2);    // calling copy
    return (0);
}