#include <stdio.h>

int parent[10];

int find(int i)
{
    while (parent[i] != i)
        i = parent[i];

    return i;
}

void unionSet(int i, int j)
{
    parent[i] = j;
}

int main()
{
    int cost[10][10];
    int n, i, j, a = 0, b = 0;
    int min, mincost = 0, edges = 0;
    int u, v;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n < 1 || n > 9)
    {
        printf("Invalid number of vertices!\n");
        return 0;
    }

    printf("Enter cost adjacency matrix:\n");

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }

    for (i = 1; i <= n; i++)
        parent[i] = i;

    printf("\nKRUSKAL'S ALGORITHM\n");
    printf("-----------------------------\n");
    printf("Edge\t\tWeight\n");

    while (edges < n - 1)
    {
        min = 999;

        for (i = 1; i <= n; i++)
        {
            for (j = 1; j <= n; j++)
            {
                if (cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        if (min == 999)
        {
            printf("\nGraph is not connected\n");
            return 0;
        }

        u = find(a);
        v = find(b);

        if (u != v)
        {
            printf("%d - %d\t\t%d\n", a, b, min);
            mincost += min;
            unionSet(u, v);
            edges++;
        }

        cost[a][b] = cost[b][a] = 999;
    }

    printf("-----------------------------\n");
    printf("Minimum Cost = %d\n", mincost);

    return 0;
}