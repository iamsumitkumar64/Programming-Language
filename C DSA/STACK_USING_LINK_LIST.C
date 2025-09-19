#include <stdio.h>
#include <stdlib.h>
int num;
struct node
{
    int info;
    struct node *link;
} *top = NULL;
void push();
void pop();
void display();
int main()
{
    int ch;
    printf("\n\t\t\t==>> 1 for Push <<==\n\t\t\t==>> 2 for Pop <<==\n\t\t\t==>> 3 for Display <<==\n\t\t\t==>> 4 for Exit <<==");
    while (ch != 4)
    {
        printf("\n-->>Enter your choice = ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            push();
            break;

        case 2:
            pop();
            break;

        case 3:
            display();
            break;

        case 4:
            exit(0);

        default:
            printf("\n==>>Enter correct choice");
        }
    }
    return (0);
}
void push()
{
    struct node *newn;
    newn = (struct node *)malloc(sizeof(struct node) * 1);
    if (newn == NULL)
    {
        printf("\n==>>No available node in available list");
    }
    else
    {
        printf("\n-->>Enter element to insert = ");
        scanf("%d", &num);
        newn->info = num;
        newn->link = top;
        top = newn;
    }
}
void pop()
{
    if (top == NULL)
    {
        printf("\n==>>Condition is underflow");
    }
    else
    {
        struct node *temp;
        temp = top;
        printf("\n==>>Element to delete = %d", temp->info);
        top = temp->link;
        free(temp);
    }
}
void display()
{
    if (top == NULL)
    {
        printf("\n==>>Condition is underflow");
    }
    else
    {
        struct node *show;
        show = top;
        printf("\n==>>Elements = ");
        while (show->info != NULL)
        {
            printf("\n==>> %d <<==", show->info);
            show = show->link;
        }
        free(show);
    }
}