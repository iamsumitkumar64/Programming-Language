#include <iostream>
#include <stdlib.h>
using namespace std;
class beg
{
private:
    struct node
    {
        int info;
        struct node *link;
    } *header = NULL;
    int item, elem;

public:
    void ins()
    {
        struct node *newn, *mid = header;
        newn = (struct node *)malloc(sizeof(struct node));
        if (newn == NULL)
        {
            cout << "NO MEMORY ALLOCATED";
            exit(0);
        }
        cout << "ENTER ELEMENT =";
        cin >> item;
        newn->info = item;
        if (header == NULL)
        {
            newn->link = NULL;
            header = newn;
        }
        else
        {
            cout << "ENTER ELEMENT AFTER WHICH TO INSERT =";
            cin >> elem;
            while (mid->info != elem && mid->link != NULL)
            {
                mid = mid->link;
            }
            if (mid->link == NULL && mid->info != elem)
            {
                cout << "ELEMENT NOT FOUND";
            }
            else
            {
                newn->link = mid->link;
                mid->link = newn;
            }
        }
    }
    void del()
    {
        struct node *temp, *mid = header;
        if (header == NULL)
        {
            cout << "\n\t\t==>UNDERFLOW LINKED LIST<==";
        }
        else
        {
            cout << "ENTER ELEMENT TO DELETE =";
            cin >> elem;
            while (mid->info != elem && mid->link != NULL)
            {
                temp = mid;
                mid = mid->link;
            }
            if (mid->link == NULL && mid->info != elem)
            {
                cout << "ELEMENT NOT FOUND";
            }
            else
            {
                temp->link = mid->link;
            }
        }
    }
    void dis()
    {
        struct node *show;
        show = header;
        if (header == NULL)
        {
            cout << "\n\t\t==>UNDERFLOW LINKED LIST<==";
        }
        else
        {
            cout << "ELEMENTS ARE =";
            while (show->link != NULL)
            {
                cout << " " << show->info;
                show = show->link;
            }
            cout << " " << show->info;
        }
    }
} obj;
int main()
{
    int ch;
    cout << "\n\t\t\t==>> 1 for Insertion <<==\n\t\t\t==>> 2 for Deletion <<==\n\t\t\t==>> 3 for Display <<==\n\t\t\t==>> 4 for Exit <<==";
    while (ch != 4)
    {
        cout << "\n-->>Enter your choice = ";
        cin >> ch;
        switch (ch)
        {
        case 1:
            obj.ins();
            break;

        case 2:
            obj.del();
            break;

        case 3:
            obj.dis();
            break;

        case 4:
            exit(0);

        default:
            cout << "\n==>>Enter correct choice";
        }
    }
    return (0);
}