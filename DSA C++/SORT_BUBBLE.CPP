#include <iostream>
using namespace std;
class sort
{
private:
    int i, j, counter = 1;

public:
    void bubble_sort(int arr[], int n)
    {
        for (i = 1; i < n; i++)
        {
            for (j = 0; j < n - counter; j++)
            {
                if (arr[j] > arr[j + 1])
                {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
            counter++;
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
    obj.bubble_sort(arr, n);
    cout << "SORTED ARRAY =";
    obj.display(arr, n);
    return 0;
}