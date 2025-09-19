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
class number
{
private:
    int c;

public:
    void get2()
    {
        cout << "\nENTER MOBILE NO.=";
        cin >> c;
    }
    void put2()
    {
        cout << "\nMOBILE NO. =" << c;
    }
};
class author : public book, private number
{

private:
    char b[10];

public:
    void get1()
    {
        get();
        get2();
        cout << "\nENTER NAME OF AUTHOR=";
        cin >> b;
    }
    void put1()
    {
        put();
        put2();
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