#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void enqueue()
{
    int value;
    struct node *newnode;

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nQueue overflow. Memory is not available.");
        return;
    }

    printf("\nEnter the value to be inserted: ");
    scanf("%d", &value);

    newnode->data = value;
    newnode->next = NULL;

    if (front == NULL)
    {
        front = newnode;
        rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("\nElement inserted successfully.");
}

void dequeue()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("\nQueue is empty (underflow).");
        return;
    }

    temp = front;
    printf("\n%d is deleted from the queue.", temp->data);

    front = front->next;
    free(temp);

    if (front == NULL)
    {
        rear = NULL;
    }
}

void display()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("\nQueue is empty.");
        return;
    }

    temp = front;
    printf("\nQueue (front to rear): ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n\n--- Queue Operations ---");
        printf("\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nExiting...\n");
                exit(0);

            default:
                printf("\nInvalid choice.");
        }
    }

    return 0;
}