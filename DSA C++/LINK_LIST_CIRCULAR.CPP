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
    int item;

public:
    void ins()
    {
        struct node *newn;
        newn = (struct node *)malloc(sizeof(struct node));
        if (newn == NULL)
        {
            cout << "NO MEMORY ALLOCATED";
            exit(0);
        }
        cout << "Enter Number=";
        cin >> item;
        newn->info = item;
        if (header == NULL)
        {
            newn->link = newn;
            header = newn;
        }
        else
        {
            newn->link = header;
            struct node *temp = header;
            while (temp->link != header)
            {
                temp = temp->link;
            }
            header = newn;
            temp->link = header;
        }
    }
    void del()
    {
        struct node *temp, *temp2;
        temp = header;
        temp2 = header;
        if (header == NULL)
        {
            printf("\n\t\t==>UNDERFLOW LINKED LIST<==");
        }
        else if (temp->link == header)
        {
            cout << "ELEMENT DELTED =" << temp->info;
            header = NULL;
        }
        else
        {
            cout << "ELEMENT DELTED =" << temp->info;
            while (temp2->link != header)
            {
                temp2 = temp2->link;
            }
            header = temp->link;
            temp2->link = header;
        }
    }
    void dis()
    {
        if (header == NULL)
        {
            printf("\n\t\t==>UNDERFLOW LINKED LIST<==");
        }
        else
        {
            struct node *show = header;
            cout << "ELEMENTS ARE =";
            do
            {
                cout << show->info << " ";
                show = show->link;
            } while (show != header);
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