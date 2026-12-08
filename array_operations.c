#include <stdio.h>
#include <stdlib.h>

int n = 0;

void insert(int *a)
{
    int value, pos, i;

    if (n >= 50)
    {
        printf("\nArray is full.");
        return;
    }

    printf("Enter the position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1)
    {
        printf("\nInvalid position.");
        return;
    }

    printf("Enter the element to be inserted: ");
    scanf("%d", &value);

    for (i = n; i >= pos; i--)
    {
        *(a + i) = *(a + i - 1);
    }

    *(a + pos - 1) = value;
    n++;

    printf("\nElement inserted successfully.");
}

void delete(int *a)
{
    int v, i, j;
    int found = 0;

    if (n == 0)
    {
        printf("\nArray is empty.");
        return;
    }

    printf("Enter the element to delete: ");
    scanf("%d", &v);

    for (i = 0; i < n; i++)
    {
        if (*(a + i) == v)
        {
            for (j = i; j < n - 1; j++)
            {
                *(a + j) = *(a + j + 1);
            }

            n--;
            found = 1;

            printf("\n%d is deleted successfully.", v);
            break;
        }
    }

    if (!found)
    {
        printf("\n%d was not found in the array.", v);
    }
}

void search(int *a)
{
    int s, i;
    int found = 0;

    if (n == 0)
    {
        printf("\nArray is empty.");
        return;
    }

    printf("Enter the element to search: ");
    scanf("%d", &s);

    for (i = 0; i < n; i++)
    {
        if (*(a + i) == s)
        {
            printf("\n%d is found at index %d.", s, i);
            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("\n%d is not found in the array.", s);
    }
}

void display(int *a)
{
    int i;

    if (n == 0)
    {
        printf("\nArray is empty.");
        return;
    }

    printf("\nThe elements are: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", *(a + i));
    }
}

int main()
{
    int ch;
    int arr[50];

    while (1)
    {
        printf("\n\n---- Array Operations ----\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Select an operation: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                insert(arr);
                break;

            case 2:
                delete(arr);
                break;

            case 3:
                search(arr);
                break;

            case 4:
                display(arr);
                break;

            case 5:
                printf("\nProgram is terminating.\n");
                exit(0);

            default:
                printf("\nInvalid choice.");
        }
    }

    return 0;
}