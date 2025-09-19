#include <iostream>
#include <stdlib.h>
using namespace std;
int n;
class stack_class
{
private:
    int top = -1, i, stack[10];

public:
    void push()
    {
        if (top == n - 1)
        {
            cout << "\n\t\tSATCK IS OVERFLOW";
        }
        else
        {
            cout << "\n\t\tENTER ELEMENT TO BE PUSH: ";
            top++;
            cin >> stack[top];
        }
    }
    void pop()
    {
        if (top == -1)
        {
            cout << "\n\t\tSATCK IS UNDERFLOW";
        }
        else
        {
            cout << "\nELEMENT POPPED" << stack[top];
            top--;
        }
    }
    void display()
    {
        if (top == -1)
        {
            cout << "\n\t\tSATCK IS UNDERFLOW";
        }
        else
        {
            cout << "\n\t\tSTACK IS: ";
            for (i = 0; i < top + 1; i++)
            {
                cout << "\t" << stack[i];
            }
        }
    }
} obj;
int main()
{
    int ch;
    cout << "\nENTER LIMIT OF ELEMENTS =";
    cin >> n;
    cout << "\n\t1 FOR PUSH\n\t2 FOR POP\n\t3 FOR DISPLAY\n\t4 FOR EXIT";
    do
    {
        cout << "\nENTER YOUR CHOICE =";
        cin >> ch;
        switch (ch)
        {
        case 1:
            obj.push();
            break;
        case 2:
            obj.pop();
            break;
        case 3:
            obj.display();
            break;
        case 4:
            exit(0);
        default:
            cout << "\nINVALID CHOICE";
        }
    } while (ch != 4);
    return 0;
}