#include <stdio.h>

int a[20][20], indegree[20], order[20];
int n;

int main()
{
    int i, j, count = 0, found;
    int visited[20] = {0};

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

    for (j = 0; j < n; j++)
    {
        indegree[j] = 0;

        for (i = 0; i < n; i++)
            indegree[j] += a[i][j];
    }

    while (count < n)
    {
        found = -1;

        for (i = 0; i < n; i++)
        {
            if (!visited[i] && indegree[i] == 0)
            {
                found = i;
                break;
            }
        }

        if (found == -1)
        {
            printf("The graph has a cycle. Topological sorting is not possible.\n");
            return 0;
        }

        visited[found] = 1;
        order[count++] = found;

        for (j = 0; j < n; j++)
            if (a[found][j] == 1)
                indegree[j]--;
    }

    printf("Topological order: ");

    for (i = 0; i < n; i++)
        printf("%d ", order[i]);

    printf("\n");

    return 0;
}