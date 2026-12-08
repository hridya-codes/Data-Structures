#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;

void push()
{
    struct node *newnode;
    int value;

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nStack overflow. Memory is not available.");
        return;
    }

    printf("\nEnter the value to be inserted: ");
    scanf("%d", &value);

    newnode->data = value;
    newnode->next = top;
    top = newnode;

    printf("\nElement inserted successfully.");
}

void pop()
{
    struct node *ptr;

    if (top == NULL)
    {
        printf("\nStack is empty (underflow).");
        return;
    }

    ptr = top;
    printf("\n%d is deleted from the stack.", ptr->data);

    top = top->next;
    free(ptr);
}

void peek()
{
    if (top == NULL)
    {
        printf("\nStack is empty (underflow).");
        return;
    }

    printf("\nThe top element is %d.", top->data);
}

void display()
{
    struct node *ptr;

    if (top == NULL)
    {
        printf("\nStack is empty (underflow).");
        return;
    }

    ptr = top;
    printf("\nStack (top to bottom): ");

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
}

int main()
{
    int ch;

    while (1)
    {
        printf("\n\n--- Stack Operations ---");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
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
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("\nExiting...\n");
                exit(0);

            default:
                printf("\nInvalid choice.");
        }
    }

    return 0;
}