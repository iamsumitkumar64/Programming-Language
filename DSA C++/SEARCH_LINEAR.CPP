#include <iostream>
using namespace std;
class sort
{
private:
    int i;

public:
    int linear(int arr[], int n, int sea)
    {
        for (i = 0; i < n; i++)
        {
            if (arr[i] == sea)
            {
                return i + 1;
            }
        }
    }
};
int main()
{
    sort obj;
    int arr[10], i, n, sea, search;
    cout << "\nEnter Size of ARRAY =";
    cin >> n;
    cout << "\nEnter ARRAY Elements =";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "\nEnter SEARCH =";
    cin >> sea;
    search = obj.linear(arr, n, sea);
    cout << "\nINDEX =" << search;
    return 0;
}