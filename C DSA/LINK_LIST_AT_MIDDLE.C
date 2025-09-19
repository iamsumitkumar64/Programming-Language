#include <stdio.h>
#include <stdlib.h>
struct node
{
    int info;
    struct node *link;
} *header = NULL;
void ins();
void del();
void dis();
int main()
{
    int ch;
    printf("\n\t\t\t==>> 1 for Insertion <<==\n\t\t\t==>> 2 for Deletion <<==\n\t\t\t==>> 3 for Display <<==\n\t\t\t==>> 4 for Exit <<==");
    while (ch != 4)
    {
        printf("\n-->>Enter your choice = ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            ins();
            break;

        case 2:
            del();
            break;

        case 3:
            dis();
            break;

        case 4:
            exit(0);

        default:
            printf("\n==>>Enter correct choice");
        }
    }
    return 0;
}
void ins()
{
    struct node *newn, *elem;
    int item, pos;
    newn = (struct node *)malloc(sizeof(struct node) * 1);
    if (newn == NULL)
    {
        printf("\n\t\t\tNO MEMORY SPACE AVAILABLE");
    }
    else
    {
        printf("\nENTER ELEMENT =");
        scanf("%d", &item);
        newn->info = item;
        elem = header;
        if (header == NULL)
        {
            printf("\n\t\tNO ELEMENT AND FIRST ELEMENT INSERTED");
            newn->link = NULL;
            header = newn;
        }
        else
        {
            printf("\nENTER ELEMENT AFTER WHICH TO INSERT =");
            scanf("%d", &pos);
            if (elem->info != pos || elem->link != NULL)
            {
                elem = elem->link;
            }
            if (elem->info == pos)
            {
                newn->link = elem->link;
                elem->link = newn;
            }
            else
            {
                printf("\n\t\tELEMENT NOT FOUND");
            }
        }
    }
}
void del()
{
    struct node *temp, *elem;
    int pos;
    if (header == NULL)
    {
        printf("\n\t\t\tLINKED LIST IS UNDERFLOW");
    }
    else
    {
        printf("\nENTER ELEMENT TO DELETE =");
        scanf("%d", &pos);
        elem = header;
        while (elem->link != NULL && elem->info == pos)
        {
            temp = elem;
            elem = elem->link;
        }
        if (elem->info == pos)
        {
            if (elem == header)
            {
                printf("ELEMENT DELETED =%d", elem->info);
                header = NULL;
            }
            else
            {
                printf("ELEMENT DELETED =%d", elem->info);
                temp->link = elem->link;
            }
        }
        else
        {
            printf("\n\t\tELEMENT NOT FOUND");
        }
    }
}
void dis()
{
    struct node *show;
    show = header;
    if (header == NULL)
    {
        printf("\n\t\t\tLINK LIST IS EMPTY");
    }
    else
    {
        printf("\nELEMENTS ARE =");
        while (show->info != NULL)
        {
            printf(" %d", show->info);
            show = show - link;
        }
        free(show);
    }
}