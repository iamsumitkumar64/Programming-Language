#include <iostream>
using namespace std;
class m_sort
{
private:
    int n, *temp, i, j, mid, k;

public:
    m_sort(int x)
    {
        n = x;
        temp = new int[n];
    }
    void merge(int arr[], int beg, int end)
    {
        mid = (beg + end) / 2, i = 0, j = mid + 1, k = 0;
        while ((i <= mid) && (j < end))
        {
            if (arr[i] < arr[j])
            {
                temp[k] = arr[i];
                i++;
            }
            else
            {
                temp[k] = arr[j];
                j++;
            }
            k++;
        }
        while (i <= mid)
        {
            temp[k] = arr[i];
            k++;
            i++;
        }
        while (j < end)
        {
            temp[k] = arr[j];
            k++;
            j++;
        }
        for (i = 0; i < k; i++)
        {
            arr[i] = temp[i];
        }
    }
    void merge_sort(int arr[],int beg,int end);
};
void m_sort::merge_sort(int arr[], int beg, int end)
{
    if (end > beg)
    {
        mid = (beg + end) / 2;
        merge_sort(arr, beg, mid);
        merge_sort(arr, mid + 1, end);
        merge(arr, beg, end);
    }
}
int main()
{
    int n, i;
    cout << "\n-->>Enter no. of elements = ";
    cin >> n;
    int arr[n];
    m_sort sort1(n);
    cout << "\n-->>Enter unsorted list = ";
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort1.merge_sort(arr, 0, n);
    cout << "\n==>>Sorted Array = ";
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}