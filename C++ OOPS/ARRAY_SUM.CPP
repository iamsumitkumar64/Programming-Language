#include <iostream>
using namespace std;
class larg
{
private:
    int num[10], i, big;
public:
    void get(int x);
    void large(int x);
};
void larg::get(int x)
{
    cout << "\n-->>Enter all elements = ";
    for (i = 0; i < x; i++)
    {
        cin >> num[i];
    }
}
void larg::large(int x)
{
    big = num[0];
    for (i = 0; i < x; i++)
    {
        if (num[i] > big)
        {
            big = num[i];
        }
    }
    cout << "\n==>>Biggest value = " << big;
}
int main()
{
    larg l1;
    int x;
    cout << "\n-->>Enter number of elements = ";
    cin >> x;
    l1.get(x);
    l1.large(x);
    return 0;
}