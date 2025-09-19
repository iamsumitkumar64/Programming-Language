#include <iostream>
using namespace std;
class book
{
private:
    int a;

public:
    void get()
    {
        cout << "\nENTER PRICE OF BOOK =";
        cin >> a;
    }
    void put()
    {
        cout << "\nPRICE OF BOOK =" << a;
    }
};
class author : protected book
{

private:
    char b[10];

public:
    void get1()
    {
        get();
        cout << "\nENTER NAME OF AUTHOR=";
        cin >> b;
    }
    void put1()
    {
        put();
        cout << "\nNAME OF AUTHOR=" << b;
    }
};
int main()
{
    author obj;
    obj.get1();
    obj.put1();
    return 0;
}