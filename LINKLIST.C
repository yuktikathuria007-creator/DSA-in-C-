//linear using linked list
#include <stdio.h>
#include <conio.h>
struct node
{
    int info;
    struct node *link;
};
struct node *front = NULL, *rear = NULL;
void insert()
{
    struct node *temp;
    int item;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter item: ");
    scanf("%d", &item);
    temp->info = item;
    temp->link = NULL;
    if (front == NULL)
    {
	front = temp;
	rear = temp;
    }
    else
    {
	rear->link = temp;
	rear = temp;
    }
}

void delete()
{
    struct node *temp;

    if (front == NULL)
    {
	printf("Underflow");
	return;
    }

    temp = front;
    printf("Deleted item = %d", temp->info);

    front = front->link;

    if (front == NULL)
	rear = NULL;

    free(temp);
}

void display()
{
    struct node *ptr = front;

    if (ptr == NULL)
    {
	printf("Underflow");
	return;
    }

    while (ptr != NULL)
    {
	printf("%d ", ptr->info);
	ptr = ptr->link;
    }
}

void main()
{
    int choice;

    clrscr();

    while (1)
    {
	printf("\n1. Insert");
	printf("\n2. Delete");
	printf("\n3. Display");
	printf("\n4. Exit");
	printf("\nEnter choice: ");
	scanf("%d", &choice);

	switch (choice)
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
		exit(0);

	    default:
		printf("Invalid choice");
	}
    }

    getch();
}