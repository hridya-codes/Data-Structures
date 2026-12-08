#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *last = NULL;

struct node *getnode()
{
    struct node *newnode;

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed.\n");
        return NULL;
    }

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    return newnode;
}

void insertBeginning()
{
    struct node *newnode;

    newnode = getnode();

    if (newnode == NULL)
        return;

    if (last == NULL)
    {
        newnode->next = newnode;
        last = newnode;
    }
    else
    {
        newnode->next = last->next;
        last->next = newnode;
    }

    printf("Inserted successfully.\n");
}

void insertEnd()
{
    struct node *newnode;

    newnode = getnode();

    if (newnode == NULL)
        return;

    if (last == NULL)
    {
        newnode->next = newnode;
    }
    else
    {
        newnode->next = last->next;
        last->next = newnode;
    }

    last = newnode;

    printf("Inserted successfully.\n");
}

void insertPosition()
{
    struct node *newnode, *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1)
    {
        printf("Invalid position.\n");
        return;
    }

    if (pos == 1)
    {
        insertBeginning();
        return;
    }

    if (last == NULL)
    {
        printf("Invalid position.\n");
        return;
    }

    temp = last->next;

    for (i = 1; i < pos - 1 && temp != last; i++)
        temp = temp->next;

    if (i < pos - 1)
    {
        printf("Invalid position.\n");
        return;
    }

    newnode = getnode();

    if (newnode == NULL)
        return;

    newnode->next = temp->next;
    temp->next = newnode;

    if (temp == last)
        last = newnode;

    printf("Inserted successfully.\n");
}

void deleteBeginning()
{
    struct node *temp;

    if (last == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = last->next;

    if (temp == last)
        last = NULL;
    else
        last->next = temp->next;

    printf("%d deleted.\n", temp->data);

    free(temp);
}

void deleteEnd()
{
    struct node *temp, *prev;

    if (last == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = last;

    if (last->next == last)
    {
        last = NULL;
    }
    else
    {
        prev = last->next;

        while (prev->next != last)
            prev = prev->next;

        prev->next = last->next;
        last = prev;
    }

    printf("%d deleted.\n", temp->data);

    free(temp);
}

void deletePosition()
{
    struct node *temp, *prev;
    int pos, i;

    if (last == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1)
    {
        printf("Invalid position.\n");
        return;
    }

    if (pos == 1)
    {
        deleteBeginning();
        return;
    }

    prev = last->next;

    for (i = 1; i < pos - 1 && prev != last; i++)
        prev = prev->next;

    if (i < pos - 1 || prev == last)
    {
        printf("Invalid position.\n");
        return;
    }

    temp = prev->next;
    prev->next = temp->next;

    if (temp == last)
        last = prev;

    printf("%d deleted.\n", temp->data);

    free(temp);
}

void search()
{
    struct node *temp;
    int value, position = 1;

    if (last == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Enter value to search: ");
    scanf("%d", &value);

    temp = last->next;

    do
    {
        if (temp->data == value)
        {
            printf("%d found at position %d.\n", value, position);
            return;
        }

        temp = temp->next;
        position++;

    } while (temp != last->next);

    printf("%d not found.\n", value);
}

void display()
{
    struct node *temp;

    if (last == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("List: ");

    temp = last->next;

    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;

    } while (temp != last->next);

    printf("(first)\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- CIRCULAR LINKED LIST ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Position\n");
        printf("7. Search\n");
        printf("8. Display\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insertBeginning();
                break;

            case 2:
                insertEnd();
                break;

            case 3:
                insertPosition();
                break;

            case 4:
                deleteBeginning();
                break;

            case 5:
                deleteEnd();
                break;

            case 6:
                deletePosition();
                break;

            case 7:
                search();
                break;

            case 8:
                display();
                break;

            case 9:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}