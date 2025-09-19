#include <iostream>
using namespace std;
template <class t>
class sum
{
private:
    t a, b;
public:
    void get(t x, t y)
    {
        a = x;
        b = y;
    }
    void put()
    {
        t result;
        result = a + b;
        cout << "SUM OF TWO VALUES =" << result;
    }
};
int main()
{
    sum<int, float> obj;
    int fi, se;
    obj.get(fi, se);
    obj.put();   
    float fi, se;
    obj.get(fi, se);
    obj.put();
    return 0;
}