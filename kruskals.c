#include <stdio.h>

int main()
{
    int n, cost[10][10];
    int i, j, a, b;
    int min, edges = 0, total = 0;
    int parent[10];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }

    for(i = 0; i < n; i++)
        parent[i] = i;

    printf("Minimum Spanning Tree:\n");

    while(edges < n - 1)
    {
        min = 999;

        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        int x = a;
        int y = b;

        while(parent[x] != x)
            x = parent[x];

        while(parent[y] != y)
            y = parent[y];

        if(x != y)
        {
            printf("%d - %d = %d\n", a, b, min);

            total = total + min;
            edges++;

            parent[x] = y;
        }

        cost[a][b] = 999;
        cost[b][a] = 999;
    }

    printf("Total cost = %d", total);

    return 0;
}