#include <stdio.h>

int a[20][20], visited[20], queue[20];
int n, front = -1, rear = -1;

void enqueue(int v)
{
    if (front == -1)
        front = 0;

    queue[++rear] = v;
}

int dequeue()
{
    return queue[front++];
}

void BFS(int start)
{
    int i, v;

    enqueue(start);
    visited[start] = 1;

    while (front <= rear)
    {
        v = dequeue();
        printf("%d ", v);

        for (i = 0; i < n; i++)
        {
            if (a[v][i] == 1 && visited[i] == 0)
            {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
}

int main()
{
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n <= 0 || n > 20)
    {
        printf("Invalid number of vertices!\n");
        return 0;
    }

    printf("Enter the adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);

            if (a[i][j] != 0 && a[i][j] != 1)
            {
                printf("Invalid matrix!\n");
                return 0;
            }
        }
    }

    for (i = 0; i < n; i++)
        visited[i] = 0;

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    if (start < 0 || start >= n)
    {
        printf("Invalid starting vertex!\n");
        return 0;
    }

    printf("BFS Traversal: ");
    BFS(start);

    
    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
            BFS(i);
    }

    printf("\n");

    return 0;
}