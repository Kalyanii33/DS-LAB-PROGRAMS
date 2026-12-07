#include <stdio.h>

int main()
{
    int n, cost[10][10], visited[10];
    int i, j, a, b;
    int min, edges = 0, total = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    for (i = 0; i < n; i++)
        visited[i] = 0;

    visited[0] = 1;

    printf("\nMinimum Spanning Tree:\n");

    while (edges < n - 1)
    {
        min = 999;

        for (i = 0; i < n; i++)
        {
            if (visited[i] == 1)
            {
                for (j = 0; j < n; j++)
                {
                    if (visited[j] == 0 && cost[i][j] != 0)
                    {
                        if (cost[i][j] < min)
                        {
                            min = cost[i][j];
                            a = i;
                            b = j;
                        }
                    }
                }
            }
        }

        if (min == 999)
        {
            printf("Graph is disconnected");
            return 0;
        }

        printf("%d - %d = %d\n", a, b, min);

        total = total + min;

        visited[b] = 1;

        edges++;
    }

    printf("Minimum cost = %d", total);

    return 0;
}