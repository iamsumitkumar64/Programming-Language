#include <iostream>
using namespace std;
class queue
{
private:
    int n, front = -1, rear = -1, *arr, i;

public:
    queue(int x)
    {
        n = x;
        arr = new int[n];
    }
    void insert()
    {
        if ((front == 0 && rear == n - 1) || (front == rear + 1))
        {
            cout << "\n\t\t\t==>> Overflow <<==\n";
        }
        else
        {
            if (front == -1)
            {
                front++;
                rear++;
            }
            else if (front != 0 && rear == n - 1)
            {
                rear = 0;
            }
            else
            {
                rear++;
            }
            cout << "\n-->>Enter an element = ";
            cin >> arr[rear];
        }
    }
    void deletion()
    {
        if (front == -1)
        {
            cout << "\n\t\t\t==>> Underflow <<==\n";
        }
        else
        {
            cout << "\n==>>Element deleted = " << arr[front] << "\n";
            if (front == rear)
            {
                front = -1;
                rear = -1;
            }
            else if (front == n - 1)
            {
                front = 0;
            }
            else
            {
                front++;
            }
        }
    }
    void show()
    {
        if (front == -1)
        {
            cout << "\n\t\t\t==>> No element to display <<==\n";
        }
        else
        {
            cout << "\n==>>All elements = ";
            if (rear < front)
            {
                for (i = front; i < n; i++)
                {
                    cout << arr[i] << " ";
                }
                for (i = 0; i <= rear; i++)
                {
                    cout << arr[i] << " ";
                }
            }
            else
            {
                for (i = front; i <= rear; i++)
                {
                    cout << arr[i] << " ";
                }
            }
        }
    }
};
int main()
{
    int n, choice;
    cout << "\n-->>Enter total number of elements = ";
    cin >> n;
    queue q1 = n;
    cout << "\n\t\t\t ==>> 1 for Insertion <<==\n\t\t\t ==>> 2 for Deletion <<==\n\t\t\t ==>> 1 for Display <<==\n\t\t\t ==>> 4 for Exit <<==\n";
    while (choice != 4)
    {
        cout << "\n-->>Enter your choice = ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            q1.insert();
            break;

        case 2:
            q1.deletion();
            break;

        case 3:
            q1.show();
            break;

        case 4:
            exit(0);

        default:
            cout << "\n\t\t\t==>> Invalid Choice <<==";
        }
    }
    cout << "\n==>>Code Run Successfully";
    return 0;
}