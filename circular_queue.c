#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert()
{
    int value;

    if ((rear + 1) % MAX == front)
    {
        printf("Queue is FULL!\n");
        return;
    }

    printf("Enter element to insert: ");
    scanf("%d", &value);

    if (front == -1)
    {
        front = rear = 0;
    }
    else
    {
        rear = (rear + 1) % MAX;
    }

    queue[rear] = value;
    printf("%d inserted successfully.\n", value);
}

void delete()
{
    int value;

    if (front == -1)
    {
        printf("Queue is EMPTY!\n");
        return;
    }

    value = queue[front];

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }

    printf("%d deleted successfully.\n", value);
}

void search()
{
    int value, i, pos;

    if (front == -1)
    {
        printf("Queue is EMPTY!\n");
        return;
    }

    printf("Enter element to search: ");
    scanf("%d", &value);

    i = front;
    pos = 1;

    while (1)
    {
        if (queue[i] == value)
        {
            printf("%d found at position %d.\n", value, pos);
            return;
        }

        if (i == rear)
            break;

        i = (i + 1) % MAX;
        pos++;
    }

    printf("%d not found in the queue.\n", value);
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("Queue is EMPTY!\n");
        return;
    }

    printf("Queue elements: ");

    i = front;

    while (1)
    {
        printf("%d ", queue[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- CIRCULAR QUEUE MENU ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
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
                search();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}