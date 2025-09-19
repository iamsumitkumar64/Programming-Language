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
    return 0;
}
void ins()
{
    struct node *newn;
    newn = (struct node *)malloc(sizeof(struct node));
    if (newn == NULL)
    {
        printf("\n\t\t\tNO MEMORY SPACE AVAILABLE");
        //exit(0);
    }
    else
    {
        printf("\nENTER A NUMBER =");
        scanf("%d", &item);
        newn->info=item;
        if(header==NULL)
        {
            newn->link=NULL;
            header=newn;
        }
        else
        {
            newn->link=header;
            header=newn;
        }
    }
}
void del()
{
    struct node *temp = header;
    if (header == NULL)
    {
    }
    else
    {
        printf("\nELEMENT TO DELETE =%d", temp->info);
        header = temp->link;
    }
    free(temp);
}
void dis()
{
    struct node *show;
    show = header;
    if (header == NULL)
    {
        printf("\n\t\tUNDERFLOW LINKED LIST");
    }
    else
    {
        printf("\nELEMENT TO SHOW =");
        while (show->link != NULL)
        {
            printf(" %d", show->info);
            show = show->link;
        }
            printf(" %d", show->info);
    }
    //free(show);
}