#include <iostream>
#include <stdlib.h>
using namespace std;
int n;
class queue_class
{
private:
    int rear = -1, front = -1, queue[10], i;

public:
    void ins()
    {
        if (rear == n - 1)
        {
            cout << "QUEUE IS OVERFLOW";
        }
        else
        {
            if ((front == -1) && (rear == -1))
            {
                front = rear = 0;
            }
            else
            {
                rear++;
            }
            cout << "\nENTER ELEMENT =";
            cin >> queue[rear];
        }
    }
    void del()
    {
        if (front == -1 && rear == -1)
        {
            cout << "QUEUE IS EMPTY";
        }
        else
        {
            cout << "\nDELETED ELEMENT = " << queue[front];
            front++;
        }
    }
    void dis()
    {
        if (front == -1 && rear == -1)
        {
            cout << "QUEUE IS EMPTY";
        }
        else
        {
            cout << "\nELEMENT IN QUEUE=";
            for (i = front; i <= rear; i++)
            {
                cout << queue[i] << " ";
            }
        }
    }
} obj;
int main()
{
    char ch;
    cout << "\nENTER LIMIT OF ELEMENTS =";
    cin >> n;
    cout << "\n\t1 FOR INSERT\n\t2 FOR DELETE\n\t3 FOR DISPLAY\n\t4 FOR EXIT";
    do
    {
        cout << "\nENTER YOUR CHOICE =";
        cin >> ch;
        switch (ch)
        {
        case '1':
            obj.ins();
            break;
        case '2':
            obj.del();
            break;
        case '3':
            obj.dis();
            break;
        case '4':
            return 0;
        default:
            cout << "\nINVALID CHOICE";
        }
    } while (ch != 4);
    return 0;
}