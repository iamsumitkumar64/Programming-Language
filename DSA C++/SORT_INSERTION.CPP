#include <iostream>
using namespace std;
class sort
{
private:
    int i = 0, j = 0, current;

public:
    void ins_sort(int arr[], int n)
    {
        for (i = 1; i < n; i++)
        {
            j = i - 1;
            current = arr[i];
            while (current < arr[j] && j >= 0)
            {
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = current;
        }
    }
    void display(int arr[], int n)
    {
        for (i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
    }
};
int main()
{
    sort obj;
    int arr[10], i, n;
    cout << "Enter Size of ARRAY =";
    cin >> n;
    cout << "Enter ARRAY Elements =";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    obj.ins_sort(arr, n);
    cout << "SORTED ARRAY =";
    obj.display(arr, n);
    return 0;
}