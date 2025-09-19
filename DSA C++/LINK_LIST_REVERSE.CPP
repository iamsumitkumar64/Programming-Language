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
                newn->link = header;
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
        else
        {
            cout << "ELEMENT DELTED =" << temp->info;
            header = temp->link;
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
            cout << "\nELEMENTS ARE =";
            while (show->link != NULL)
            {
                cout << " " << show->info;
                show = show->link;
            }
            cout << " " << show->info;
        }
    }
    void rev()
    {
        struct node *prevptr, *currptr, *nextptr;
        prevptr = NULL;
        currptr = header;
        while (currptr != NULL)
        {
            nextptr = currptr->link;
            currptr->link = prevptr;
            prevptr = currptr;
            currptr = nextptr;
        }
        header = prevptr;
        dis();
    }
} obj;
int main()
{
    int ch;
    cout << "\n\t\t\t==>> 1 for Insertion <<==\n\t\t\t==>> 2 for Deletion <<==\n\t\t\t==>> 3 for Display <<==\n\t\t\t==>> 4 for Reverse <<==\n\t\t\t==>> 5 for Exit <<==";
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
            obj.rev();
            break;

        case 5:
            exit(0);

        default:
            cout << "\n==>>Enter correct choice";
        }
    }
    return (0);
}