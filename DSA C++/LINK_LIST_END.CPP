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
            cout << "MEMORY NOT ALLOCATED";
        }
        else
        {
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
                struct node *end;
                end = header;
                while (end->link != NULL)
                {
                    end = end->link;
                }
                newn->link = NULL;
                end->link = newn;
            }
        }
    }
    void del()
    {
        struct node *temp, *end = header;
        if (header == NULL)
        {
            cout << "\n\t\t==>UNDERFLOW LINKED LIST<==";
        }
        else if (end->link == NULL)
        {
            cout << "ELEMENT DELETED =" << end->info;
            header = NULL;
        }
        else
        {
            while (end->link != NULL)
            {
                temp = end;
                end = end->link;
            }
            cout << "ELEMENT DELETED =" << end->info;
            temp->link = NULL;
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