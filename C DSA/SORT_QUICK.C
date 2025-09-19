#include <stdio.h>
int partition(int arr[], int, int);
void quicksort(int arr[], int, int);
int main()
{
    int arr[25], i, n;
    printf("\nENTER LIMIT OF ARRAY =");
    scanf("%d", &n);
    printf("\nENTER ELEMENT OF ARRAY =");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    quicksort(arr, 0, n - 1);
    printf("\nSORTED ELEMENT =");
    for (i = 0; i < n; i++)
    {
        printf(" %d", arr[i]);
    }
    return 0;
}
void quicksort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pivotindex = partition(arr, low, high);
        quicksort(arr, low, pivotindex);
        quicksort(arr, pivotindex + 1, high);
    }
}
int partition(int arr[], int low, int high)
{
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    int temp;
    do
    {
        while (arr[i] <= pivot)
        {
            i++;
        }
        while (arr[j] > pivot)
        {
            j--;
        }
        if (i < j)
        {
            temp = arr[j];
            arr[j] = arr[i];
            arr[i] = temp;
        }
    } while (i < j);
    temp = arr[j];
    arr[j] = arr[low];
    arr[low] = temp;
    return j;
}