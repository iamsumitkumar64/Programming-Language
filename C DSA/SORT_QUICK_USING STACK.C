#include <stdio.h>
#define max 10
int top = -1, stack[max];
void push(int);
int pop();
void quicksort(int arr[], int n);
int partition(int arr[], int beg, int end);
void swap(int *, int *);
int main()
{
	int n, i, s[max];
	printf("\nENTER LIMIT OF ARRAY =");
	scanf("%d", &n);
	printf("\nENTER ELEMENTS =");
	for (i = 0; i < n; i++)
	{
		scanf("%d", &s[i]);
	}
	quicksort(s, n);
	printf("\nSORTED LIST =");
	for (i = 0; i < n; i++)
	{
		printf(" %d", s[i]);
	}
	return 0;
}
void push(int value)
{
	if (top == max - 1)
	{
		printf("\n\t\tSTACK IS IN OVERFLOW");
	}
	else
	{
		top = top + 1;
		stack[top] = value;
	}
}
int pop()
{
	int value;
	if (top == -1)
	{
		printf("\n\t\tSTACK IS IN UNDERFLOW");
	}
	else
	{
		value = stack[top];
		top = top - 1;
	}
	return value;
}
void quicksort(int arr[], int n)
{
	int beg = 0, end = n - 1, pivot;
	push(beg);
	push(end);
	while (top >= 0)
	{
		end = pop();
		beg = pop();
		pivot = partition(arr, beg, end);
		if (pivot - 1 > beg)
		{
			push(beg);
			push(pivot - 1);
		}
		if (pivot + 1 < end)
		{
			push(pivot + 1);
			push(end);
		}
	}
}
int partition(int arr[], int beg, int end)
{
	int i;
	int pivot = arr[end];
	int pivotindex = beg;
	for (i = beg; i < end; i++)
	{
		if (arr[i] <= pivot)
		{
			swap(&arr[i], &arr[pivotindex]);
			pivotindex++;
		}
	}
	swap(&arr[pivotindex], &arr[end]);
	return pivotindex;
}
void swap(int *a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}