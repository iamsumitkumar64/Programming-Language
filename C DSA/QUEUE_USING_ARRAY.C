#include <stdio.h>
#include <stdlib.h>
int front = -1, rear = -1, n, i, queue[10];
int ch, temp;
void ins();
void del();
void dis();
int main()
{
    printf("\t\tENTER LIMIT =");
    scanf("%d", &n);
    printf("\n\t\t1 FOR INSERT\n\t\t2 FOR DELETE\n\t\t3 FOR DISPLAY \n\t\t4 FOR EXIT");
    while (ch != 4)
    {
        printf("\nENTER CHOICE =");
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
            break;

        default:
            printf("\n\t\tINVALID ACTION");
        }
    }
    return 0;
}
void ins()
{
    if (rear == -1 && front == -1)
    {
        front = 0;
        rear = 0;
    }
    else if (rear == n - 1)
    {
        printf("\n\t\tQUEUE IS OVERFLOW");
        exit(0);
    }
    else
    {
        rear++;
    }
    printf("\nENTER ELEMENT =");
    scanf("%d", &queue[rear]);
}
void del()
{
    if (rear == -1 && front == -1)
    {
        printf("\n\t\tQUEUE IS UNDERFLOW");
        exit(0);
    }
    printf("\nELEMENT DELETED =%d", queue[front]);
    temp = queue[front];
    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front++;
    }
}
void dis()
{
    if (front == -1 && rear == -1)
    {
        printf("\nQUEUE IS EMPTY");
    }
    else
    {
        printf("\nELEMENTS ARE =");
        for (i = front; i <= rear; i++)
        {
            printf("->%d<-", queue[i]);
        }
    }
}