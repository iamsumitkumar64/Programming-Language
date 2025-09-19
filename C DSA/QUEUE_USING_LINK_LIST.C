#include <stdio.h>
#include <stdlib.h>
struct node
{
    int info;
    struct node *link;
} *front = NULL, *rear = NULL;
void insert();
void deletion();
void display();
int main()
{
    int ch;
    printf("\n\t\t\t==>>1 for insertion<<==\n\t\t\t==>>2 for deletion<<==\n\t\t\t==>>3 for display<<==\n\t\t\t==>>4 for exit<<==");
    while (ch != 4)
    {
        printf("\n-->>Enter your choice = ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            insert();
            break;

        case 2:
            deletion();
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
void insert()
{
    struct node *newn;
    newn = (struct node *)malloc(sizeof(struct node));
    if (newn == NULL)
    {
        printf("\n==>>Space is not available in garbage collection");
    }
    else
    {
        int num;
        printf("\n-->>Enter element to insert = ");
        scanf("%d", &num);
        newn->info = num;
        newn->link = NULL;
        if (front == NULL)
        {
            front = rear = newn;
        }
        else
        {
            rear->link = newn;
            rear = newn;
        }
    }
}
void deletion()
{
    if (front == NULL)
    {
        printf("\n==>>Condition is underflow");
    }
    else
    {
        struct node *temp;
        temp = front;
        printf("\n==>>Element to delete = %d", temp->info);
        if (front == rear)
        {
            front = rear = NULL;
        }
        else
        {
            front = front->link;
        }
        free(temp);
    }
}
void display()
{
    if (front == NULL)
    {
        printf("\n==>>Condition is underflow");
    }
    else
    {
        struct node *show;
        show = front;
        printf("\n==>>Elements = ");
        while (show->info != NULL)
        {
            printf("\n%d", show->info);
            show = show->link;
        }
    }
}