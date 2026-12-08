#include <stdio.h>
#define U 10

void readSet(int s[])
{
    int i, n, x;

    for (i = 0; i < U; i++)
        s[i] = 0;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter elements (0-%d): ", U - 1);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);

        if (x >= 0 && x < U)
            s[x] = 1;
        else
            printf("%d ignored (out of range)\n", x);
    }
}

void display(int s[])
{
    int i;

    printf("Bit string: ");

    for (i = 0; i < U; i++)
        printf("%d", s[i]);

    printf("\nElements  : { ");

    for (i = 0; i < U; i++)
        if (s[i])
            printf("%d ", i);

    printf("}\n");
}

void unionSet(int a[], int b[])
{
    int c[U], i;

    for (i = 0; i < U; i++)
        c[i] = a[i] | b[i];

    printf("\nA U B\n");
    display(c);
}

void intersection(int a[], int b[])
{
    int c[U], i;

    for (i = 0; i < U; i++)
        c[i] = a[i] & b[i];

    printf("\nA n B\n");
    display(c);
}

void difference(int a[], int b[], char name[])
{
    int c[U], i;

    for (i = 0; i < U; i++)
        c[i] = a[i] & !b[i];

    printf("\n%s\n", name);
    display(c);
}

int main()
{
    int A[U], B[U], ch;

    printf("Set A\n");
    readSet(A);
    display(A);

    printf("\nSet B\n");
    readSet(B);
    display(B);

    do
    {
        printf("\n1. Union\n2. Intersection\n3. Difference (A-B)\n4. Difference (B-A)\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                unionSet(A, B);
                break;

            case 2:
                intersection(A, B);
                break;

            case 3:
                difference(A, B, "A - B");
                break;

            case 4:
                difference(B, A, "B - A");
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (ch != 5);

    return 0;
}