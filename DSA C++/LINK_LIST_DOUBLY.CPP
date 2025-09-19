#include <iostream>
#include <stdlib.h>
using namespace std;
class beg
{
private:
    struct node
    {
        int info;
        struct node *prev;
        struct node *next;
    } *header = NULL;
    int item;

public:
    void ins()
    {
        struct node *newn;
        newn = (struct node *)malloc(sizeof(struct node));
        if (newn == NULL)
        {
            cout << "Memory not allocated" << endl;
        }
        else
        {
            cout << "Enter the item to be inserted =";
            cin >> item;
            newn->info = item;
            if (header == NULL)
            {
                newn->next = NULL;
                newn->prev = NULL;
                header = newn;
            }
            else
            {
                newn->next = header;
                newn->prev = NULL;
                header->prev = newn;
                header = newn;
            }
        }
    }
    void del()
    {
        struct node *temp;
        temp = header;
        if (header == NULL)
        {
            printf("\n\t\t==>UNDERFLOW LINKED LIST<==");
        }
        else if (temp->next == NULL)
        {
            cout << "ELEMENT DELTED =" << temp->info;
            header = NULL;
        }
        else
        {
            cout << "ELEMENT DELTED =" << temp->info;
            header = temp->next;
            header->prev = NULL;
        }
    }
    void dis()
    {
        struct node *show;
        show = header;
        if (header == NULL)
        {
            printf("\n\t\t==>UNDERFLOW LINKED LIST<==");
        }
        else
        {
            cout << "ELEMENTS ARE =";
            while (show->next != NULL)
            {
                cout << " " << show->info;
                show = show->next;
            }
            cout << " " << show->info;
            // while (show->next != NULL)
            // {
            //     show = show->next;
            // }
            cout << "ELEMENTS ARE =";
            while (show != NULL)
            {
                cout << " " << show->info;
                show = show->prev;
            }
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