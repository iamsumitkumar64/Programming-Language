#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {0, 3, 0, 1, 0, 6, 5, 6, 0, 8};
    int pointer = 0;
    for (int i = 0; i < 10; i++)
    {
        if (arr[i] > 0)
        {
            arr[pointer]=arr[i];
            arr[i]=0;
            pointer++;
        }
    }
    for (int i = 0; i < 10; i++)
    {
        cout << arr[i];
    }
    return 0;
}