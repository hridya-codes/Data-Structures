#include <stdio.h>

#define INF 999

int main()
{
    int cost[10][10], visited[10] = {0};
    int n, i, j, edges = 0;
    int min, a = 0, b = 0, mincost = 0;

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
                cost[i][j] = INF;
        }
    }

    visited[1] = 1;

    printf("\nPRIM'S ALGORITHM\n");
    printf("-----------------------------\n");
    printf("Edge\t\tWeight\n");

    while (edges < n - 1)
    {
        min = INF;

        for (i = 1; i <= n; i++)
        {
            if (visited[i])
            {
                for (j = 1; j <= n; j++)
                {
                    if (!visited[j] && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        if (min == INF)
        {
            printf("\nGraph is not connected\n");
            return 0;
        }

        printf("%d - %d\t\t%d\n", a, b, min);

        mincost += min;
        visited[b] = 1;
        edges++;
    }

    printf("-----------------------------\n");
    printf("Minimum Cost = %d\n", mincost);

    return 0;
}