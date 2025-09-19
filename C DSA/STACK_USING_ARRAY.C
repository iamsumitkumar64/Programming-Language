#include <stdio.h>
#include <stdlib.h>
int top=-1, i, n, stack[10];
int ch;
void push();
void pop();
void display();
int main()
{
    printf("\t\tENTER LIMIT =");
    scanf("%d", &n);
    printf("\n\t\t1 FOR PUSH\n\t\t2 FOR POP\n\t\t3 FOR DISPLAY \n\t\t4 FOR EXIT");
    while (ch != 4)
    {
        printf("\nENTER CHOICE =");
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
            break;

        default:
            printf("\n\t\tINVALID ACTION");
        }
    }
    return 0;
}
void push()
{
    if (top < n)
    {
        top++;
        printf("\nENTER ELEMENT =");
        scanf("%d", &stack[top]);
    }
    else
    {
        printf("\n\t\tSTACK OVERFLOW");
    }
}
void pop()
{
    if (top > -1)
    {
        printf("\nELEMENT DELETED =%d", stack[top]);
        top--;
    }
    else
    {
        printf("\n\t\tSTACK UNDERFLOW");
    }
}
void display()
{
    if (top > -1)
    {
        printf("\nELEMENTS ARE =");
        for (i = top; i > -1; i--)
        {
            printf(" %d", stack[i]);
        }
    }
    else
    {
        printf("\n\t\tSTACK EMPTY");
    }
}