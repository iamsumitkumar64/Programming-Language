#include <iostream>
using namespace std;
class binary_search
{
private:
    int i = 0, mid;

public:
    void search(int arr[], int beg, int end, int sea)
    {
        if (beg < end)
        {
            mid = (beg + end) / 2;
            if (arr[mid] == sea)
            {
                printf("\nINDEX =%d", mid + 1);
                exit(0);
            }
            else if (arr[mid] > sea)
            {
                search(arr, beg, mid - 1, sea);
            }
            else
            {
                search(arr, mid + 1, end, sea);
            }
            printf("\nNOT ELEMENT INDEX");
        }
    }
};
int main()
{
    binary_search obj;
    int arr[10], i, n, sea;
    cout << "Enter Size of ARRAY =";
    cin >> n;
    cout << "Enter ARRAY Elements =";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "ENTER SEARCH ELEMENT =";
    cin >> sea;
    obj.search(arr, 0, n, sea);
    return 0;
}