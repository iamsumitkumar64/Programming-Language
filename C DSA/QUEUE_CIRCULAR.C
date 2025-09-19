#include <stdio.h>
#include <stdlib.h>
#define max 5
int cqueue[max], rear = -1, front = -1;
void insert(int);
void deletion();
void display();
int main()
{
	int item;
	int choice;
	printf("1 for insertion\n2 for deletion\n3 for display\n4 for exit\n");
	while (choice != 4)
	{
		printf("enter your choice\n");
		scanf("%d", &choice);
		switch (choice)
		{
		case 1:
			printf("enter the elements\n");
			scanf("%d", &item);
			insert(item);
			break;
		case 2:
			deletion();
			break;
		case 3:
			display();
			break;
		case 4:
			exit(0);
			break;
		default:
			printf("wrong choioce\n");
		}
	}
	return 0;
}
void insert(int item)
{
	if ((rear == max - 1 && front == 0) || (front = rear + 1))
	{
		printf("queue overflow\n");
		exit(0);
	}
	if (front == -1 && rear == -1)
	{
		rear == 0;
		front == 0;
	}
	else
	{
		if (rear = max - 1)
			rear = 0;
		else
			rear = rear + 1;
	}
	cqueue[rear] = item;
}
void deletion()
{
	if (front == -1)
	{
		printf("queue underflow\n");
		exit(0);
	}
	printf("deleted element from %d", cqueue[front]);
	if (front == rear)
	{
		front = -1;
		rear = -1;
	}
	else
	{
		if (front == max - 1)
			front = 0;
		else
			front = front + 1;
	}
}
void display()
{
	int f_pos = front, r_pos = rear;

	if (front == -1)
	{
		printf("queue is empty\n");
		exit(0);
	}
	printf("queue element is:\n");
	if (f_pos <= r_pos)
		while (f_pos <= r_pos)
		{
			printf("element is%d\n", cqueue[f_pos]);
			f_pos++;
		}
	else
	{
		while (f_pos <= max - 1)
		{
			printf("%d\n", cqueue[f_pos]);
			f_pos++;
		}
		while (f_pos <= r_pos)
		{
			printf("%d\n", cqueue[f_pos]);
			f_pos++;
		}
	}
}