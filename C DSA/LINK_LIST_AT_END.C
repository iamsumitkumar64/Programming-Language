#include <stdio.h>
#include <stdlib.h>
struct node
{
    int info;
    struct node *link;
} *header = NULL;
int item;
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
    return (0);
}
void ins()
{
    struct node *newn, *end;
    newn = (struct node *)malloc(sizeof(struct node) * 1);
    if (newn == NULL)
    {
        printf("\n\t\t\tNO AVAILABLE MEMORY FOR NEW NODE");
        exit(0);
    }
    else
    {
        end = header;
        printf("\nENTER A NO. =");
        scanf("%d", &item);
        newn->info = item;
        newn->link = NULL;
        if (header == NULL)
        {
            header = newn;
        }
        else
        {
            while (end->link != NULL)
            {
                end = end->link;
            }
            end->link = newn;
        }
    }
}
void del()
{
    struct node *end, *temp;
    end = header;
    if (header == NULL)
    {
        printf("\n\t\tNO ELEMENT TO DELETE");
        exit(0);
    }
    else if (end->link == NULL)
    {
        printf("\nELEMENT TO BE DELETED =%d", end->info);
        header = NULL;
    }
    else
    {
        while (end->link != NULL)
        {
            temp = end;
            end = end->link;
        }
        temp->link = NULL;
        printf("\nELEMENT TO BE DELETED =%d", end->info);
    }
}
void dis()
{
    struct node *show;
    if (header == NULL)
    {
        printf("\n\t\tNO ELEMENT TO DISPLAY");
        exit(0);
    }
    else
    {
        show = header;
        printf("\nELEMENT IN LINKED LIST =");
        while (show->info != NULL)
        {
            printf("%d", show->info);
            show = show->link;
        }
    }
}
