/*circular queue using array */
#include <stdio.h>
#include <conio.h>
#define MAX 5
int queue[MAX];
int front = -1, rear = -1;
void insert()
{
    int item;
    if (rear + 1== front || (front==0 && rear==MAX-1))
    {
	printf("\nQueue Overflow");
	return;
    }
    printf("\nEnter element: ");
    scanf("%d", &item);
    if (front == -1)
    {
	front = rear = 0;
    }
    else  if (rear==MAX-1)
    {
	rear = 0;
    }
    else
    rear++;
    queue[rear] = item;
    printf("\nElement inserted");
}
void delete()
{
    int item;
    if (front == -1)
    {
	printf("\nQueue Underflow");
	return;
    }
    item = queue[front];
    printf("\nDeleted element = %d", item);
    if (front == rear)
    {
	front = rear = -1;
    }
    else   if (front==MAX-1)
    {
	front = 0;
    }
    else
    front++;
}
void display()
{
    int i;
    if (front == -1)
    {
	printf("\nQueue is Empty");
	return;
    }
    printf("\nQueue elements are: ");
    i = front;
    while (1)
    {
	printf("%d ", queue[i]);
	if (i == rear)
	    break;
	i = (i + 1) % MAX;
    }
}
void main()
{
    int ch;
    while (1)
    {
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                return;
            default:
                printf("\nInvalid Choice");
        }
    }
 getch();
}