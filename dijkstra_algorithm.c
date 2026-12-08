#include <stdio.h>

#define INF 999

int main()
{
    int cost[10][10], dist[10], visited[10];
    int n, i, j, source;
    int min, u;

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

    printf("Enter source vertex: ");
    scanf("%d", &source);

    if (source < 1 || source > n)
    {
        printf("Invalid source vertex!\n");
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        dist[i] = cost[source][i];
        visited[i] = 0;
    }

    dist[source] = 0;
    visited[source] = 1;

    for (i = 1; i < n; i++)
    {
        min = INF;
        u = -1;

        for (j = 1; j <= n; j++)
        {
            if (!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (j = 1; j <= n; j++)
        {
            if (!visited[j] && cost[u][j] != INF &&
                dist[u] + cost[u][j] < dist[j])
            {
                dist[j] = dist[u] + cost[u][j];
            }
        }
    }

    printf("\nDIJKSTRA'S ALGORITHM\n");
    printf("-----------------------------\n");
    printf("Vertex\t\tDistance\n");

    for (i = 1; i <= n; i++)
    {
        if (dist[i] == INF)
            printf("%d\t\tUnreachable\n", i);
        else
            printf("%d\t\t%d\n", i, dist[i]);
    }

    return 0;
}