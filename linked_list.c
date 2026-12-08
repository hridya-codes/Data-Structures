#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *display(struct node *start)
{
    struct node *ptr = start;

    if (start == NULL)
    {
        printf("\nList is empty.");
        return start;
    }

    printf("\nThe elements are: ");

    while (ptr != NULL)
    {
        printf("%d\t", ptr->data);
        ptr = ptr->next;
    }

    return start;
}

struct node *insertb(struct node *start)
{
    struct node *newnode;

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nMemory allocation failed.");
        return start;
    }

    printf("\nEnter the value to insert: ");
    scanf("%d", &newnode->data);

    newnode->next = start;
    start = newnode;

    printf("\nElement inserted successfully.");

    return start;
}

struct node *inserte(struct node *start)
{
    struct node *newnode;
    struct node *temp;

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nMemory allocation failed.");
        return start;
    }

    printf("\nEnter the value to insert: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (start == NULL)
    {
        start = newnode;
    }
    else
    {
        temp = start;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("\nElement inserted successfully.");

    return start;
}

struct node *insertp(struct node *start)
{
    struct node *newnode;
    struct node *temp;
    int pos, i;

    printf("\nEnter the position: ");
    scanf("%d", &pos);

    if (pos < 1)
    {
        printf("\nInvalid position.");
        return start;
    }

    if (pos == 1)
    {
        return insertb(start);
    }

    temp = start;

    for (i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("\nInvalid position.");
        return start;
    }

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nMemory allocation failed.");
        return start;
    }

    printf("Enter the value to insert: ");
    scanf("%d", &newnode->data);

    newnode->next = temp->next;
    temp->next = newnode;

    printf("\nElement inserted successfully.");

    return start;
}

struct node *deleteb(struct node *start)
{
    struct node *ptr;

    if (start == NULL)
    {
        printf("\nList is empty.");
        return start;
    }

    ptr = start;
    start = start->next;

    printf("\n%d is deleted.", ptr->data);

    free(ptr);

    return start;
}

struct node *deletee(struct node *start)
{
    struct node *ptr;
    struct node *preptr;

    if (start == NULL)
    {
        printf("\nList is empty.");
        return start;
    }

    if (start->next == NULL)
    {
        printf("\n%d is deleted.", start->data);
        free(start);
        return NULL;
    }

    ptr = start;

    while (ptr->next != NULL)
    {
        preptr = ptr;
        ptr = ptr->next;
    }

    preptr->next = NULL;

    printf("\n%d is deleted.", ptr->data);

    free(ptr);

    return start;
}

struct node *deletep(struct node *start)
{
    struct node *ptr;
    struct node *preptr;
    int pos, i;

    if (start == NULL)
    {
        printf("\nList is empty.");
        return start;
    }

    printf("\nEnter the position to delete: ");
    scanf("%d", &pos);

    if (pos < 1)
    {
        printf("\nInvalid position.");
        return start;
    }

    if (pos == 1)
    {
        return deleteb(start);
    }

    ptr = start;

    for (i = 1; i < pos && ptr != NULL; i++)
    {
        preptr = ptr;
        ptr = ptr->next;
    }

    if (ptr == NULL)
    {
        printf("\nInvalid position.");
        return start;
    }

    preptr->next = ptr->next;

    printf("\n%d is deleted.", ptr->data);

    free(ptr);

    return start;
}

void search(struct node *start)
{
    struct node *ptr;
    int s;
    int position = 1;

    if (start == NULL)
    {
        printf("\nList is empty.");
        return;
    }

    printf("\nEnter the element to search: ");
    scanf("%d", &s);

    ptr = start;

    while (ptr != NULL)
    {
        if (ptr->data == s)
        {
            printf("\n%d is found at position %d.", s, position);
            return;
        }

        ptr = ptr->next;
        position++;
    }

    printf("\n%d is not found.", s);
}

int main()
{
    int ch;
    struct node *start = NULL;

    while (1)
    {
        printf("\n\n--- Linked List Operations ---");
        printf("\n1. Display");
        printf("\n2. Insert at beginning");
        printf("\n3. Insert at end");
        printf("\n4. Insert at a position");
        printf("\n5. Delete first element");
        printf("\n6. Delete last element");
        printf("\n7. Delete at a position");
        printf("\n8. Search an element");
        printf("\n9. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                display(start);
                break;

            case 2:
                start = insertb(start);
                break;

            case 3:
                start = inserte(start);
                break;

            case 4:
                start = insertp(start);
                break;

            case 5:
                start = deleteb(start);
                break;

            case 6:
                start = deletee(start);
                break;

            case 7:
                start = deletep(start);
                break;

            case 8:
                search(start);
                break;

            case 9:
                printf("\nProgram is terminating.\n");
                exit(0);

            default:
                printf("\nInvalid choice.");
        }
    }

    return 0;
}