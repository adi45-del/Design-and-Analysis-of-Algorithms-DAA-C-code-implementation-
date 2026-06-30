#include <stdio.h>
#define MAX 100
#define INF 9999

int parent[MAX];

int find(int i)
{
    while (parent[i] != i)
        i = parent[i];
    return i;
}

void unionSet(int u, int v)
{
    int a = find(u);
    int b = find(v);
    parent[a] = b;
}

int main()
{
    int n, i, j;
    int cost[MAX][MAX];
    int edge_count = 0, mincost = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    for (i = 0; i < n; i++)
        parent[i] = i;

    while (edge_count < n - 1)
    {
        int min = INF, u = -1, v = -1;

        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (cost[i][j] < min)
                {
                    min = cost[i][j];
                    u = i;
                    v = j;
                }
            }
        }

        int a = find(u);
        int b = find(v);

        if (a != b)
        {
            mincost += min;
            unionSet(a, b);
            edge_count++;
        }

        cost[u][v] = cost[v][u] = INF;
    }

    printf("Minimum Spanning Weight: %d", mincost);

    return 0;
}