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
            cout << "ELEMENTS ARE =";
            while (show->link != NULL)
            {
                cout << " " << show->info;
                show = show->link;
            }
            cout << " " << show->info;
        }
    }
    void sor()
    {
        struct node *temp, *ptr;
        int small, large;
        if (header == NULL)
        {
            cout << "\n\t\t\t==>> No element to display <<==\n";
        }
        else
        {
            ptr = header;
            small = ptr->info;
            large = ptr->info;
            ptr = ptr->link;
            while (ptr->link != NULL)
            {
                if (ptr->info > large)
                {
                    large = ptr->info;
                }
                if (ptr->info < small)
                {
                    small = ptr->info;
                }
                ptr = ptr->link;
            }
            if (ptr->info > large)
            {
                large = ptr->info;
            }
            if (ptr->info < small)
            {
                small = ptr->info;
            }
            ptr = header;
            while (ptr->info != small)
            {
                temp = ptr;
                ptr = ptr->link;
            }
            temp->link = ptr->link;
            ptr->link = header;
            header = ptr;

            ptr = header;
            while (ptr->info != large)
            {
                temp = ptr;
                ptr = ptr->link;
            }
            temp->link = ptr->link;
            temp = header;
            while (temp->link != NULL)
            {
                temp = temp->link;
            }
            ptr->link = NULL;
            temp->link = ptr;
        }
    }
} obj;
int main()
{
    int ch;
    cout << "\n\t\t\t==>> 1 for Insertion <<==\n\t\t\t==>> 2 for Deletion <<==\n\t\t\t==>> 3 for Display <<==\n\t\t\t==>> 4 for Sort <<==\n\t\t\t==>> 5 for Exit <<==";
    while (ch != 5)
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
            obj.sor();
            break;

        case 5:
            exit(0);

        default:
            cout << "\n==>>Enter correct choice";
        }
    }
    return (0);
}